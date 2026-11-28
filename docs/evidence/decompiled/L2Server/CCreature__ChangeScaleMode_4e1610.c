// int CCreature::ChangeScaleMode(int mode) @ 0x4e1610 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CCreature::ChangeScaleMode(int mode) */

int __thiscall CCreature::ChangeScaleMode(CCreature *this,int mode)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01048488 & 1) == 0) {
    DAT_01048488 = DAT_01048488 | 1;
    _DAT_01048484 = FUN_00401500(u_int_CCreature__ChangeScaleMode_i_009b37f0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_int_CCreature__ChangeScaleMode_i_009b37f0;
  *(int *)(this + 0x13c4) = mode;
  cVar2 = (**(code **)(*(longlong *)this + 0xe0))(this);
  if (cVar2 != '\0') {
    lVar3 = (**(code **)(*(longlong *)this + 0x120))(this);
    *(undefined8 *)(*(longlong *)(this + 0x588) + 0x100) =
         *(undefined8 *)(*(longlong *)(lVar3 + 0x19d0) + 0x138 + (longlong)mode * 8);
    lVar3 = (**(code **)(*(longlong *)this + 0x120))(this);
    *(undefined8 *)(*(longlong *)(this + 0x588) + 0x108) =
         *(undefined8 *)(*(longlong *)(lVar3 + 0x19d0) + 0x128 + (longlong)mode * 8);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return 0;
}

