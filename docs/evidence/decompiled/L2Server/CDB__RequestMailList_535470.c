// void CDB::RequestMailList(User* pUser, CMailListParameter &listParam) @ 0x535470 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestMailList(User* pUser, CMailListParameter &listParam) */

void __thiscall CDB::RequestMailList(CDB *this,longlong *param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  char local_438 [1048];
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_01111554 & 1) == 0) {
    DAT_01111554 = DAT_01111554 | 1;
    _DAT_01111550 = FUN_00401500(u_void_CDB__RequestMailList_User__p_009c7540);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestMailList_User__p_009c7540;
  if (param_2 != (longlong *)0x0) {
    iVar1 = CMailListParameter::AssemblePacket(param_3,local_438,0x400);
    lVar4 = *(longlong *)this;
    uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
    uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
    (**(code **)(lVar4 + 0x78))(this,s_chddb_009c7538,0xf7,2,uVar3,uVar2,iVar1,local_438,uVar6);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

