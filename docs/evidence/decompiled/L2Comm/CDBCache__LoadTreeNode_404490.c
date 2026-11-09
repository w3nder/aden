// void CDBCache::LoadTreeNode(int nWorldId) (exit) @ 0x404490 (L2Comm.exe)

/* void CDBCache::LoadTreeNode(int nWorldId) (exit) */

void __thiscall CDBCache::LoadTreeNode(CDBCache *this,uint param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 local_42c;
  undefined4 local_428 [2];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431076;
  pvStack_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_42c;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"void CDBCache::LoadTreeNode(int nWorldId)",
               L"void CDBCache::LoadTreeNode(int nWorldId) (exit)",L".\\dbcache.cpp",0x145);
  local_4 = 0;
  CLog::Add();
  uVar3 = param_2 & 0x8000000f;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
  }
  WriteLock(this,uVar3);
  iVar1 = uVar3 * 0xc;
  FUN_00402dd0(*(undefined4 *)(*(int *)(this + uVar3 * 0xc + 0x308) + 4));
  *(int *)(*(int *)(this + iVar1 + 0x308) + 4) = *(int *)(this + iVar1 + 0x308);
  *(undefined4 *)(this + iVar1 + 0x30c) = 0;
  *(undefined4 *)*(undefined4 *)(this + iVar1 + 0x308) = *(undefined4 *)(this + iVar1 + 0x308);
  *(int *)(*(int *)(this + iVar1 + 0x308) + 8) = *(int *)(this + iVar1 + 0x308);
  WriteUnlock(this,uVar3);
  local_428[0] = 0xffffffff;
  DBConn::DBConn(local_420,1);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_42c = 0;
  DBConn::BindNullable(local_420,&local_42c,local_428);
  cVar2 = DBConn::Execute();
  if (cVar2 != '\0') {
    cVar2 = DBConn::Fetch(local_420);
    while (cVar2 != '\0') {
      CLog::Add(local_42c,&DAT_01100938,0,&PTR_DAT_00434ab0,local_42c);
      GetTreeNode(this,param_2,local_42c,0);
      local_42c = 0;
      cVar2 = DBConn::Fetch(local_420);
    }
  }
  local_4 = local_4 & 0xffffff00;
  DBConn::DBConn::_DBConn(local_420);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  FUN_0041f710();
  return;
}

