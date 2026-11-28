// void CDB::RequestApproveBattle(User *pCastleMaster, unsigned int nCastleId, const WCHAR *sReturnHtml) @ 0x5254e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestApproveBattle(User *pCastleMaster, unsigned int nCastleId, const WCHAR
   *sReturnHtml) */

void __thiscall
CDB::RequestApproveBattle(CDB *this,longlong *param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_011110b4 & 1) == 0) {
    DAT_011110b4 = DAT_011110b4 | 1;
    _DAT_011110b0 = FUN_00401500(u_void_CDB__RequestApproveBattle_U_009bf360);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestApproveBattle_U_009bf360;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0xb4b,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
  (**(code **)(lVar3 + 0x78))(this,&DAT_0098e138,0x50,uVar2,param_3,param_4,uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

