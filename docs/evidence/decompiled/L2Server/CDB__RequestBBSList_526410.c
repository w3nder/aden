// void CDB::RequestBBSList(unsigned int nUserDbId, int nId, int nPage, int nBoardType) @ 0x526410 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestBBSList(unsigned int nUserDbId, int nId, int nPage, int nBoardType) */

void __thiscall CDB::RequestBBSList(CDB *this,uint nUserDbId,int nId,int nPage,int nBoardType)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_register_00000014;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  plVar4 = (longlong *)CONCAT44(in_register_00000014,nUserDbId);
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_011110f4 & 1) == 0) {
    DAT_011110f4 = DAT_011110f4 | 1;
    _DAT_011110f0 = FUN_00401500(u_void_CDB__RequestBBSList_unsigne_009bfaa0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestBBSList_unsigne_009bfaa0;
  if (plVar4 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else {
    lVar5 = *(longlong *)this;
    uVar2 = (**(code **)(*plVar4 + 0x2c8))(plVar4);
    uVar3 = (**(code **)(*plVar4 + 0x780))(plVar4);
    (**(code **)(lVar5 + 0x78))(this,s_cddddd_0099436c,0x61,uVar3,uVar2,nId,nBoardType,nPage,uVar7);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

