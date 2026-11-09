// int User::ExpDown(int nExpDec) @ 0x8040f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::ExpDown(int nExpDec) */

int __thiscall User::ExpDown(User *this,int nExpDec)

{
  int iVar1;
  undefined4 in_register_00000014;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R8;
  undefined8 in_R9;
  double dVar4;
  
  if ((DAT_0e6c7474 & 1) == 0) {
    DAT_0e6c7474 = DAT_0e6c7474 | 1;
    _DAT_0e6c7470 =
         FUN_00401500(u_int_User__ExpDown_int_nExpDec__00a7d408,
                      CONCAT44(in_register_00000014,nExpDec),in_R8,in_R9,0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__ExpDown_int_nExpDec__00a7d408;
  if (nExpDec == 0) {
    iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
    dVar4 = DAT_00988780 - (double)(iVar1 + -1) * DAT_009ccfa8;
    if (dVar4 <= DAT_009ccfb0) {
      dVar4 = DAT_009ccfb0;
    }
    iVar1 = (**(code **)(*(longlong *)this + 0x370))
                      (this,(int)(0.0 - (double)(*(int *)(&DAT_00a7b0a0 + (longlong)iVar1 * 4) -
                                                *(int *)(&DAT_00a7b09c + (longlong)iVar1 * 4)) *
                                        (dVar4 / DAT_0098e5a0)),0);
  }
  else {
    iVar1 = (**(code **)(*(longlong *)this + 0x370))(this,nExpDec,0);
  }
  (**(code **)(*(longlong *)this + 0x728))(this,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return iVar1;
}

