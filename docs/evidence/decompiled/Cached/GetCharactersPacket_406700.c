// static bool GetCharactersPacket(CAdminSocket* pSocket, const unsigned char* packet) @ 0x406700 (Cached.exe)

/* static bool GetCharactersPacket(CAdminSocket* pSocket, const unsigned char* packet) */

char GetCharactersPacket(undefined4 param_1)

{
  char cVar1;
  CUser *this;
  undefined4 extraout_EAX;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  
  if (*unaff_ESI == 0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  cVar1 = FUN_004ac0a0(param_1,unaff_EDI,1);
  if (cVar1 != '\0') {
    if (*unaff_ESI == 0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if ((*(char *)(*unaff_ESI + 0x530) != '\0') && (DAT_01e94948 != (CSocket *)0x0)) {
      this = (CUser *)FUN_004064f0(1,param_1);
      CUser::GetId(this);
      CSocket::Send(DAT_01e94948,DAT_01e94948,"cdddd",0x27,extraout_EAX);
    }
  }
  return cVar1;
}

