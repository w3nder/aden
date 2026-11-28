// void CDB::RequestOustPledgeMember(User *pUser, CPledge *pPledge, const WCHAR *sCharName) const @ 0x51fed0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestOustPledgeMember(User *pUser, CPledge *pPledge, const WCHAR *sCharName) const */

void __thiscall
CDB::RequestOustPledgeMember(CDB *this,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_01110ef4 & 1) == 0) {
    DAT_01110ef4 = DAT_01110ef4 | 1;
    _DAT_01110ef0 = FUN_00401500(u_void_CDB__RequestOustPledgeMembe_009bcb60);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestOustPledgeMembe_009bcb60;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x7b7,0x15);
  (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0x7b8,0x15);
  uVar2 = *(undefined4 *)(param_3[7] + 100);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x24);
  lVar5 = *(longlong *)this;
  uVar4 = (**(code **)(*param_2 + 0x780))(param_2);
  (**(code **)(lVar5 + 0x78))(this,s_cdddS_00986e08,0x20,uVar4,uVar3,uVar2,param_4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

