// ItemManip::Disassemble(const unsigned char *packet) @ 0x6cd8f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ItemManip::Disassemble(const unsigned char *packet) */

void __thiscall ItemManip::Disassemble(void *this,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_083ef160 & 1) == 0) {
    DAT_083ef160 = DAT_083ef160 | 1;
    _DAT_083ef15c = FUN_00401500(u_ItemManip__Disassemble_const_uns_00a2c210);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_ItemManip__Disassemble_const_uns_00a2c210;
  ::Disassemble(param_2,s_dddddd_00981920,this,(longlong)this + 4,(longlong)this + 8,
                (longlong)this + 0xc,(longlong)this + 0x10,(longlong)this + 0x14,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

