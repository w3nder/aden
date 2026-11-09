// Malloc (>32k) @ 0x44ad00 (Cached.exe)

/* Malloc (>32k) */

uint * __thiscall Malloc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint _Size;
  
  _Size = param_2 + 4;
  InterlockedIncrement((LONG *)(param_1 + 0x200c8));
  if (_Size < 0x8001) {
    puVar1 = (uint *)FUN_0044acc0(param_4);
    *puVar1 = _Size;
    return puVar1 + 1;
  }
  puVar1 = _malloc(_Size);
  FUN_00447150(&DAT_008ff138,2,L"Malloc (>32k)");
  *puVar1 = _Size;
  return puVar1 + 1;
}

