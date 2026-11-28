// void CDB::RequestSaveHeroType(User *pUser, int nHeroType) @ 0x5392c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveHeroType(User *pUser, int nHeroType) */

void __thiscall CDB::RequestSaveHeroType(CDB *this,User *pUser,int nHeroType)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0111169c & 1) == 0) {
    DAT_0111169c = DAT_0111169c | 1;
    _DAT_01111698 = FUN_00401500(u_void_CDB__RequestSaveHeroType_Us_009c9380);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveHeroType_Us_009c9380;
  local_40 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_3c = nHeroType;
  Send((CDB *)&DAT_010488e0,&DAT_00977188,0xf8,0x1c,0x14,&local_40,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

