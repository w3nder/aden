// void AddLog(char* format, ...) (exit) @ 0x4098e0 (L2Comm.exe)

/* void AddLog(char* format, ...) (exit) */

void AddLog(char *param_1,char param_2)

{
  undefined1 local_208 [4];
  char local_204 [512];
  uint local_4;
  
  local_4 = DAT_0044e940 ^ (uint)local_208;
  FUN_004068c0(L"void AddLog(char* format, ...)",L"void AddLog(char* format, ...) (exit)",
               L".\\ioc.cpp",0x5c3);
  _vsprintf_s(local_204,0x200,param_1,&param_2);
  FUN_004069b0();
  FUN_0041f710();
  return;
}

