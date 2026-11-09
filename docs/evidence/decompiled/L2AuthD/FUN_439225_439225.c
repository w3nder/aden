// FUN_439225() @ 0x439225 (L2AuthD.exe)

uint __cdecl FUN_00439225(int param_1)

{
  DWORD DVar1;
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
  _memset(local_14,0,0xf);
  _memset(local_24,0,0x10);
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x78) = DVar1;
  return DVar1 & 0xffffff00;
}

