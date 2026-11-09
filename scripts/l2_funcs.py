import bisect
import struct
import sys

import pefile

L2SERVER = '/Users/wender/projetos/lineage2/C4L2OFF/C4_L2Server/L2Server.exe'


class Image:
    def __init__(self, path=L2SERVER):
        self.pe = pefile.PE(path, fast_load=True)
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        self.secs = []
        for s in self.pe.sections:
            name = s.Name.rstrip(b'\x00').decode('latin1')
            size = max(s.Misc_VirtualSize, s.SizeOfRawData)
            self.secs.append((name, s.VirtualAddress + self.base, s.get_data(s.VirtualAddress, size)))
        self.funcs = self._pdata()
        self.starts = [a for a, _ in self.funcs]

    def section(self, name):
        for nm, va, data in self.secs:
            if nm == name:
                return va, data
        raise KeyError(name)

    def read(self, va, n):
        for _, v0, data in self.secs:
            if v0 <= va < v0 + len(data):
                return data[va - v0:va - v0 + n]
        return b''

    def _pdata(self):
        try:
            _, d = self.section('.pdata')
        except KeyError:
            return []
        out = []
        for i in range(0, len(d) - 12, 12):
            start, end, _unwind = struct.unpack_from('<III', d, i)
            if start or end:
                out.append((start + self.base, end + self.base))
        out.sort()
        return out

    def owner(self, va):
        i = bisect.bisect_right(self.starts, va) - 1
        if i >= 0 and self.funcs[i][0] <= va < self.funcs[i][1]:
            return self.funcs[i]
        return None

    def body(self, va):
        found = self.owner(va)
        if not found:
            return None
        start, end = found
        return start, end, self.read(start, end - start)

    def xrefs(self, target):
        va0, text = self.section('.text')
        out = []
        for i in range(len(text) - 4):
            disp = struct.unpack_from('<i', text, i)[0]
            if va0 + i + 4 + disp == target:
                out.append(va0 + i)
        return out

    def find_string(self, text, wide=False):
        needle = text.encode('utf-16-le') if wide else text.encode('latin1')
        out = []
        for _, v0, data in self.secs:
            i = data.find(needle)
            while i >= 0:
                out.append(v0 + i)
                i = data.find(needle, i + 1)
        return out


def main():
    img = Image()
    for arg in sys.argv[1:]:
        va = int(arg, 16)
        found = img.owner(va)
        if found:
            print(f'{va:#x} -> {found[0]:#x}..{found[1]:#x} ({found[1] - found[0]} bytes)')
        else:
            print(f'{va:#x} -> sem entrada em .pdata')


if __name__ == '__main__':
    main()
