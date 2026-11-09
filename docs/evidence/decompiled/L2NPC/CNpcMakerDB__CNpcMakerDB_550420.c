// CNpcMakerDB::CNpcMakerDB() @ 0x550420 (L2NPC.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CNpcMakerDB::CNpcMakerDB() */

void __thiscall CNpcMakerDB::CNpcMakerDB(CNpcMakerDB *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  FUN_00590b80(&DAT_0638dc50);
  _DAT_0638dc50 = &PTR_FUN_006b8e08;
  DAT_0638dc70 = FUN_00572900(&DAT_0638dc68);
  *(undefined1 *)(DAT_0638dc70 + 0x49) = 1;
  *(longlong *)(DAT_0638dc70 + 8) = DAT_0638dc70;
  *(longlong *)DAT_0638dc70 = DAT_0638dc70;
  *(longlong *)(DAT_0638dc70 + 0x10) = DAT_0638dc70;
  _DAT_0638dc78 = 0;
  _DAT_0638dca8 = 0;
  _DAT_0638dcb0 = 0;
  _DAT_0638dcb8 = 0;
  DAT_0638dcd0 = FUN_00573410(&DAT_0638dcc8);
  *(undefined1 *)(DAT_0638dcd0 + 0x49) = 1;
  *(longlong *)(DAT_0638dcd0 + 8) = DAT_0638dcd0;
  *(longlong *)DAT_0638dcd0 = DAT_0638dcd0;
  *(longlong *)(DAT_0638dcd0 + 0x10) = DAT_0638dcd0;
  _DAT_0638dcd8 = 0;
  DAT_0638dd08 = 0;
  DAT_0638dd10 = 0;
  _DAT_0638dd18 = 0;
  DAT_0638dd30 = 0;
  DAT_0638dd38 = 0;
  _DAT_0638dd40 = 0;
  DAT_0638dd58 = FUN_00578390(&DAT_0638dd50);
  *(undefined1 *)(DAT_0638dd58 + 0x29) = 1;
  *(longlong *)(DAT_0638dd58 + 8) = DAT_0638dd58;
  *(longlong *)DAT_0638dd58 = DAT_0638dd58;
  *(longlong *)(DAT_0638dd58 + 0x10) = DAT_0638dd58;
  _DAT_0638dd60 = 0;
  CIOCriticalSection::CIOCriticalSection(&DAT_0638dd88);
  _DAT_0638ddc0 = 0;
  _DAT_0638ddc8 = 0;
  _DAT_0638ddd0 = 0;
  DAT_0638dde8 = FUN_00578390(&DAT_0638dde0);
  *(undefined1 *)(DAT_0638dde8 + 0x29) = 1;
  *(longlong *)(DAT_0638dde8 + 8) = DAT_0638dde8;
  *(longlong *)DAT_0638dde8 = DAT_0638dde8;
  *(longlong *)(DAT_0638dde8 + 0x10) = DAT_0638dde8;
  _DAT_0638ddf0 = 0;
  DAT_0638de20 = FUN_00578390(&DAT_0638de18);
  *(undefined1 *)(DAT_0638de20 + 0x29) = 1;
  *(longlong *)(DAT_0638de20 + 8) = DAT_0638de20;
  *(longlong *)DAT_0638de20 = DAT_0638de20;
  *(longlong *)(DAT_0638de20 + 0x10) = DAT_0638de20;
  _DAT_0638de28 = 0;
  DAT_0638de58 = FUN_00574700(&DAT_0638de50);
  *(undefined1 *)(DAT_0638de58 + 0x69) = 1;
  *(longlong *)(DAT_0638de58 + 8) = DAT_0638de58;
  *(longlong *)DAT_0638de58 = DAT_0638de58;
  *(longlong *)(DAT_0638de58 + 0x10) = DAT_0638de58;
  _DAT_0638de60 = 0;
  DAT_0638de90 = FUN_00578a40(&DAT_0638de88);
  *(undefined1 *)(DAT_0638de90 + 0x29) = 1;
  *(longlong *)(DAT_0638de90 + 8) = DAT_0638de90;
  *(longlong *)DAT_0638de90 = DAT_0638de90;
  *(longlong *)(DAT_0638de90 + 0x10) = DAT_0638de90;
  _DAT_0638de98 = 0;
  DAT_0638dec8 = FUN_00578a40(&DAT_0638dec0);
  *(undefined1 *)(DAT_0638dec8 + 0x29) = 1;
  *(longlong *)(DAT_0638dec8 + 8) = DAT_0638dec8;
  *(longlong *)DAT_0638dec8 = DAT_0638dec8;
  *(longlong *)(DAT_0638dec8 + 0x10) = DAT_0638dec8;
  _DAT_0638ded0 = 0;
  DAT_0638df00 = 0;
  DAT_0638df08 = 0;
  _DAT_0638df10 = 0;
  DAT_0638df38 = FUN_00574700(&DAT_0638df30);
  *(undefined1 *)(DAT_0638df38 + 0x69) = 1;
  *(longlong *)(DAT_0638df38 + 8) = DAT_0638df38;
  *(longlong *)DAT_0638df38 = DAT_0638df38;
  *(longlong *)(DAT_0638df38 + 0x10) = DAT_0638df38;
  _DAT_0638df40 = 0;
  if ((DAT_09d51b1c & 1) == 0) {
    DAT_09d51b1c = DAT_09d51b1c | 1;
    DAT_09d51b18 = FUN_0041abd0(L"CNpcMakerDB::CNpcMakerDB()");
    uVar5 = (undefined2)DAT_09d51b18;
  }
  else {
    uVar5 = (undefined2)DAT_09d51b18;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"CNpcMakerDB::CNpcMakerDB()";
  lVar2 = DAT_020fc690;
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar2 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar2 + 0x10) + 10000 + lVar4) = (char)iVar1;
  if (DAT_0638dd10 < DAT_0638dd08) {
                    /* WARNING: Subroutine does not return */
    FUN_0057a070();
  }
  if (DAT_0638dd10 < DAT_0638dd08) {
                    /* WARNING: Subroutine does not return */
    FUN_0057a070();
  }
  if (DAT_0638dd08 != DAT_0638dd10) {
    if (DAT_0638dd10 < DAT_0638dd08) {
                    /* WARNING: Subroutine does not return */
      FUN_0057ada0();
    }
    DAT_0638dd10 = DAT_0638dd08;
  }
  DAT_0638df24 = 0;
  DAT_0638df28 = 0;
  if (DAT_0638df08 < DAT_0638df00) {
                    /* WARNING: Subroutine does not return */
    FUN_0057a1a0();
  }
  if (DAT_0638df08 < DAT_0638df00) {
                    /* WARNING: Subroutine does not return */
    FUN_0057a1a0();
  }
  if (DAT_0638df00 != DAT_0638df08) {
    DAT_0638df08 = DAT_0638df00;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(lVar2 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}

