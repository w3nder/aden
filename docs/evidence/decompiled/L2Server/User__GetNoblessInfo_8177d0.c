// SharedNoblessInfo *User::GetNoblessInfo() @ 0x8177d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* SharedNoblessInfo *User::GetNoblessInfo() */

longlong __thiscall
User::GetNoblessInfo(User *this,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_0e6c783c & 1) == 0) {
    DAT_0e6c783c = DAT_0e6c783c | 1;
    _DAT_0e6c7838 = FUN_00401500(u_SharedNoblessInfo__User__GetNobl_00a81630);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_SharedNoblessInfo__User__GetNobl_00a81630;
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0xa8);
  if (iVar1 == -1) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
    lVar6 = 0;
  }
  else {
    uVar3 = iVar1 >> 0x1f & 0x3ff;
    uVar2 = iVar1 + uVar3;
    iVar5 = (int)uVar2 >> 10;
    FUN_0046e1a0(&DAT_0e413100,iVar5,lVar6,param_4,uVar7);
    if (*(int *)(DAT_0e417110 + 4) <= iVar1) {
      FUN_00627d10(&DAT_0e417120,0,0);
      if (*(int *)(DAT_0e417110 + 4) <= iVar1) {
        *(int *)(DAT_0e417110 + 4) = iVar1 + 1;
      }
      FUN_00628010(&DAT_0e417120,0,0);
    }
    lVar6 = (&DAT_0e415108)[iVar5] + (longlong)(int)((uVar2 & 0x3ff) - uVar3) * 0x28;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return lVar6;
}

