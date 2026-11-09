// AtomicAddSSQPoint::Disassemble(const unsigned char *packet) @ 0x431550 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AtomicAddSSQPoint::Disassemble(const unsigned char *packet) */

void __thiscall AtomicAddSSQPoint::Disassemble(AtomicAddSSQPoint *this,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_00c68178 & 1) == 0) {
    DAT_00c68178 = DAT_00c68178 | 1;
    _DAT_00c68174 = FUN_00401500(u_AtomicAddSSQPoint__Disassemble_c_00984750);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_AtomicAddSSQPoint__Disassemble_c_00984750;
  ::Disassemble(param_2,&DAT_00981748,this + 0x18,this + 0x1c,this + 0x20);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

