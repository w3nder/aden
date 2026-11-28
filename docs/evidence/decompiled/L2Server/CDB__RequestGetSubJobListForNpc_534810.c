// void CDB::RequestGetSubJobListForNpc(User *pUser, int nNpcIndex, int nUserIndex, int nByPass1, int nByPass2) @ 0x534810 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestGetSubJobListForNpc(User *pUser, int nNpcIndex, int nUserIndex, int nByPass1,
   int nByPass2) */

void __thiscall
CDB::RequestGetSubJobListForNpc
          (CDB *this,User *pUser,int nNpcIndex,int nUserIndex,int nByPass1,int nByPass2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0111150c & 1) == 0) {
    DAT_0111150c = DAT_0111150c | 1;
    _DAT_01111508 = FUN_00401500(u_void_CDB__RequestGetSubJobListFo_009c6fa0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestGetSubJobListFo_009c6fa0;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x167d,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar4 + 0x78))
            (this,s_cddddddd_0098e590,0xf2,uVar3,uVar2,0,nNpcIndex,nUserIndex,nByPass1,nByPass2,
             uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

