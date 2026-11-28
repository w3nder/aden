// void CDB::RequestManBookMarkAdd( User * pUser , WCHAR * name, int x, int y, int z) @ 0x532ce0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestManBookMarkAdd( User * pUser , WCHAR * name, int x, int y, int z) */

void __thiscall CDB::RequestManBookMarkAdd(CDB *this,User *pUser,WCHAR *name,int x,int y,int z)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_0111149c & 1) == 0) {
    DAT_0111149c = DAT_0111149c | 1;
    _DAT_01111498 = FUN_00401500(u_void_CDB__RequestManBookMarkAdd__009c6490);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestManBookMarkAdd__009c6490;
  lVar5 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  uVar4 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar5 + 0x78))(this,s_cddddSddd_009c6478,0xc5,uVar4,uVar3,1,uVar2,name,x,y,z);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

