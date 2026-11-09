// Aplica a tabela de simbolos extraida dos binarios oficiais C4 e decompila em lote.
// Args: symbols=<tsv> [out=<dir>] [targets=<arquivo>] [bin=<nome>] [force=on]
// Linhas do arquivo de alvos:
//   all                 todos os simbolos do tsv
//   regex <padrao>      simbolos do tsv cujo nome qualificado bate
//   gregex <padrao>     funcoes do proprio Ghidra cujo nome qualificado bate (pega os simbolos de PDB)
//   addr <hex>          uma funcao
//   limit <n>           para depois de n alvos
// @category Aden

import ghidra.app.cmd.function.ApplyFunctionSignatureCmd;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.app.util.parser.FunctionSignatureParser;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.FunctionDefinitionDataType;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Namespace;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.symbol.SymbolTable;

import java.io.File;
import java.io.PrintWriter;
import java.nio.file.Files;
import java.util.*;
import java.util.regex.Pattern;

public class AdenBatch extends GhidraScript {
    static final int TIMEOUT = 240;

    String bin;
    String out;
    boolean force = false;
    Map<Long, String> sigs = new TreeMap<>();
    Map<Long, String> names = new TreeMap<>();
    Map<String, String[]> index = new TreeMap<>();
    int thiscall = 0;

    @Override
    public void run() throws Exception {
        String symbols = null, targets = null;
        bin = currentProgram.getName();
        for (String a : getScriptArgs()) {
            if (a.startsWith("symbols=")) symbols = a.substring(8);
            else if (a.startsWith("out=")) out = a.substring(4);
            else if (a.startsWith("targets=")) targets = a.substring(8);
            else if (a.startsWith("bin=")) bin = a.substring(4);
            else if (a.equals("force=on")) force = true;
        }
        if (symbols == null) throw new IllegalArgumentException("uso: AdenBatch symbols=<tsv> [out=<dir>] [targets=<arquivo>]");
        loadSymbols(symbols);
        int[] applied = applyAll();
        println("simbolos: " + sigs.size() + ", nomeados " + applied[0] + ", prototipo " + applied[1]
                + ", __thiscall " + thiscall + ", funcao criada " + applied[2]);
        if (out == null || targets == null) return;
        new File(out).mkdirs();
        loadIndex();
        decompileAll(targets);
        writeIndex();
    }

    void loadSymbols(String path) throws Exception {
        for (String raw : Files.readAllLines(new File(path).toPath())) {
            String line = raw.trim();
            if (line.isEmpty() || line.startsWith("#")) continue;
            String[] p = line.split("\t");
            if (p.length < 2 || !p[0].startsWith("0x")) continue;
            if (p[1].equals("?")) continue;
            long va = Long.parseLong(p[0].substring(2), 16);
            String sig = p[p.length - 1].trim();
            sigs.put(va, sig);
            names.put(va, qualifiedName(sig));
        }
    }

    static String qualifiedName(String sig) {
        String s = sig;
        int paren = s.indexOf('(');
        if (paren > 0) s = s.substring(0, paren);
        s = s.replace("*", " ").replace("&", " ").trim();
        String[] toks = s.split("\\s+");
        String last = toks[toks.length - 1];
        if (last.isEmpty() && toks.length > 1) last = toks[toks.length - 2];
        return last;
    }

    static String sanitize(String s) {
        return s.replaceAll("[^A-Za-z0-9_]", "_");
    }

    int[] applyAll() throws Exception {
        SymbolTable st = currentProgram.getSymbolTable();
        FunctionSignatureParser parser =
                new FunctionSignatureParser(currentProgram.getDataTypeManager(), null);
        int named = 0, proto = 0, created = 0;
        for (Map.Entry<Long, String> e : sigs.entrySet()) {
            Address addr = toAddr(e.getKey());
            String sig = e.getValue();
            Function f = getFunctionAt(addr);
            if (f == null) {
                try {
                    f = createFunction(addr, null);
                } catch (Exception ignored) {
                }
                if (f == null) continue;
                created++;
            }
            String qual = names.get(e.getKey());
            String[] parts = qual.split("::");
            String method = sanitize(parts[parts.length - 1]);
            try {
                Namespace ns = currentProgram.getGlobalNamespace();
                for (int i = 0; i < parts.length - 1; i++) {
                    ns = st.getOrCreateNameSpace(ns, sanitize(parts[i]), SourceType.IMPORTED);
                }
                f.setParentNamespace(ns);
                try {
                    f.setName(method, SourceType.IMPORTED);
                } catch (Exception dup) {
                    f.setName(method + "_" + Long.toHexString(e.getKey()), SourceType.IMPORTED);
                }
                named++;
            } catch (Exception ex) {
                println("nome falhou em 0x" + Long.toHexString(e.getKey()) + ": " + ex.getMessage());
            }
            setPlateComment(addr, sig);
            if (parts.length > 1 && !sig.startsWith("static")) {
                try {
                    f.setCallingConvention("__thiscall");
                    thiscall++;
                } catch (Exception ignored) {
                }
            }
            if (sig.indexOf('(') > 0 && sig.endsWith(")")) {
                try {
                    FunctionDefinitionDataType def = parser.parse(f.getSignature(), prototype(sig, method));
                    if (def != null
                            && new ApplyFunctionSignatureCmd(addr, def, SourceType.IMPORTED).applyTo(currentProgram)) {
                        proto++;
                    }
                } catch (Exception ignored) {
                }
            }
        }
        return new int[] {named, proto, created};
    }

