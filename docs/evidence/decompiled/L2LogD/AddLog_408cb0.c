// void AddLog(char* format, ...) @ 0x408cb0 (L2LogD.exe)

/* void AddLog(char* format, ...) */

void __cdecl AddLog(char *format,...)

{
  undefined1 uStack00000008;
  undefined1 local_200 [512];
  
  FUN_00403a70(L"void AddLog(char* format, ...)");
  FUN_00413e54(local_200,format,&uStack00000008);
  FUN_00403ac0();
  return;
}

