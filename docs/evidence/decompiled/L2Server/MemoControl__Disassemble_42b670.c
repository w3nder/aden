// MemoControl::Disassemble(const unsigned char *packet) @ 0x42b670 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* MemoControl::Disassemble(const unsigned char *packet) */

void __thiscall MemoControl::Disassemble(MemoControl *this,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_00c67fc8 & 1) == 0) {
    DAT_00c67fc8 = DAT_00c67fc8 | 1;
    _DAT_00c67fc4 = FUN_00401500(u_MemoControl__Disassemble_const_u_00981e40);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_MemoControl__Disassemble_const_u_00981e40;
  ::Disassemble(param_2,s_ddddd_00981e38,this + 0x18,this + 0x1c,this + 0x20,this + 0x24,this + 0x28
               );
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

