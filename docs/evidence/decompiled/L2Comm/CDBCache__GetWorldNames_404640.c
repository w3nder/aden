// CCacheData * CDBCache::GetWorldNames(int nLoadType) (exit) @ 0x404640 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* CCacheData * CDBCache::GetWorldNames(int nLoadType) (exit) */

void __thiscall CDBCache::GetWorldNames(CDBCache *this,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_2098;
  undefined4 local_2094 [2];
  int iStack_208c;
  undefined1 local_2088 [1040];
  undefined2 local_1c78;
  undefined1 local_1c76 [102];
  undefined1 local_1c10 [7168];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004310a4;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_2098;
  ExceptionList = &local_c;
  FUN_004068c0(L"CCacheData * CDBCache::GetWorldNames(int nLoadType)",
               L"CCacheData * CDBCache::GetWorldNames(int nLoadType) (exit)",L".\\dbcache.cpp",0x191
              );
  local_4 = 0;
  WriteLock(this,0x10);
  if (*(int *)(this + 0x300) == 0) {
    local_1c10[0] = 0;
    _memset(local_1c10 + 1,0,0x1bff);
    iVar5 = 0;
    iVar4 = 0;
    DBConn::DBConn(local_2088,1);
    local_4 = CONCAT31(local_4._1_3_,1);
    local_2098 = 0;
    local_1c78 = 0;
    _memset(local_1c76,0,100);
    local_2094[0] = 0xffffffff;
    DBConn::BindNullable(local_2088,&local_2098,local_2094);
    DBConn::BindNullable(local_2088,&local_1c78,0x66,local_2094);
    cVar1 = DBConn::Execute(local_2088,local_2088,PTR_u_EXEC_lin_GetWorldNames_0044d138);
    if (cVar1 != '\0') {
      cVar1 = DBConn::Fetch(local_2088);
      while (cVar1 != '\0') {
        iVar4 = iVar4 + 1;
        iVar2 = Assemble(local_1c10 + iVar5,0x1c00 - iVar5,&DAT_00434bc4,local_2098,&local_1c78);
        if (iVar2 != 0) {
          iVar5 = iVar5 + iVar2;
        }
        if (param_2 == 1) {
          LoadKeyword(this,local_2098);
          LoadTreeNode(this,local_2098);
        }
        local_2098 = 0;
        _memset(&local_1c78,0,0x66);
        cVar1 = DBConn::Fetch(local_2088);
      }
    }
    iStack_208c = FUN_0041e62a(0x2020);
    local_4._0_1_ = 2;
    if (iStack_208c == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CCacheData::CCacheData(iStack_208c,iVar4,iVar5,local_1c10);
    }
    local_4._0_1_ = 1;
    *(undefined4 *)(this + 0x300) = uVar3;
    WriteUnlock(this,0x10);
    local_4 = (uint)local_4._1_3_ << 8;
    DBConn::DBConn::_DBConn(local_2088);
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  else {
    WriteUnlock(this,0x10);
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

