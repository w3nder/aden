// static bool LoadNpcRequest(CNpcDbSocket* pSocket, const unsigned char* packet) @ 0x44fa40 (Cached.exe)

/* static bool LoadNpcRequest(CNpcDbSocket* pSocket, const unsigned char* packet) */

int LoadNpcRequest(void)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f40bb;
  local_c = ExceptionList;
  if (DAT_01680624 == 0) {
    ExceptionList = &local_c;
    FUN_004422f0(L"d:\\work\\cached\\TemplateHelper.h",0x14f);
    if (DAT_01680624 == 0) {
      iVar1 = FUN_004d7434(0x2c);
      local_4 = 0;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        CObjectStringMap();
      }
      local_4 = 0xffffffff;
      DAT_01680624 = iVar1;
    }
    FUN_004425e0(L"d:\\work\\cached\\TemplateHelper.h",0x154);
  }
  ExceptionList = local_c;
  return DAT_01680624;
}

