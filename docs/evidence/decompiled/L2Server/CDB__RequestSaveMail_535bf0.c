// void CDB::RequestSaveMail(User *pUser, int mailType, int relatedId, WCHAR *receiverList, WCHAR *title, WCHAR *content, CMailListParameter &listParam) @ 0x535bf0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveMail(User *pUser, int mailType, int relatedId, WCHAR *receiverList, WCHAR
   *title, WCHAR *content, CMailListParameter &listParam) */

void __thiscall
CDB::RequestSaveMail
          (CDB *this,longlong *param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,void *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  char local_458 [1048];
  
  if ((DAT_01111574 & 1) == 0) {
    DAT_01111574 = DAT_01111574 | 1;
    _DAT_01111570 = FUN_00401500(u_void_CDB__RequestSaveMail_User___009c7940);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveMail_User___009c7940;
  iVar1 = CMailListParameter::AssemblePacket(param_8,local_458,0x400);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
  uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
  (**(code **)(lVar4 + 0x78))
            (this,s_chddddSSSb_009c77c8,0xf7,6,uVar3,uVar2,param_3,param_4,param_5,param_6,param_7,
             iVar1,local_458);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

