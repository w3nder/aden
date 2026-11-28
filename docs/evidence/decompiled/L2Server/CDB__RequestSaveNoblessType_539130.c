// void CDB::RequestSaveNoblessType(User *pUser, int nNoblessType) @ 0x539130 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveNoblessType(User *pUser, int nNoblessType) */

void __thiscall CDB::RequestSaveNoblessType(CDB *this,User *pUser,int nNoblessType)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01111694 & 1) == 0) {
    DAT_01111694 = DAT_01111694 | 1;
    _DAT_01111690 = FUN_00401500(u_void_CDB__RequestSaveNoblessType_009c92d0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveNoblessType_009c92d0;
  local_50 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  local_48 = 0x12;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_4c = nNoblessType;
  Send((CDB *)&DAT_010488e0,&DAT_00977188,0xf8,0x1b,0x18,&local_50,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

