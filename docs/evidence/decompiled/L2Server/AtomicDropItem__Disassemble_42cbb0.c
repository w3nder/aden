// AtomicDropItem::Disassemble(const unsigned char *packet) @ 0x42cbb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AtomicDropItem::Disassemble(const unsigned char *packet) */

undefined8 __thiscall AtomicDropItem::Disassemble(AtomicDropItem *this,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int local_58;
  int local_54;
  int local_50 [2];
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if ((DAT_00c68040 & 1) == 0) {
    DAT_00c68040 = DAT_00c68040 | 1;
    _DAT_00c6803c = FUN_00401500(u_AtomicDropItem__Disassemble_cons_00982920);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_AtomicDropItem__Disassemble_cons_00982920;
  uVar2 = ::Disassemble(param_2,s_dddddd_00981920,this + 0x18,this + 0x20,this + 0x1c,&local_58,
                        &local_54,local_50);
  *(double *)(this + 0x28) = (double)local_58;
  *(double *)(this + 0x30) = (double)local_54;
  *(double *)(this + 0x38) = (double)local_50[0];
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return uVar2;
}

