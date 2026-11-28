// void CDB::RequestAddBlockList(User* pUser, char* pTargetCharName, bool fromHtmlCommand) const @ 0x52b5f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestAddBlockList(User* pUser, char* pTargetCharName, bool fromHtmlCommand) const */

void __thiscall
CDB::RequestAddBlockList(CDB *this,longlong *param_2,undefined8 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_01111274 & 1) == 0) {
    DAT_01111274 = DAT_01111274 | 1;
    _DAT_01111270 = FUN_00401500(u_void_CDB__RequestAddBlockList_Us_009c22d0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestAddBlockList_Us_009c22d0;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x109b,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
  uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
  (**(code **)(lVar4 + 0x78))(this,s_cddSd_00998a88,0xa2,uVar3,uVar2,param_3,param_4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

