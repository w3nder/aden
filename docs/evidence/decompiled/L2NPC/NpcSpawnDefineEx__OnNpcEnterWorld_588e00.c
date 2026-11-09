// void NpcSpawnDefineEx::OnNpcEnterWorld(CNPC* pNPC) @ 0x588e00 (L2NPC.exe)

/* void NpcSpawnDefineEx::OnNpcEnterWorld(CNPC* pNPC) */

void __thiscall NpcSpawnDefineEx::OnNpcEnterWorld(NpcSpawnDefineEx *this,CNPC *pNPC)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  CNPC *pNPC_00;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  CNPC *local_res10;
  ulonglong in_stack_ffffffffffffff88;
  LPCRITICAL_SECTION p_Var6;
  undefined1 local_60 [24];
  undefined1 local_48 [32];
  
  local_res10 = pNPC;
  if ((DAT_09d52628 & 1) == 0) {
    DAT_09d52628 = DAT_09d52628 | 1;
    DAT_09d52624 = FUN_0041abd0(L"void NpcSpawnDefineEx::OnNpcEnterWorld(CNPC* pNPC)");
    uVar5 = (undefined2)DAT_09d52624;
  }
  else {
    uVar5 = (undefined2)DAT_09d52624;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void NpcSpawnDefineEx::OnNpcEnterWorld(CNPC* pNPC)";
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) = (char)iVar1;
  CNPC::Save(pNPC);
  pNPC_00 = (CNPC *)(**(code **)(*(longlong *)pNPC + 0xa8))(pNPC,local_60);
  CNpcSpawnDefine::CheckZPos((CNpcSpawnDefine *)this,pNPC_00);
  FUN_0054f4d0(*(undefined8 *)(this + 0x170),pNPC);
  puVar2 = (undefined8 *)CNPCEventFactory::CreateCreatedEvent(pNPC,*(undefined4 *)(this + 0x238));
  if (puVar2 == (undefined8 *)0x0) {
    p_Var6 = (LPCRITICAL_SECTION)CONCAT44((int)(in_stack_ffffffffffffff88 >> 0x20),0x248);
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] CreateCreatedEvent failed",L".\\NpcSpawnDefine.cpp",
                 p_Var6);
  }
  else {
    (**(code **)(*(longlong *)pNPC + 0x340))(pNPC,puVar2);
    p_Var6 = (LPCRITICAL_SECTION)(in_stack_ffffffffffffff88 & 0xffffffffffffff00);
    (**(code **)*puVar2)(puVar2,".\\NpcSpawnDefine.cpp",0x244,1,p_Var6);
  }
  if (*(int *)(*(longlong *)(pNPC + 0x50) + 0x784) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(this + 0xd8);
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
    if (9999 < *(int *)(&DAT_007cfd90 + lVar3)) {
      FUN_004aaae0(&DAT_0638c7d0,2,L"Lock stack is small?? -_-;;; kuooo");
    }
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + lVar3) = 0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 8 + lVar3) =
         0;
    *(wchar_t **)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 0x10 + lVar3) =
         L"CriticalSection Lock";
    *(LPCRITICAL_SECTION *)
     (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 0x18 + lVar3) =
         lpCriticalSection;
    LOCK();
    *(int *)(&DAT_007cfd90 + lVar3) = *(int *)(&DAT_007cfd90 + lVar3) + 1;
    UNLOCK();
    EnterCriticalSection(lpCriticalSection);
    this[0x100] = (NpcSpawnDefineEx)0x1;
    (**(code **)(*(longlong *)local_res10 + 8))(local_res10,".\\NpcSpawnDefine.cpp",0x250,0);
    FUN_0055b290(this + 0x108,local_48,&local_res10);
    this[0x100] = (NpcSpawnDefineEx)0x0;
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
    if (*(int *)(&DAT_007cfd90 + lVar3) == 0) {
      p_Var6 = lpCriticalSection;
      FUN_004aaae0(&DAT_0638c7d0,2,
                   L"[%s][%d] NO WAY!!! trying to unlock the unlocked lock -_-;;; kuooo mansei",
                   L"CriticalSection Unlock",lpCriticalSection);
    }
    LOCK();
    *(int *)(&DAT_007cfd90 + lVar3) = *(int *)(&DAT_007cfd90 + lVar3) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + lVar3) = 0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 8 + lVar3) =
         0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 0x10 + lVar3)
         = 0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar3) * 0x20 + 0x18 + lVar3)
         = 0;
    LeaveCriticalSection(lpCriticalSection);
    puVar2 = (undefined8 *)
             MakerEventFactory::CreateNpcCreatedEvent
                       (*(undefined8 *)(this + 0x170),this,local_res10);
    if (puVar2 != (undefined8 *)0x0) {
      NpcMakerEx::HandleEvent(*(NpcMakerEx **)(this + 0x170),puVar2);
      (**(code **)*puVar2)
                (puVar2,".\\NpcSpawnDefine.cpp",0x25b,1,(ulonglong)p_Var6 & 0xffffffffffffff00);
    }
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}

