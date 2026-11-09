// DBConn::DBConn::~DBConn (exit) @ 0x404e70 (L2Comm.exe)

/* DBConn::DBConn::~DBConn (exit) */

void __thiscall DBConn::DBConn::_DBConn(void *this)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004311e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"DBConn::DBConn::~DBConn",L"DBConn::DBConn::~DBConn (exit)",L".\\DBConn.cpp",0x98);
  local_4 = 0;
  if (*(int *)((int)this + 0xc) == 1) {
    if ((DAT_0044fd1c < 1) || (DAT_004507e0 == 0)) goto LAB_00404fd0;
    Ordinal_16(*(undefined4 *)this,2);
    Ordinal_16(*(undefined4 *)this,0);
    Ordinal_16(*(undefined4 *)this,3);
    FUN_0040ce90(0,0);
    *(int *)(*(int *)((int)this + 8) + 8) = DAT_004507e0;
    DAT_004507e0 = *(int *)((int)this + 8);
  }
  else if (*(int *)((int)this + 0xc) == 2) {
    if ((DAT_0044fd18 < 1) || (DAT_004507e8 == 0)) goto LAB_00404fd0;
    Ordinal_16(*(undefined4 *)this,2);
    Ordinal_16(*(undefined4 *)this,0);
    Ordinal_16(*(undefined4 *)this,3);
    FUN_0040ce90(0,0);
    *(int *)(*(int *)((int)this + 8) + 8) = DAT_004507e8;
    DAT_004507e8 = *(int *)((int)this + 8);
  }
  else {
    Ordinal_16(*(undefined4 *)this,2);
    Ordinal_16(*(undefined4 *)this,0);
    Ordinal_16(*(undefined4 *)this,3);
    FUN_0040ce90(0,0);
    *(undefined4 *)(*(int *)((int)this + 8) + 8) = DAT_004501dc;
    DAT_004501dc = *(undefined4 *)((int)this + 8);
  }
  FUN_0040cf60(0,0);
LAB_00404fd0:
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  return;
}

