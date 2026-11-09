// RoomInfoList *GlobalObject::GetRoomInfoList(int id) @ 0x51edc0 (L2NPC.exe)

/* RoomInfoList *GlobalObject::GetRoomInfoList(int id) */

RoomInfoList * __thiscall GlobalObject::GetRoomInfoList(GlobalObject *this,int id)

{
  LPCRITICAL_SECTION lpCriticalSection;
  wchar_t wVar1;
  int iVar2;
  RoomInfoList *pRVar3;
  ulonglong uVar4;
  undefined4 in_register_00000014;
  longlong lVar5;
  wchar_t *pwVar6;
  longlong lVar7;
  undefined2 uVar8;
  GlobalObject *local_68;
  longlong local_60;
  undefined1 local_58 [8];
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong local_38;
  
  if ((DAT_09d50fe0 & 1) == 0) {
    DAT_09d50fe0 = DAT_09d50fe0 | 1;
    DAT_09d50fdc = FUN_0041abd0(L"RoomInfoList *GlobalObject::GetRoomInfoList(int id)");
    uVar8 = (undefined2)DAT_09d50fdc;
  }
  else {
    uVar8 = (undefined2)DAT_09d50fdc;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       L"RoomInfoList *GlobalObject::GetRoomInfoList(int id)";
  lVar5 = lVar7 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) = (char)iVar2;
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x18);
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
  if (9999 < *(int *)(&DAT_007cfd90 + lVar5)) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"Lock stack is small?? -_-;;; kuooo");
  }
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + lVar5) = 0;
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 8 + lVar5) = 0;
  *(wchar_t **)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 0x10 + lVar5) =
       L".\\NPC.cpp";
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 0x18 + lVar5) =
       0x33a3;
  LOCK();
  *(int *)(&DAT_007cfd90 + lVar5) = *(int *)(&DAT_007cfd90 + lVar5) + 1;
  UNLOCK();
  EnterCriticalSection(lpCriticalSection);
  this[0x40] = (GlobalObject)0x1;
  local_38 = 7;
  local_40 = 0;
  local_50 = 0;
  uVar4 = 0xffffffffffffffff;
  pwVar6 = (wchar_t *)CONCAT44(in_register_00000014,id);
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar6;
    pwVar6 = pwVar6 + 1;
  } while (wVar1 != L'\0');
  FID_conflict_assign(local_58,(wchar_t *)CONCAT44(in_register_00000014,id),~uVar4 - 1);
  FUN_00523590(this + 0x48,&local_68,local_58);
  if (7 < local_38) {
    free((void *)CONCAT62(uStack_4e,local_50));
  }
  if ((local_68 == (GlobalObject *)0x0) || (local_68 != this + 0x48)) {
                    /* WARNING: Subroutine does not return */
    FUN_0042f8a0();
  }
  if (local_60 == *(longlong *)(this + 0x50)) {
    this[0x40] = (GlobalObject)0x0;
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
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 8 + lVar5) =
         0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 0x10 + lVar5)
         = 0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 0x18 + lVar5)
         = 0;
    LeaveCriticalSection(lpCriticalSection);
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    pRVar3 = (RoomInfoList *)0x0;
  }
  else {
    if (local_60 == *(longlong *)(local_68 + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_004301d0();
    }
    pRVar3 = *(RoomInfoList **)(local_60 + 0x40);
    this[0x40] = (GlobalObject)0x0;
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
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 8 + lVar5) =
         0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 0x10 + lVar5)
         = 0;
    *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar5) * 0x20 + 0x18 + lVar5)
         = 0;
    LeaveCriticalSection(lpCriticalSection);
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  }
  return pRVar3;
}

