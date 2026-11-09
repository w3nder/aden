// void CSQLQueue::SpaceUsed(int nForce) @ 0x4114e0 (L2LogD.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSQLQueue::SpaceUsed(int nForce) */

void __thiscall CSQLQueue::SpaceUsed(CSQLQueue *this,int nForce)

{
  char cVar1;
  __time32_t _Var2;
  int iVar3;
  undefined4 *puVar4;
  WCHAR local_a28;
  undefined4 local_a26 [127];
  WCHAR local_828;
  undefined4 local_826 [127];
  undefined2 local_628;
  undefined4 local_626 [127];
  undefined1 local_428 [1044];
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00420496;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_00403a70(&PTR_DAT_00429230);
  local_c = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)this);
  if (nForce != 1) {
    _Var2 = FID_conflict___time32((__time32_t *)0x0);
    if (_Var2 - _DAT_019d6988 < 0x5461) {
      LeaveCriticalSection((LPCRITICAL_SECTION)this);
      goto LAB_00411695;
    }
  }
  _DAT_019d6988 = FID_conflict___time32((__time32_t *)0x0);
  LeaveCriticalSection((LPCRITICAL_SECTION)this);
  FUN_00401000();
  local_628 = 0;
  puVar4 = local_626;
  for (iVar3 = 0x7f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_a28 = L'\0';
  puVar4 = local_a26;
  for (iVar3 = 0x7f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_828 = L'\0';
  puVar4 = local_826;
  for (iVar3 = 0x7f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_c = CONCAT31(local_c._1_3_,1);
  FUN_00402250(&local_628,0x1fe);
  FUN_00402250(&local_a28,0x1fe);
  FUN_00402250(&local_828,0x1fe);
  cVar1 = FUN_00402450(local_428,PTR_PTR_0042d7b4);
  if (cVar1 != '\0') {
    FUN_00401fc0();
    DAT_019d698c = GetIntFromString(&local_a28);
    DAT_019d6990 = GetIntFromString(&local_828);
    if (DAT_019d698c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (DAT_019d6990 * 100) / DAT_019d698c;
    }
    FUN_0040d0d0(&DAT_01bd3e50,0,L"name(%s), size(%s), unused(%s) free space(%d %%)",&local_628,
                 &local_a28,&local_828,iVar3);
  }
  local_c = local_c & 0xffffff00;
  FUN_004010f0();
LAB_00411695:
  local_c = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_14;
  return;
}

