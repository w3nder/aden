// void CDB::RequestBBSGetFavorite(User *pUser) @ 0x526bf0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestBBSGetFavorite(User *pUser) */

void __thiscall CDB::RequestBBSGetFavorite(CDB *this,User *pUser)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_01111114 & 1) == 0) {
    DAT_01111114 = DAT_01111114 | 1;
    _DAT_01111110 = FUN_00401500(u_void_CDB__RequestBBSGetFavorite__009c0090);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestBBSGetFavorite__009c0090;
  if (pUser == (User *)0x0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    lVar4 = *(longlong *)this;
    uVar2 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
    uVar3 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
    (**(code **)(lVar4 + 0x78))(this,&DAT_00979998,0x74,uVar3,uVar2);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

