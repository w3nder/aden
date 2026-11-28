// void CDB::RequestSetUserNickname(User *pMaster, User *pMember, const WCHAR *sUserNickname) @ 0x520730 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetUserNickname(User *pMaster, User *pMember, const WCHAR *sUserNickname) */

void __thiscall
CDB::RequestSetUserNickname(CDB *this,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_01110f14 & 1) == 0) {
    DAT_01110f14 = DAT_01110f14 | 1;
    _DAT_01110f10 = FUN_00401500(u_void_CDB__RequestSetUserNickname_009bcf90);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetUserNickname_009bcf90;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x80e,0x15);
  (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0x80f,0x15);
  lVar5 = *(longlong *)this;
  uVar2 = (**(code **)(*param_3 + 0x2c8))(param_3);
  uVar3 = (**(code **)(*param_3 + 0x780))(param_3);
  uVar4 = (**(code **)(*param_2 + 0x780))(param_2);
  (**(code **)(lVar5 + 0x78))(this,s_cdddS_00986e08,0x26,uVar4,uVar3,uVar2,param_4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

