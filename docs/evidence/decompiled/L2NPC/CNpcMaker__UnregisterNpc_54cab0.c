// void CNpcMaker::UnregisterNpc(CNPC *pNPC) @ 0x54cab0 (L2NPC.exe)

/* void CNpcMaker::UnregisterNpc(CNPC *pNPC) */

void __thiscall CNpcMaker::UnregisterNpc(CNpcMaker *this,CNPC *pNPC)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  CNPC *pCVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  CNPC *local_res10;
  ulonglong in_stack_ffffffffffffffb8;
  
  local_res10 = pNPC;
  if ((DAT_09d518bc & 1) == 0) {
    DAT_09d518bc = DAT_09d518bc | 1;
    DAT_09d518b8 = FUN_0041abd0(L"void CNpcMaker::UnregisterNpc(CNPC *pNPC)");
    uVar5 = (undefined2)DAT_09d518b8;
  }
  else {
    uVar5 = (undefined2)DAT_09d518b8;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void CNpcMaker::UnregisterNpc(CNPC *pNPC)";
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) = (char)iVar1;
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x38);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
  if (9999 < *(int *)(&DAT_007cfd90 + lVar3)) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"Lock stack is small?? -_-;;; kuooo");
  }
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + lVar3) = 0;
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 8 + lVar3) = 0;
  *(wchar_t **)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 0x10 + lVar3) =
       L"CriticalSection Lock";
  *(LPCRITICAL_SECTION *)
   (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 0x18 + lVar3) =
       lpCriticalSection;
  LOCK();
  *(int *)(&DAT_007cfd90 + lVar3) = *(int *)(&DAT_007cfd90 + lVar3) + 1;
  UNLOCK();
  EnterCriticalSection(lpCriticalSection);
  pCVar2 = local_res10;
  this[0x60] = (CNpcMaker)0x1;
  if (0 < *(int *)(local_res10 + 0x248)) {
    FUN_00521950(this + 400);
  }
  FUN_0055b400(this + 0x68,&local_res10);
  (*(code *)**(undefined8 **)pCVar2)
            (pCVar2,".\\NpcMaker.cpp",0x3a0,0,in_stack_ffffffffffffffb8 & 0xffffffffffffff00);
  this[0x60] = (CNpcMaker)0x0;
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
  if (*(int *)(&DAT_007cfd90 + lVar3) == 0) {
    FUN_004aaae0(&DAT_0638c7d0,2,
                 L"[%s][%d] NO WAY!!! trying to unlock the unlocked lock -_-;;; kuooo mansei",
                 L"CriticalSection Unlock",lpCriticalSection);
  }
  LOCK();
  *(int *)(&DAT_007cfd90 + lVar3) = *(int *)(&DAT_007cfd90 + lVar3) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + lVar3) = 0;
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 8 + lVar3) = 0;
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 0x10 + lVar3) =
       0;
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 0x18 + lVar3) =
       0;
  LeaveCriticalSection(lpCriticalSection);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}

