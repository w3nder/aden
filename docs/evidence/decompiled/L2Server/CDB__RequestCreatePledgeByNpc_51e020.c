// void CDB::RequestCreatePledgeByNpc(CNPC *pNpc, User *pUser, const WCHAR *sPledgeName) @ 0x51e020 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCreatePledgeByNpc(CNPC *pNpc, User *pUser, const WCHAR *sPledgeName) */

void __thiscall
CDB::RequestCreatePledgeByNpc(CDB *this,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_01110e64 & 1) == 0) {
    DAT_01110e64 = DAT_01110e64 | 1;
    _DAT_01110e60 = FUN_00401500(u_void_CDB__RequestCreatePledgeByN_009bb930);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestCreatePledgeByN_009bb930;
  if ((param_2 == (longlong *)0x0) || (param_3 == (longlong *)0x0)) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else {
    (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x632,0x15);
    (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0x633,0x15);
    lVar5 = *(longlong *)this;
    uVar3 = (**(code **)(*param_3 + 0x2c8))(param_3);
    lVar2 = param_2[0xb1];
    uVar4 = (**(code **)(*param_3 + 0x780))(param_3);
    (**(code **)(lVar5 + 0x78))
              (this,s_cddSd_00998a88,0x41,uVar4,*(undefined4 *)(lVar2 + 0x24),param_4,uVar3);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

