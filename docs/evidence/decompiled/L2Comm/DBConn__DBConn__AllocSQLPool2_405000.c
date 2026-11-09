// DBConn::DBConn::AllocSQLPool2 (exit) @ 0x405000 (L2Comm.exe)

/* DBConn::DBConn::AllocSQLPool2 (exit) */

void __thiscall DBConn::DBConn::AllocSQLPool2(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  undefined *puStack_834;
  undefined4 uStack_830;
  undefined **ppuStack_82c;
  undefined1 local_818 [2056];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0043120b;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)local_818;
  ppuStack_82c = (undefined **)0x435268;
  uStack_830 = 0x405047;
  ExceptionList = &local_c;
  FUN_004068c0();
  local_4 = 0;
  if (DAT_00448740 == 0) {
    DAT_0044fd1c = 2;
  }
  else if (DAT_0044fd1c == 0) {
    local_4 = 0xffffffff;
    FUN_004069b0();
    goto LAB_004052b5;
  }
  ppuStack_82c = (undefined **)
                 (-(uint)((int)((ulonglong)DAT_0044fd1c * 0xc >> 0x20) != 0) |
                 (uint)((ulonglong)DAT_0044fd1c * 0xc));
  uStack_830 = 0x40507f;
  DAT_004501d0 = thunk_FUN_0041e62a();
  iVar3 = 0;
  if (0 < (int)DAT_0044fd1c) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iVar4 + 8 + DAT_004501d0) = 0;
      ppuStack_82c = (undefined **)(iVar4 + DAT_004501d0);
      uStack_830 = DAT_004501cc;
      puStack_834 = (undefined *)0x2;
      sVar2 = Ordinal_24();
      if ((sVar2 == 0) || (sVar2 == 1)) {
        ppuStack_82c = (undefined **)0x0;
        uStack_830 = 0x3c;
        puStack_834 = (undefined *)0x67;
        Ordinal_139(*(undefined4 *)(iVar4 + DAT_004501d0));
        Ordinal_139(*(undefined4 *)(iVar4 + DAT_004501d0),0x71,0x3c,0);
        uStack_830 = uStack_830 & 0xffff0000;
        _memset((void *)((int)&uStack_830 + 2),0,0x7fe);
        uVar9 = 0;
        ppuVar8 = &puStack_834;
        uVar7 = 0x400;
        puVar6 = &uStack_830;
        iVar5 = lstrlenW((LPCWSTR)&DAT_004503e0);
        sVar2 = Ordinal_141(*(undefined4 *)(iVar4 + DAT_004501d0),0,&DAT_004503e0,iVar5,puVar6,uVar7
                            ,ppuVar8,uVar9);
        if ((sVar2 == 0) || (sVar2 == 1)) {
          sVar2 = Ordinal_24(3,*(undefined4 *)(iVar4 + DAT_004501d0),iVar4 + 4 + DAT_004501d0);
          if ((sVar2 != 0) && (sVar2 != 1)) {
            ppuStack_82c = &PTR_DAT_004351d8;
            uStack_830 = 2;
            puStack_834 = &DAT_01100938;
            CLog::Add();
            ppuStack_82c = *(undefined ***)(iVar4 + DAT_004501d0);
            uStack_830 = 2;
            puStack_834 = (undefined *)0x405215;
            Ordinal_31();
            *(undefined4 *)(iVar4 + 4 + DAT_004501d0) = 0;
            *(undefined4 *)(iVar4 + DAT_004501d0) = 0;
          }
        }
        else {
          CLog::Add();
          Ordinal_31(2,*(undefined4 *)(iVar4 + DAT_004501d0));
          *(undefined4 *)(iVar4 + 4 + DAT_004501d0) = 0;
          *(undefined4 *)(iVar4 + DAT_004501d0) = 0;
        }
      }
      else {
        ppuStack_82c = &PTR_DAT_00435238;
        uStack_830 = 2;
        puStack_834 = &DAT_01100938;
        CLog::Add();
        *(undefined4 *)(iVar4 + 4 + DAT_004501d0) = 0;
        *(undefined4 *)(iVar4 + DAT_004501d0) = 0;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < (int)DAT_0044fd1c);
  }
  iVar3 = 0;
  if (0 < (int)DAT_0044fd1c) {
    iVar5 = 0;
    iVar4 = DAT_004501d0;
    do {
      iVar1 = *(int *)(iVar5 + 4 + iVar4);
      if (iVar1 != 0) {
        ppuStack_82c = (undefined **)0x0;
        uStack_830 = DAT_0044fd0c;
        puStack_834 = (undefined *)0x0;
        Ordinal_176(iVar1);
        if (DAT_004507e0 == 0) {
          DAT_004507e0 = iVar5 + DAT_004501d0;
          iVar4 = DAT_004501d0;
        }
        else {
          *(int *)(iVar5 + 8 + DAT_004501d0) = DAT_004507e0;
          DAT_004507e0 = iVar5 + DAT_004501d0;
          iVar4 = DAT_004501d0;
        }
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar3 < (int)DAT_0044fd1c);
  }
  local_4 = 0xffffffff;
  ppuStack_82c = (undefined **)0x4052b2;
  FUN_004069b0();
LAB_004052b5:
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

