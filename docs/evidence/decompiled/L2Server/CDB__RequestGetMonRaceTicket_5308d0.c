// void CDB::RequestGetMonRaceTicket( User * pUser, int nPage ) @ 0x5308d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestGetMonRaceTicket( User * pUser, int nPage ) */

void __thiscall CDB::RequestGetMonRaceTicket(CDB *this,User *pUser,int nPage)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_011113f4 & 1) == 0) {
    DAT_011113f4 = DAT_011113f4 | 1;
    _DAT_011113f0 = FUN_00401500(u_void_CDB__RequestGetMonRaceTicke_009c4e70);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestGetMonRaceTicke_009c4e70;
  if (pUser == (User *)0x0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    lVar4 = *(longlong *)this;
    uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
    uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
    (**(code **)(lVar4 + 0x78))(this,s_cdddd_00977f68,0xcf,7,uVar3,uVar2,nPage);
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

