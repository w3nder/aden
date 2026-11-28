// void CDB::RequestCreateAllianceByNpc(CNPC *pNpc, User *pUser, CPledge *pPledge, const WCHAR *sAllianceName) @ 0x528ab0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCreateAllianceByNpc(CNPC *pNpc, User *pUser, CPledge *pPledge, const WCHAR
   *sAllianceName) */

void __thiscall
CDB::RequestCreateAllianceByNpc
          (CDB *this,longlong param_2,longlong *param_3,longlong *param_4,undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if ((DAT_011111ac & 1) == 0) {
    DAT_011111ac = DAT_011111ac | 1;
    _DAT_011111a8 = FUN_00401500(u_void_CDB__RequestCreateAllianceB_009c0e50);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestCreateAllianceB_009c0e50;
  if ((param_2 == 0) || (param_3 == (longlong *)0x0)) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else {
    (**(code **)(*param_4 + 8))(param_4,s___db_cpp_009ba210,0xeca,0x15);
    uVar2 = *(undefined4 *)(param_4[7] + 100);
    uVar3 = *(undefined4 *)((longlong)param_4 + 0x24);
    lVar6 = *(longlong *)this;
    lVar4 = *(longlong *)(param_2 + 0x588);
    uVar5 = (**(code **)(*param_3 + 0x780))(param_3);
    (**(code **)(lVar6 + 0x78))
              (this,s_cdddSd_009c0e48,0x82,uVar5,*(undefined4 *)(lVar4 + 0x24),uVar3,param_5,uVar2,
               uVar8);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

