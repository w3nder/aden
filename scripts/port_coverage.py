import argparse
import csv
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TOKEN = r"(?:0x[\da-fA-F]+|(?:[a-z_]+::)+[A-Z][A-Z_0-9]*)"
TERM = rf"{TOKEN}(?:\s*\.\.=\s*{TOKEN})?"
ALTERNATIVES = rf"{TERM}(?:\s*\|\s*{TERM})*"


def numeric_constants():
    paths = [*ROOT.glob("crates/aden-proto/src/*.rs"), ROOT / "apps/cached/src/opcodes.rs"]
    result = {}
    for path in paths:
        for name, literal in re.findall(
            r"pub const (\w+): u8 = (0x[\da-fA-F]+|\d+);", path.read_text()
        ):
            result[f"{path.stem}::{name}"] = int(literal, 0)
    return result


def dispatched(source, marker, indent, constants, replies=False):
    text = (ROOT / source).read_text().split(marker, 1)[1]
    padding = " " * indent
    default = "Ok(other)" if replies else "other"
    text = text.split("\n" + padding + default + " =>", 1)[0]
    arm = rf"Ok\(\s*({ALTERNATIVES})\s*,?\s*\)" if replies else rf"({ALTERNATIVES})"
    result = set()

    def value(token):
        key = token.strip().removeprefix("aden_proto::")
        return int(key, 16) if key.startswith("0x") else constants[key]

    for match in re.finditer(rf"^{padding}{arm}(?=\s+if\b|\s*=>)", text, re.MULTILINE):
        for term in match[1].split("|"):
            ends = term.split("..=")
            result.update(range(value(ends[0]), value(ends[-1]) + 1))
    return result


def report(label, evidence, present, missing):
    with (ROOT / "docs/evidence" / evidence).open() as handle:
        rows = list(csv.DictReader(handle, delimiter="\t"))
    indexed = {int(row["opcode"], 16) for row in rows}
    print(f"{label}: {len(indexed & present)}/{len(indexed)} indexed opcodes dispatched, "
          f"{len(indexed - present)} missing")
    if missing:
        for row in rows:
            if int(row["opcode"], 16) not in present:
                print("\t".join(row.get(field, "") for field in ("opcode", "handler", "nome")))


def main():
    parser = argparse.ArgumentParser(description="Compare top-level Rust dispatch with the C4 binary indices.")
    parser.add_argument("--missing", action="store_true", help="list unhandled indexed opcodes and native addresses")
    args = parser.parse_args()
    constants = numeric_constants()
    world = dispatched("apps/l2server/src/client.rs", "        match opcode {", 12, constants)
    world.add(constants["game::C_PROTOCOL_VERSION"])
    cache = dispatched("apps/cached/src/main.rs", "    match opcode {", 8, constants)
    replies = dispatched("apps/l2server/src/authlink.rs", "match gs::opcode(&payload, cached::DB_OPCODE_MAX) {",
                         12, constants, replies=True)
    report("Client -> L2Server", "generated/client_coverage.tsv", world, args.missing)
    report("L2Server -> CacheD", "cached/opcodes.tsv", cache, args.missing)
    report("CacheD -> L2Server", "cached/replies.tsv", replies, args.missing)


if __name__ == "__main__":
    main()
