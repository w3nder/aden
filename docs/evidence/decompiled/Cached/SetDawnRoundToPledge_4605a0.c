// static bool SetDawnRoundToPledge(CSocket* pSocket, const unsigned char* packet) @ 0x4605a0 (Cached.exe)

/* static bool SetDawnRoundToPledge(CSocket* pSocket, const unsigned char* packet) */

void __fastcall SetDawnRoundToPledge(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5e68;
  local_c = ExceptionList;
  local_4 = 0;
  if ((undefined4 *)param_1[0x807] != (undefined4 *)0x0) {
    ExceptionList = &local_c;
    (*(code *)**(undefined4 **)param_1[0x807])
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,param_1[0x808],0);
    param_1[0x807] = 0;
  }
  *param_1 = &PTR_LAB_0052692c;
  ExceptionList = local_c;
  return;
}

