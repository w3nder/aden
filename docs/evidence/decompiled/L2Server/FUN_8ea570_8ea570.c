// FUN_8ea570() @ 0x8ea570 (L2Server.exe)

undefined4 FUN_008ea570(wchar_t *param_1)

{
  int iVar1;
  uint uVar2;
  undefined **ppuVar3;
  
  ppuVar3 = &PTR_u_human_fighter_00bfb5c0;
  uVar2 = 0;
  do {
    if ((wchar_t *)*ppuVar3 == (wchar_t *)0x0) break;
    iVar1 = _wcsicmp((wchar_t *)*ppuVar3,param_1);
    if (iVar1 == 0) {
      return (&DAT_00bfb5c8)[(longlong)(int)uVar2 * 6];
    }
    uVar2 = uVar2 + 1;
    ppuVar3 = ppuVar3 + 3;
  } while (uVar2 < 0x29);
  FUN_0064dc60(&DAT_06f90a90,2,u_invalid_class___s__00ad5788,param_1);
  return 0xffffffff;
}

