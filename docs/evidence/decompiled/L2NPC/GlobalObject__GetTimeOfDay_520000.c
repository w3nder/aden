// int GlobalObject::GetTimeOfDay() @ 0x520000 (L2NPC.exe)

/* int GlobalObject::GetTimeOfDay() */

int __thiscall GlobalObject::GetTimeOfDay(GlobalObject *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined2 uVar9;
  _FILETIME local_28 [2];
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  if ((DAT_09d4fd9c & 1) == 0) {
    DAT_09d4fd9c = DAT_09d4fd9c | 1;
    DAT_09d4fd98 = FUN_0041abd0(L"int GlobalObject::GetTimeOfDay()");
    uVar9 = (undefined2)DAT_09d4fd98;
  }
  else {
    uVar9 = (undefined2)DAT_09d4fd98;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       L"int GlobalObject::GetTimeOfDay()";
  lVar5 = DAT_020fc690;
  lVar2 = lVar7 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar9;
  *(undefined2 *)(*(longlong *)(lVar5 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar7 + 10000 + *(longlong *)(lVar5 + 0x10)) = (char)iVar1;
  GetSystemTimeAsFileTime(local_28);
  uVar3 = CONCAT44(local_28[0].dwHighDateTime,local_28[0].dwLowDateTime) + 0xfe624e212ac18000;
  uVar8 = uVar3 / 10000000;
  uVar6 = (uint)uVar8;
  uVar3 = (uVar3 % 10000000) / 10;
  uVar4 = (uint)uVar3;
  if (uVar4 < 1000000) {
    while ((int)uVar4 < -999999) {
      uVar6 = (int)uVar8 - 1;
      uVar8 = (ulonglong)uVar6;
      uVar4 = (int)uVar3 + 1000000;
      uVar3 = (ulonglong)uVar4;
    }
  }
  else {
    do {
      uVar6 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar6;
      uVar4 = (int)uVar3 - 1000000;
      uVar3 = (ulonglong)uVar4;
    } while (999999 < (int)uVar4);
  }
  if (((int)uVar6 < 1) || (-1 < (int)uVar4)) {
    if (((int)uVar6 < 0) && (0 < (int)uVar4)) {
      uVar6 = uVar6 + 1;
    }
  }
  else {
    uVar6 = uVar6 - 1;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  return uVar6;
}

