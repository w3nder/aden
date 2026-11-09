// CNpcSpawnDefine() @ 0x582f90 (L2NPC.exe)

/* WARNING: Removing unreachable block (ram,0x00583230) */
/* WARNING: Removing unreachable block (ram,0x00583235) */
/* WARNING: Removing unreachable block (ram,0x0058323b) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CNpcSpawnDefine() */

void CNpcSpawnDefine(void)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *in_RCX;
  longlong lVar5;
  longlong lVar6;
  undefined2 uVar7;
  
  FUN_00590b80();
  *in_RCX = &PTR_FUN_006b8b38;
  in_RCX[5] = 0;
  in_RCX[6] = 0;
  in_RCX[7] = 0;
  in_RCX[0xe] = 7;
  in_RCX[0xd] = 0;
  *(undefined2 *)(in_RCX + 0xb) = 0;
  in_RCX[0x12] = 0;
  in_RCX[0x13] = 0;
  in_RCX[0x14] = 0;
  in_RCX[0x17] = 0;
  in_RCX[0x18] = 0;
  in_RCX[0x19] = 0;
  in_RCX[0x20] = 7;
  in_RCX[0x1f] = 0;
  *(undefined2 *)(in_RCX + 0x1d) = 0;
  in_RCX[0x25] = 7;
  in_RCX[0x24] = 0;
  *(undefined2 *)(in_RCX + 0x22) = 0;
  in_RCX[0x2a] = 7;
  in_RCX[0x29] = 0;
  *(undefined2 *)(in_RCX + 0x27) = 0;
  in_RCX[0x2c] = 0;
  in_RCX[0x2d] = 0;
  in_RCX[0x2e] = 0;
  in_RCX[0x31] = 0;
  in_RCX[0x32] = 0;
  in_RCX[0x33] = 0;
  in_RCX[0x3a] = 7;
  in_RCX[0x39] = 0;
  *(undefined2 *)(in_RCX + 0x37) = 0;
  in_RCX[0x42] = 7;
  in_RCX[0x41] = 0;
  *(undefined2 *)(in_RCX + 0x3f) = 0;
  lVar4 = FUN_00466ce0(in_RCX + 0x43);
  in_RCX[0x44] = lVar4;
  *(undefined1 *)(lVar4 + 0x69) = 1;
  *(undefined8 *)(in_RCX[0x44] + 8) = in_RCX[0x44];
  *(undefined8 *)in_RCX[0x44] = in_RCX[0x44];
  *(undefined8 *)(in_RCX[0x44] + 0x10) = in_RCX[0x44];
  in_RCX[0x45] = 0;
  if ((DAT_09d52428 & 1) == 0) {
    DAT_09d52428 = DAT_09d52428 | 1;
    DAT_09d52424 = FUN_0041abd0(L"CNpcSpawnDefine()");
    uVar7 = (undefined2)DAT_09d52424;
  }
  else {
    uVar7 = (undefined2)DAT_09d52424;
  }
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar6 * 4);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar6 * 1000 + (longlong)iVar1) * 8) = L"CNpcSpawnDefine()";
  lVar4 = DAT_020fc690;
  lVar5 = lVar6 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar7;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(lVar6 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  uVar2 = in_RCX[0x13];
  uVar3 = in_RCX[0x12];
  if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_005795f0();
  }
  if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_005795f0();
  }
  if (uVar3 != uVar2) {
    if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0057a8e0();
    }
    in_RCX[0x13] = uVar3;
  }
  *(undefined4 *)((longlong)in_RCX + 0x1dc) = 0;
  in_RCX[0x1b] = 0;
  *(undefined1 *)(in_RCX + 0x3b) = 0;
  *(undefined1 *)(in_RCX + 0x3c) = 0;
  *(undefined1 *)(in_RCX + 0x3d) = 0;
  *(undefined1 *)(in_RCX + 3) = 0;
  *(undefined4 *)(in_RCX + 9) = 0;
  *(undefined4 *)(in_RCX + 0x10) = 0;
  in_RCX[0x4a] = 0xc0f0000000000000;
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar5) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  return;
}

