// void CDB::RequestBBSReadComment(User *pUser, int nBoardId, int nBid, int nSearchOption, int nReadOption, int nListPage, int nBoardType, WCHAR * sSearch, int nCommentPage, int nThreadPage) @ 0x5269e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestBBSReadComment(User *pUser, int nBoardId, int nBid, int nSearchOption, int
   nReadOption, int nListPage, int nBoardType, WCHAR * sSearch, int nCommentPage, int nThreadPage)
    */

void __thiscall
CDB::RequestBBSReadComment
          (CDB *this,User *pUser,int nBoardId,int nBid,int nSearchOption,int nReadOption,
          int nListPage,int nBoardType,WCHAR *sSearch,int nCommentPage,int nThreadPage)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0111110c & 1) == 0) {
    DAT_0111110c = DAT_0111110c | 1;
    _DAT_01111108 = FUN_00401500(u_void_CDB__RequestBBSReadComment__009bfee0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestBBSReadComment__009bfee0;
  if (pUser == (User *)0x0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    lVar4 = *(longlong *)this;
    uVar2 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
    uVar3 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
    (**(code **)(lVar4 + 0x78))
              (this,s_cddddddddSdd_009bfb78,99,uVar3,uVar2,nBoardId,nBid,nSearchOption,nReadOption,
               nListPage,nBoardType,sSearch,nCommentPage,nThreadPage,uVar6);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

