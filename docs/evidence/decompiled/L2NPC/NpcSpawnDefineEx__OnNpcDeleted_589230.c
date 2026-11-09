// void NpcSpawnDefineEx::OnNpcDeleted() @ 0x589230 (L2NPC.exe)

/* void NpcSpawnDefineEx::OnNpcDeleted() */

void __thiscall NpcSpawnDefineEx::OnNpcDeleted(NpcSpawnDefineEx *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  CNPC *pCVar2;
  undefined8 *puVar3;
  CNPC *in_RDX;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  CNPC *local_res10;
  ulonglong in_stack_ffffffffffffffb8;
  LPCRITICAL_SECTION p_Var7;
  
  local_res10 = in_RDX;
  if ((DAT_09d523f0 & 1) == 0) {
    DAT_09d523f0 = DAT_09d523f0 | 1;
    DAT_09d523ec = FUN_0041abd0(L"void NpcSpawnDefineEx::OnNpcDeleted()");
    uVar6 = (undefined2)DAT_09d523ec;
  }
  else {
    uVar6 = (undefined2)DAT_09d523ec;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"void NpcSpawnDefineEx::OnNpcDeleted()";
  lVar4 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) = (char)iVar1;
  FUN_005245c0(&DAT_09d367b0,0);
  pCVar2 = local_res10;
  LOCK();
  *(int *)(DAT_09d367c0 + 0x30) = *(int *)(DAT_09d367c0 + 0x30) + 1;
  UNLOCK();
  NpcMakerEx::UnregisterNpc(*(NpcMakerEx **)(this + 0x170),local_res10);
  if (*(int *)(*(longlong *)(pCVar2 + 0x50) + 0x784) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(this + 0xd8);
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
    if (9999 < *(int *)(&DAT_007cfd90 + lVar4)) {
      FUN_004aaae0(&DAT_0638c7d0,2,L"Lock stack is small?? -_-;;; kuooo");
    }
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar4) * 0x20 + lVar4) = 0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar4) * 0x20 + 8 + lVar4) =
         0;
    *(wchar_t **)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar4) * 0x20 + 0x10 + lVar4) =
         L"CriticalSection Lock";
    *(LPCRITICAL_SECTION *)
     (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar4) * 0x20 + 0x18 + lVar4) =
         lpCriticalSection;
    LOCK();
    *(int *)(&DAT_007cfd90 + lVar4) = *(int *)(&DAT_007cfd90 + lVar4) + 1;
    UNLOCK();
    EnterCriticalSection(lpCriticalSection);
    this[0x100] = (NpcSpawnDefineEx)0x1;
    FUN_0055b400(this + 0x108,&local_res10);
    p_Var7 = (LPCRITICAL_SECTION)(in_stack_ffffffffffffffb8 & 0xffffffffffffff00);
    (*(code *)**(undefined8 **)local_res10)(local_res10,".\\NpcSpawnDefine.cpp",0x274,0,p_Var7);
    this[0x100] = (NpcSpawnDefineEx)0x0;
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
    if (*(int *)(&DAT_007cfd90 + lVar4) == 0) {
      p_Var7 = lpCriticalSection;
      FUN_004aaae0(&DAT_0638c7d0,2,
                   L"[%s][%d] NO WAY!!! trying to unlock the unlocked lock -_-;;; kuooo mansei",
                   L"CriticalSection Unlock",lpCriticalSection);
    }
    LOCK();
    *(int *)(&DAT_007cfd90 + lVar4) = *(int *)(&DAT_007cfd90 + lVar4) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar4) * 0x20 + lVar4) = 0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar4) * 0x20 + 8 + lVar4) =
         0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar4) * 0x20 + 0x10 + lVar4)
         = 0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar4) * 0x20 + 0x18 + lVar4)
         = 0;
    LeaveCriticalSection(lpCriticalSection);
    puVar3 = (undefined8 *)
             MakerEventFactory::CreateNpcDeletedEvent
                       (*(undefined8 *)(this + 0x170),this,local_res10);
    if (puVar3 != (undefined8 *)0x0) {
      NpcMakerEx::HandleEvent(*(NpcMakerEx **)(this + 0x170),puVar3);
      (**(code **)*puVar3)
                (puVar3,".\\NpcSpawnDefine.cpp",0x27f,1,(ulonglong)p_Var7 & 0xffffffffffffff00);
    }
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  else {
    NpcMakerEx::DecreaseTotal(*(NpcMakerEx **)(this + 0x170),1);
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  return;
}

