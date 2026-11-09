// DBConn::Bind (exit) @ 0x405a40 (L2Comm.exe)

/* DBConn::Bind (exit) */

void __thiscall DBConn::Bind(void *this)

{
  FUN_004068c0(L"DBConn::Bind",L"DBConn::Bind (exit)",L".\\DBConn.cpp",0x550);
  *(undefined4 *)((int)this + 4) = 1;
  Ordinal_16(*(undefined4 *)this,2);
  Ordinal_16(*(undefined4 *)this,3);
  Ordinal_26(*(undefined4 *)this);
  FUN_004069b0();
  return;
}

