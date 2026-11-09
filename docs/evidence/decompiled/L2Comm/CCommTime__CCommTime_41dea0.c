// CCommTime::CCommTime() (exit) @ 0x41dea0 (L2Comm.exe)

/* CCommTime::CCommTime() (exit) */

CCommTime * __thiscall CCommTime::CCommTime(CCommTime *this)

{
  __time32_t _Var1;
  tm *ptVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00432298;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  MemoryObject::MemoryObject();
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_00441dbc;
  FUN_004068c0(L"CCommTime::CCommTime()",L"CCommTime::CCommTime() (exit)",L".\\timer.cpp",0xe);
  _Var1 = FID_conflict___time32((__time32_t *)0x0);
  *(__time32_t *)(this + 0x14) = _Var1;
  ptVar2 = FID_conflict___localtime64((__time32_t *)(this + 0x14));
  *(int *)(this + 0x18) = ptVar2->tm_hour;
  FUN_004069b0();
  ExceptionList = local_c;
  return this;
}

