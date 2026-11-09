// bool CSQLQueue::ExecSQL() @ 0x411850 (L2LogD.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* bool CSQLQueue::ExecSQL() */

bool __thiscall CSQLQueue::ExecSQL(CSQLQueue *this)

{
  CSQLQueue *pCVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 ****local_454c [70];
  undefined4 local_4434;
  uint local_4430;
  undefined1 local_4428 [1040];
  undefined1 local_4018 [2];
  undefined4 local_4016 [4094];
  undefined4 uStack_1c;
  CSQLQueue *pCStack_18;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00420501;
  local_14 = ExceptionList;
  uStack_1c = 0x411876;
  ExceptionList = &local_14;
  pCStack_18 = this;
  FUN_00403a70(&PTR_DAT_004292ac);
  local_c = 0;
  SpaceUsed(this,0);
  local_4018 = (undefined1  [2])0x0;
  puVar7 = local_4016;
  for (iVar6 = 0xfff; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  FUN_00401000();
  local_c = CONCAT31(local_c._1_3_,1);
  FUN_0040d0d0(&DAT_01bd3e50,0,L"sql queue(%d)",*(undefined4 *)(this + 0x28));
  iVar6 = *(int *)(this + 0x28);
  while (iVar6 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)this);
    puVar7 = (undefined4 *)local_4018;
    for (iVar6 = 0x1000; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    uVar2 = *(uint *)(this + 0x24);
    if (*(uint *)(this + 0x20) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(this + 0x20);
    }
    local_4430 = 0x8b;
    local_4434 = 0;
    local_454c[0] = (undefined4 ****)((uint)local_454c[0] & 0xffff0000);
    FUN_004069a0(*(undefined4 *)(*(int *)(this + 0x1c) + uVar2 * 4),0,0xffffffff);
    local_c = CONCAT31(local_c._1_3_,2);
    ppppuVar3 = local_454c[0];
    if (local_4430 < 0x8c) {
      ppppuVar3 = local_454c;
    }
    FUN_00412489(local_4018,ppppuVar3);
    if (*(int *)(this + 0x28) != 0) {
      iVar6 = *(int *)(*(int *)(this + 0x1c) + *(int *)(this + 0x24) * 4);
      uVar2 = *(uint *)(iVar6 + 0x120);
      if (0x8b < uVar2) {
        iVar4 = uVar2 + 1;
        uVar5 = FUN_00406470(iVar4);
        FUN_00406490(uVar5,iVar4);
      }
      *(undefined4 *)(iVar6 + 0x120) = 0x8b;
      FUN_004064b0(0);
      iVar6 = *(int *)(this + 0x24);
      *(uint *)(this + 0x24) = iVar6 + 1U;
      if (*(uint *)(this + 0x20) <= iVar6 + 1U) {
        *(undefined4 *)(this + 0x24) = 0;
      }
      pCVar1 = this + 0x28;
      *(int *)pCVar1 = *(int *)pCVar1 + -1;
      if (*(int *)pCVar1 == 0) {
        *(undefined4 *)(this + 0x24) = 0;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)this);
    FUN_00402450(local_4428,local_4018);
    FUN_004022a0();
    local_c = CONCAT31(local_c._1_3_,1);
    if ((0x8b < local_4430) && (local_454c[0] != (undefined4 ****)0x0)) {
      FUN_00404940(local_454c[0]);
    }
    iVar6 = *(int *)(this + 0x28);
    local_4430 = 0x8b;
    local_4434 = 0;
    local_454c[0] = (undefined4 ****)((uint)local_454c[0] & 0xffff0000);
  }
  local_c = local_c & 0xffffff00;
  FUN_004010f0();
  local_c = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_14;
  return true;
}

