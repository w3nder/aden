// bool CacheVersionPacket(CSocket* pSocket, const unsigned char* packet) @ 0x490af0 (Cached.exe)

/* bool CacheVersionPacket(CSocket* pSocket, const unsigned char* packet) */

void CacheVersionPacket(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4
                       ,undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0044b290(0x18,0,L"xstd");
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[3] = *param_4;
    puVar1[4] = param_4[1];
    *(undefined1 *)(puVar1 + 5) = param_5;
    *(undefined1 *)((int)puVar1 + 0x15) = 0;
  }
  return;
}

