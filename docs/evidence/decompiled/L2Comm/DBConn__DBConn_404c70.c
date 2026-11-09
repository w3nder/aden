// DBConn::DBConn(int nDBConn) (exit) @ 0x404c70 (L2Comm.exe)

/* DBConn::DBConn(int nDBConn) (exit) */

void * __thiscall DBConn::DBConn(void *this,int param_2)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004311c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"DBConn::DBConn(int nDBConn)",L"DBConn::DBConn(int nDBConn) (exit)",L".\\DBConn.cpp"
               ,0x4e);
  local_4 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = DAT_004507e0;
  if (((param_2 == 1) || (iVar1 = DAT_004507e8, param_2 == 2)) && (iVar1 == 0)) {
    CLog::Add();
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(int *)((int)this + 0xc) = param_2;
    _memset((void *)((int)this + 0x10),0,0x400);
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  else {
    while( true ) {
      do {
        while (param_2 != 1) {
          if ((param_2 == 2) && (DAT_004507e8 != 0)) {
            FUN_0040ce90(0,0);
            if (*(int *)(DAT_004507e8 + 8) != 0) {
              *(int *)((int)this + 8) = DAT_004507e8;
              DAT_004507e8 = *(int *)(DAT_004507e8 + 8);
            }
            FUN_0040cf60(0,0);
            if (*(int *)((int)this + 8) != 0) goto LAB_00404e15;
            CLog::Add();
            Sleep(1000);
          }
        }
      } while (DAT_004507e0 == 0);
      FUN_0040ce90(0,0);
      if (*(int *)(DAT_004507e0 + 8) != 0) {
        *(int *)((int)this + 8) = DAT_004507e0;
        DAT_004507e0 = *(int *)(DAT_004507e0 + 8);
      }
      FUN_0040cf60(0,0);
      if (*(int *)((int)this + 8) != 0) break;
      CLog::Add();
      Sleep(1000);
    }
LAB_00404e15:
    *(undefined4 *)this = *(undefined4 *)(*(int *)((int)this + 8) + 4);
    *(undefined4 *)((int)this + 4) = 1;
    *(int *)((int)this + 0xc) = param_2;
    _memset((void *)((int)this + 0x10),0,0x400);
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  ExceptionList = local_c;
  return this;
}

