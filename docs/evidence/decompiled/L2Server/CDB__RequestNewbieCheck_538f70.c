// void CDB::RequestNewbieCheck(User* pUser) @ 0x538f70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestNewbieCheck(User* pUser) */

void __thiscall CDB::RequestNewbieCheck(CDB *this,User *pUser)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  if ((DAT_0111168c & 1) == 0) {
    DAT_0111168c = DAT_0111168c | 1;
    _DAT_01111688 = FUN_00401500(u_void_CDB__RequestNewbieCheck_Use_009c9240);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestNewbieCheck_Use_009c9240;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x678))(pUser);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x778))(pUser);
  uVar4 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  local_50 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  local_40 = 0;
  local_4c = uVar4;
  local_48 = uVar3;
  local_44 = uVar2;
  Send((CDB *)&DAT_010488e0,&DAT_00977188,0xf8,0,0x14,&local_50);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

