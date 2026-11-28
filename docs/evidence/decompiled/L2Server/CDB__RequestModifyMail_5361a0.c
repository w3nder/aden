// void CDB::RequestModifyMail(User *pUser, int mailId, WCHAR *receiverList, WCHAR *title, WCHAR *content) @ 0x5361a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestModifyMail(User *pUser, int mailId, WCHAR *receiverList, WCHAR *title, WCHAR
   *content) */

void __thiscall
CDB::RequestModifyMail
          (CDB *this,User *pUser,int mailId,WCHAR *receiverList,WCHAR *title,WCHAR *content)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0111158c & 1) == 0) {
    DAT_0111158c = DAT_0111158c | 1;
    _DAT_01111588 = FUN_00401500(u_void_CDB__RequestModifyMail_User_009c7c90);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestModifyMail_User_009c7c90;
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar4 + 0x78))
            (this,s_chdddSSS_009c7c78,0xf7,0xd,uVar3,uVar2,mailId,receiverList,title,content,uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

