// AtomicRideWyvern::Disassemble(const unsigned char *packet) @ 0x42d470 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AtomicRideWyvern::Disassemble(const unsigned char *packet) */

void __thiscall AtomicRideWyvern::Disassemble(AtomicRideWyvern *this,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_00c68070 & 1) == 0) {
    DAT_00c68070 = DAT_00c68070 | 1;
    _DAT_00c6806c = FUN_00401500(u_AtomicRideWyvern__Disassemble_co_00982da0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_AtomicRideWyvern__Disassemble_co_00982da0;
  ::Disassemble(param_2,&DAT_00981c10,this + 0x18,this + 0x1c,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

