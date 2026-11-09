// AtomicTeleportTo::Disassemble(const unsigned char *packet) @ 0x42eb40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AtomicTeleportTo::Disassemble(const unsigned char *packet) */

void __thiscall AtomicTeleportTo::Disassemble(AtomicTeleportTo *this,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_00c68100 & 1) == 0) {
    DAT_00c68100 = DAT_00c68100 | 1;
    _DAT_00c680fc = FUN_00401500(u_AtomicTeleportTo__Disassemble_co_009838e0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_AtomicTeleportTo__Disassemble_co_009838e0;
  ::Disassemble(param_2,&DAT_009812a0,this + 0x18,this + 0x1c,this + 0x20,this + 0x24,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

