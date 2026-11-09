// BOOL CIOObject::RegisterWait(HANDLE handle) @ 0x40b810 (L2LogD.exe)

/* BOOL CIOObject::RegisterWait(HANDLE handle) */

BOOL __thiscall CIOObject::RegisterWait(CIOObject *this,HANDLE handle)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_00425aa0);
  local_4 = 0;
  FUN_0040bca0(0,0);
  if ((DAT_01bd3d40 == 0) || ((uint)(DAT_01bd3d44 - DAT_01bd3d40 >> 2) < 0x40)) {
    FUN_0040b700(&handle);
    handle = this;
    FUN_0040b700(&handle);
    FUN_0040bd00(0,0);
    local_4 = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_c;
    return 1;
  }
  FUN_0040bd00(0,0);
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return 0;
}

