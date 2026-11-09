// bool CRenewAgitDeco::DoCacheDJob() @ 0x42ea00 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CRenewAgitDeco::DoCacheDJob() */

bool __thiscall CRenewAgitDeco::DoCacheDJob(void *this)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 extraout_EAX;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined1 auStack_4ac [4];
  CWareHouse *local_4a8;
  undefined4 local_4a4;
  CPledge *local_4a0;
  undefined4 local_49c;
  int *local_498;
  int local_494;
  int local_490;
  int local_48c;
  int local_488;
  undefined1 local_484 [1040];
  wchar_t wStack_74;
  undefined1 auStack_72 [98];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f188a;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_4ac;
  ExceptionList = &pvStack_c;
  if ((DAT_008d4a9c & 1) == 0) {
    DAT_008d4a9c = DAT_008d4a9c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d4a98 = extraout_EAX;
  }
  iVar10 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar13 = *(int *)(iVar10 + 8);
  iVar8 = *(int *)(&DAT_008ea678 + iVar13 * 4);
  *(int *)(&DAT_008ea678 + iVar13 * 4) = iVar8 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar13 * 1000 + iVar8) * 4) = &PTR_DAT_0050ff00;
  local_4 = 1;
  local_48c = iVar10;
  CPledgeDb::GetPledge((CPledgeDb *)&DAT_01693908,&local_4a0,*(undefined4 *)((int)this + 8));
  local_4._0_1_ = 2;
  if (local_4a0 != (CPledge *)0x0) {
    CPledge::GetWareHouse(local_4a0,&local_4a8);
    local_4 = CONCAT31(local_4._1_3_,3);
    if (local_4a8 != (CWareHouse *)0x0) {
      iVar10 = *(int *)((int)this + 4);
      if (0 < iVar10) {
        puVar9 = (undefined2 *)((int)this + 0xe);
        iVar13 = 0;
        do {
          local_488 = *(int *)(puVar9 + 3);
          local_494 = iVar13 + 1;
          local_490 = local_488;
          if (local_494 < iVar10) {
            local_498 = (int *)(puVar9 + 9);
            iVar8 = local_494;
            iVar11 = iVar13;
            do {
              if (*local_498 < local_490) {
                iVar11 = iVar8;
                local_490 = *local_498;
              }
              local_498 = local_498 + 3;
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar10);
            if (iVar11 != iVar13) {
              uVar2 = puVar9[-1];
              uVar3 = *puVar9;
              uVar4 = *(undefined4 *)(puVar9 + 1);
              iVar10 = iVar11 * 3 + 3;
              puVar1 = (undefined2 *)((int)this + iVar10 * 4);
              puVar9[-1] = *(undefined2 *)((int)this + iVar10 * 4);
              *puVar9 = puVar1[1];
              *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar1 + 2);
              *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(puVar1 + 4);
              *puVar1 = uVar2;
              puVar1[1] = uVar3;
              *(undefined4 *)(puVar1 + 2) = uVar4;
              *(int *)(puVar1 + 4) = local_488;
            }
          }
          iVar10 = *(int *)((int)this + 4);
          puVar9 = puVar9 + 6;
          iVar13 = local_494;
        } while (local_494 < iVar10);
      }
      iVar10 = 0;
      CWareHouse::WriteLock(local_4a8);
      iVar13 = 0;
      if (0 < *(int *)((int)this + 4)) {
        piVar12 = (int *)((int)this + 0x14);
        do {
          if (local_4a8 == (CWareHouse *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          bVar5 = CWareHouse::DelAdena(local_4a8,*piVar12);
          if (!bVar5) break;
          iVar13 = iVar13 + 1;
          iVar10 = iVar10 + 1;
          piVar12 = piVar12 + 3;
        } while (iVar13 < *(int *)((int)this + 4));
      }
      if (local_4a8 == (CWareHouse *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CWareHouse::WriteUnlock(local_4a8);
      if (0 < iVar10) {
        puVar14 = (undefined4 *)((int)this + 0x10);
        do {
          FUN_00428a80();
          local_4 = CONCAT31(local_4._1_3_,4);
          FUN_0042a7e0((short *)((int)puVar14 + -2));
          cVar6 = FUN_0042aff0(local_484,&PTR_DAT_0050feb8,*(undefined4 *)this,
                               (int)*(short *)(puVar14 + -1),*puVar14);
          if (cVar6 != '\0') {
            FUN_0042a140();
          }
          if (*(short *)((int)puVar14 + -2) == 0) {
            FUN_00447150(&DAT_008ff138,2,
                         L"failed to renew agit deco [type=%d] [expire=%d] [agit=%d]",
                         (int)*(short *)(puVar14 + -1),*puVar14,*(undefined4 *)this);
          }
          else {
            wStack_74 = L'\0';
            _memset(auStack_72,0,0x62);
            if (local_4a0 == (CPledge *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            _wcscpy_s(&wStack_74,0x18,(wchar_t *)(local_4a0 + 0x18));
            FUN_00447150(&DAT_008ff138,6,L"%d,%u,,,,,,,%s,,,%d,%d,%d,%d,%d,,,,,,,,,,",0x10e,
                         *(undefined4 *)((int)this + 8),&wStack_74,*(undefined4 *)this,
                         *(undefined4 *)((int)this + 8),puVar14[1],(int)*(short *)(puVar14 + -1),
                         *puVar14);
          }
          local_4 = CONCAT31(local_4._1_3_,3);
          FUN_00428e00();
          puVar14 = puVar14 + 3;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      local_4._0_1_ = 2;
      if (local_4a8 != (CWareHouse *)0x0) {
        (*(code *)**(undefined4 **)local_4a8)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4a4,0);
        local_4a8 = (CWareHouse *)0x0;
      }
      local_4._0_1_ = 1;
      if (local_4a0 != (CPledge *)0x0) {
        (*(code *)**(undefined4 **)local_4a0)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_49c,0);
      }
      iVar10 = *(int *)(local_48c + 8);
      goto LAB_0042ede7;
    }
    local_4._0_1_ = 1;
    if (local_4a0 != (CPledge *)0x0) {
      (*(code *)**(undefined4 **)local_4a0)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_49c,0);
    }
  }
  iVar10 = *(int *)(iVar10 + 8);
LAB_0042ede7:
  *(int *)(&DAT_008ea678 + iVar10 * 4) = *(int *)(&DAT_008ea678 + iVar10 * 4) + -1;
  ExceptionList = pvStack_c;
  uVar7 = FUN_004d7999();
  return (bool)uVar7;
}

