// void NpcSpawnDefineEx::SendScriptEvent(int arg1, int arg2, int arg3) @ 0x587a10 (L2NPC.exe)

/* WARNING: Removing unreachable block (ram,0x00587d59) */
/* void NpcSpawnDefineEx::SendScriptEvent(int arg1, int arg2, int arg3) */

void __thiscall NpcSpawnDefineEx::SendScriptEvent(NpcSpawnDefineEx *this,int arg1,int arg2,int arg3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined2 uVar8;
  
  if ((DAT_09d52408 & 1) == 0) {
    DAT_09d52408 = DAT_09d52408 | 1;
    DAT_09d52404 = FUN_0041abd0(
                               L"void NpcSpawnDefineEx::SendScriptEvent(int arg1, int arg2, int arg3)"
                               );
    uVar8 = (undefined2)DAT_09d52404;
  }
  else {
    uVar8 = (undefined2)DAT_09d52404;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       L"void NpcSpawnDefineEx::SendScriptEvent(int arg1, int arg2, int arg3)";
  lVar5 = lVar7 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) = (char)iVar2;
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0xd8);
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
  if (9999 < *(int *)(&DAT_007cfd90 + lVar5)) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"Lock stack is small?? -_-;;; kuooo");
  }
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + lVar5) = 0;
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 8 + lVar5) = 0;
  *(wchar_t **)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 0x10 + lVar5) =
       L"CriticalSection Lock";
  *(LPCRITICAL_SECTION *)
   (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 0x18 + lVar5) =
       lpCriticalSection;
  LOCK();
  *(int *)(&DAT_007cfd90 + lVar5) = *(int *)(&DAT_007cfd90 + lVar5) + 1;
  UNLOCK();
  EnterCriticalSection(lpCriticalSection);
  this[0x100] = (NpcSpawnDefineEx)0x1;
  plVar6 = (longlong *)**(undefined8 **)(this + 0x110);
  plVar4 = *(longlong **)(this + 0x110);
  while( true ) {
    if (plVar6 == plVar4) {
      this[0x100] = (NpcSpawnDefineEx)0x0;
      lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
      if (*(int *)(&DAT_007cfd90 + lVar5) == 0) {
        FUN_004aaae0(&DAT_0638c7d0,2,
                     L"[%s][%d] NO WAY!!! trying to unlock the unlocked lock -_-;;; kuooo mansei",
                     L"CriticalSection Unlock",lpCriticalSection);
      }
      LOCK();
      *(int *)(&DAT_007cfd90 + lVar5) = *(int *)(&DAT_007cfd90 + lVar5) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + lVar5) = 0;
      *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 8 + lVar5)
           = 0;
      *(undefined8 *)
       (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 0x10 + lVar5) = 0;
      *(undefined8 *)
       (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 0x18 + lVar5) = 0;
      LeaveCriticalSection(lpCriticalSection);
      lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
      return;
    }
    if (plVar6 == *(longlong **)(this + 0x110)) break;
    GlobalObject::SendScriptEventEx
              ((GlobalObject *)&PTR_PTR_0077e200,*(undefined8 *)(plVar6[3] + 0x50),arg1,arg2,arg3);
    if (*(char *)((longlong)plVar6 + 0x21) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00566ba0();
    }
    plVar4 = (longlong *)plVar6[2];
    if (*(char *)((longlong)plVar4 + 0x21) == '\0') {
      cVar1 = *(char *)(*plVar4 + 0x21);
      plVar6 = plVar4;
      plVar4 = (longlong *)*plVar4;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar4 + 0x21);
        plVar6 = plVar4;
        plVar4 = (longlong *)*plVar4;
      }
    }
    else {
      cVar1 = *(char *)(plVar6[1] + 0x21);
      plVar3 = (longlong *)plVar6[1];
      plVar4 = plVar6;
      while ((plVar6 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)plVar6[2]))) {
        cVar1 = *(char *)(plVar6[1] + 0x21);
        plVar3 = (longlong *)plVar6[1];
        plVar4 = plVar6;
      }
    }
    plVar4 = *(longlong **)(this + 0x110);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00566ba0();
}

