// crash_report (exit) @ 0x40d2e0 (L2Comm.exe)

/* crash_report (exit) */

int __fastcall crash_report(int param_1)

{
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 8)) {
    FUN_0041f9f9(0,0,0,0,0);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return param_1;
}

