// void CNpcMaker::SetEventName(const WCHAR *EventName) @ 0x54d160 (L2NPC.exe)

/* void CNpcMaker::SetEventName(const WCHAR *EventName) */

void __thiscall
CNpcMaker::SetEventName(CNpcMaker *this,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  wchar_t wVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  longlong lVar6;
  longlong lVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_09d52658 & 1) == 0) {
    DAT_09d52658 = DAT_09d52658 | 1;
    DAT_09d52654 = FUN_0041abd0(L"void CNpcMaker::SetEventName(const WCHAR *EventName)");
    uVar8 = (undefined2)DAT_09d52654;
  }
  else {
    uVar8 = (undefined2)DAT_09d52654;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       L"void CNpcMaker::SetEventName(const WCHAR *EventName)";
  lVar6 = DAT_020fc690;
  lVar3 = lVar7 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(lVar6 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar6 + 0x10) + 10000 + lVar7) = (char)iVar2;
  uVar4 = 0xffffffffffffffff;
  pwVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  FID_conflict_assign(this + 0x1c8,param_2,~uVar4 - 1);
  *(undefined4 *)(this + 0x1c) = 8;
  CNpcMakerDB::RegisterNpcPosEvent((CNpcMakerDB *)&DAT_0638dc50,param_2,this,param_4,uVar9);
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  return;
}

