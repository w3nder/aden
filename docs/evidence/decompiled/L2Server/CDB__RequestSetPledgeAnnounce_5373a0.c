// void CDB::RequestSetPledgeAnnounce(User* pUser, unsigned int pledgeDbId, int doesShow, WCHAR* content) @ 0x5373a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetPledgeAnnounce(User* pUser, unsigned int pledgeDbId, int doesShow, WCHAR*
   content) */

void __thiscall
CDB::RequestSetPledgeAnnounce(CDB *this,User *pUser,uint pledgeDbId,int doesShow,WCHAR *content)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_011115ec & 1) == 0) {
    DAT_011115ec = DAT_011115ec | 1;
    _DAT_011115e8 = FUN_00401500(u_void_CDB__RequestSetPledgeAnnoun_009c8600);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetPledgeAnnoun_009c8600;
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar3 + 0x78))
            (this,s_chdddS_009c85f8,0xf7,0x20,uVar2,pledgeDbId,doesShow,content,uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

