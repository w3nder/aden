// BOOL CDesirePQ::SendNoDesireEvent() @ 0x453e10 (L2NPC.exe)

/* BOOL CDesirePQ::SendNoDesireEvent() */

BOOL __thiscall CDesirePQ::SendNoDesireEvent(void *this)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined2 uVar7;
  uint in_stack_ffffffffffffffd8;
  
  if ((DAT_09d52100 & 1) == 0) {
    DAT_09d52100 = DAT_09d52100 | 1;
    DAT_09d520fc = FUN_0041abd0(L"BOOL CDesirePQ::SendNoDesireEvent()");
    uVar7 = (undefined2)DAT_09d520fc;
  }
  else {
    uVar7 = (undefined2)DAT_09d520fc;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"BOOL CDesirePQ::SendNoDesireEvent()";
  lVar6 = DAT_020fc690;
  lVar4 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar7;
  *(undefined2 *)(*(longlong *)(lVar6 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar5 + 10000 + *(longlong *)(lVar6 + 0x10)) = (char)iVar1;
  if (*(longlong *)((longlong)this + 0x30) == 0) {
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(lVar4 + 10000 + *(longlong *)(lVar6 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined8 *)CNPCEventFactory::CreateNoDesireEvent();
    if (puVar3 == (undefined8 *)0x0) {
      FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] Event failed",L".\\DesirePQ.cpp",0x20);
      lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
      uVar2 = 0;
    }
    else {
      iVar1 = (**(code **)(**(longlong **)((longlong)this + 0x30) + 0x340))
                        (*(longlong **)((longlong)this + 0x30),puVar3);
      (**(code **)*puVar3)(puVar3,".\\DesirePQ.cpp",0x1d,1,in_stack_ffffffffffffffd8 & 0xffffff00);
      uVar2 = (uint)(iVar1 != 0);
      lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    }
  }
  return uVar2;
}