    static String prototype(String sig, String method) {
        int paren = sig.indexOf('(');
        String head = sig.substring(0, paren).trim();
        String args = sig.substring(paren);
        String ret = "void";
        int sep = Math.max(head.lastIndexOf(' '), head.lastIndexOf('*'));
        if (sep > 0) {
            ret = head.substring(0, sep + 1).trim();
            if (ret.equals("static") || ret.isEmpty()) ret = "void";
        }
        return ret + " " + method + args;
    }

    void decompileAll(String targetsFile) throws Exception {
        DecompInterface decomp = new DecompInterface();
        decomp.toggleCCode(true);
        decomp.toggleSyntaxTree(true);
        decomp.openProgram(currentProgram);
        LinkedHashSet<Long> picked = new LinkedHashSet<>();
        int limit = Integer.MAX_VALUE;
        for (String raw : Files.readAllLines(new File(targetsFile).toPath())) {
            String line = raw.trim();
            if (line.isEmpty() || line.startsWith("#")) continue;
            String[] p = line.split("\\s+", 2);
            String kind = p[0];
            String value = p.length > 1 ? p[1].trim() : "";
            switch (kind) {
                case "all" -> picked.addAll(sigs.keySet());
                case "limit" -> limit = Integer.parseInt(value);
                case "addr" -> picked.add(Long.parseLong(value.replace("0x", ""), 16));
                case "regex" -> {
                    Pattern pat = Pattern.compile(value);
                    for (Map.Entry<Long, String> e : names.entrySet()) {
                        if (pat.matcher(e.getValue()).find()) picked.add(e.getKey());
                    }
                }
                case "gregex" -> {
                    Pattern pat = Pattern.compile(value);
                    int before = picked.size();
                    for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                        String qual = f.getName(true);
                        if (!pat.matcher(qual).find()) continue;
                        long va = f.getEntryPoint().getOffset();
                        picked.add(va);
                        names.putIfAbsent(va, qual);
                        sigs.putIfAbsent(va, f.getSignature().getPrototypeString());
                    }
                    println("gregex " + value + ": +" + (picked.size() - before));
                }
                default -> println("alvo desconhecido: " + kind);
            }
        }
        int done = 0, skipped = 0, failed = 0;
        for (Long va : picked) {
            if (done >= limit) break;
            if (monitor.isCancelled()) break;
            String qual = names.getOrDefault(va, "FUN_" + Long.toHexString(va));
            String sig = sigs.getOrDefault(va, qual + "()");
            String file = sanitize(qual) + "_" + Long.toHexString(va) + ".c";
            File target = new File(out, file);
            if (target.exists() && !force) {
                index.put(file, new String[] {sig, "0x" + Long.toHexString(va)});
                skipped++;
                continue;
            }
            Function f = getFunctionAt(toAddr(va));
            if (f == null) {
                failed++;
                continue;
            }
            DecompileResults res = decomp.decompileFunction(f, TIMEOUT, monitor);
            if (res == null || res.getDecompiledFunction() == null) {
                println("decompilacao falhou: " + qual + " @ 0x" + Long.toHexString(va));
                failed++;
                continue;
            }
            try (PrintWriter w = new PrintWriter(target, "UTF-8")) {
                w.println("// " + sig + " @ 0x" + Long.toHexString(va) + " (" + bin + ")");
                w.print(res.getDecompiledFunction().getC());
            }
            index.put(file, new String[] {sig, "0x" + Long.toHexString(va)});
            done++;
            if (done % 100 == 0) println("decompiladas " + done + "/" + picked.size());
        }
        println("alvos " + picked.size() + ": gravadas " + done + ", ja existiam " + skipped + ", falharam " + failed);
        decomp.dispose();
    }

    void loadIndex() throws Exception {
        File f = new File(out, "INDEX.md");
        if (!f.exists()) return;
        for (String line : Files.readAllLines(f.toPath())) {
            if (!line.startsWith("| [")) continue;
            String[] cells = line.split("\\|");
            if (cells.length < 4) continue;
            String name = cells[1].trim();
            int lb = name.indexOf('('), rb = name.lastIndexOf(')');
            if (lb < 0 || rb < 0) continue;
            String file = name.substring(lb + 1, rb);
            index.put(file, new String[] {cells[2].trim(), cells[3].trim()});
        }
    }

    void writeIndex() throws Exception {
        try (PrintWriter w = new PrintWriter(new File(out, "INDEX.md"), "UTF-8")) {
            w.println("# Decompilado de `" + bin + "`");
            w.println();
            w.println("Gerado por `scripts/ghidra/run.sh`. Nomes e assinaturas vêm de");
            w.println("`docs/evidence/symbols/" + bin.replaceAll("\\.(exe|dll)$", "") + ".tsv`, extraídos do próprio binário.");
            w.println();
            w.println("| Arquivo | Assinatura | Endereço |");
            w.println("|---|---|---|");
            for (Map.Entry<String, String[]> e : index.entrySet()) {
                w.println("| [" + e.getKey() + "](" + e.getKey() + ") | `" + e.getValue()[0] + "` | `" + e.getValue()[1] + "` |");
            }
        }
        println("INDEX.md: " + index.size() + " funcoes");
    }
}
