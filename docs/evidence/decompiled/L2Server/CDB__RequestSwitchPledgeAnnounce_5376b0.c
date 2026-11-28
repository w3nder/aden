// void CDB::RequestSwitchPledgeAnnounce(User* pUser, unsigned int pledgeDbId, int doesShow) @ 0x5376b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSwitchPledgeAnnounce(User* pUser, unsigned int pledgeDbId, int doesShow) */

void __thiscall CDB::RequestSwitchPledgeAnnounce(CDB *this,User *pUser,uint pledgeDbId,int doesShow)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_011115fc & 1) == 0) {
    DAT_011115fc = DAT_011115fc | 1;
    _DAT_011115f8 = FUN_00401500(u_void_CDB__RequestSwitchPledgeAnn_009c8820);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSwitchPledgeAnn_009c8820;
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar3 + 0x78))(this,s_chddd_009c8508,0xf7,0x21,uVar2,pledgeDbId,doesShow);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

