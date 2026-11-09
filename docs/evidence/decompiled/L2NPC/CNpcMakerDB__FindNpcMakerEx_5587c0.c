// CNpcMaker *CNpcMakerDB::FindNpcMakerEx(const std::xwstring &key) @ 0x5587c0 (L2NPC.exe)

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* CNpcMaker *CNpcMakerDB::FindNpcMakerEx(const std::xwstring &key) */

undefined8 __thiscall
CNpcMakerDB::FindNpcMakerEx
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  undefined *local_30;
  longlong local_28;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d50bd0 & 1) == 0) {
    DAT_09d50bd0 = DAT_09d50bd0 | 1;
    DAT_09d50bcc = FUN_0041abd0(L"CNpcMaker *CNpcMakerDB::FindNpcMakerEx(const std::xwstring &key)")
    ;
    uVar5 = (undefined2)DAT_09d50bcc;
  }
  else {
    uVar5 = (undefined2)DAT_09d50bcc;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"CNpcMaker *CNpcMakerDB::FindNpcMakerEx(const std::xwstring &key)";
  lVar2 = DAT_020fc690;
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar2 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar2 + 0x10)) = (char)iVar1;
  FUN_0055c920(&DAT_0638dc68,&local_30,param_2,param_4,uVar6);
  if ((local_30 == (undefined *)0x0) || (local_30 != &DAT_0638dc68)) {
                    /* WARNING: Subroutine does not return */
    FUN_0056a1b0();
  }
  if (local_28 == DAT_0638dc70) {
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(lVar3 + 10000 + *(longlong *)(lVar2 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    uVar6 = 0;
  }
  else {
    if (local_28 == DAT_0638dc70) {
                    /* WARNING: Subroutine does not return */
      FUN_0056a080();
    }
    uVar6 = *(undefined8 *)(local_28 + 0x40);
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(lVar3 + 10000 + *(longlong *)(lVar2 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  }
  return uVar6;
}

