// void CDB::RequestSetPledgeAnnounce(unsigned int userServerId, unsigned int pledgeDbId, int doesShow, WCHAR* content) @ 0x537530 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetPledgeAnnounce(unsigned int userServerId, unsigned int pledgeDbId, int
   doesShow, WCHAR* content) */

void __thiscall
CDB::RequestSetPledgeAnnounce
          (CDB *this,uint userServerId,uint pledgeDbId,int doesShow,WCHAR *content)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_011115f4 & 1) == 0) {
    DAT_011115f4 = DAT_011115f4 | 1;
    _DAT_011115f0 = FUN_00401500(u_void_CDB__RequestSetPledgeAnnoun_009c8700);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetPledgeAnnoun_009c8700;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_chdddS_009c85f8,0xf7,0x20,userServerId,pledgeDbId,doesShow,content,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

