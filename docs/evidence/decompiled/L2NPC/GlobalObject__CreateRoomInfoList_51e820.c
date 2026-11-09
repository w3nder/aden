// int GlobalObject::CreateRoomInfoList(WCHAR *id, int size) @ 0x51e820 (L2NPC.exe)

/* int GlobalObject::CreateRoomInfoList(WCHAR *id, int size) */

int __thiscall GlobalObject::CreateRoomInfoList(GlobalObject *this,WCHAR *id,int size)

{
  LPCRITICAL_SECTION lpCriticalSection;
  WCHAR WVar1;
  int iVar2;
  undefined8 extraout_RAX;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  GlobalObject *pGVar6;
  WCHAR *pWVar7;
  undefined4 in_register_00000084;
  longlong lVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  GlobalObject *local_a0;
  longlong local_98;
  undefined1 local_90 [8];
  undefined2 local_88;
  undefined6 uStack_86;
  undefined8 local_78;
  ulonglong local_70;
  undefined1 local_68 [8];
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong local_48;
  RoomInfoList *local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  if ((DAT_09d51e24 & 1) == 0) {
    DAT_09d51e24 = DAT_09d51e24 | 1;
    DAT_09d51e20 = FUN_0041abd0(L"int GlobalObject::CreateRoomInfoList(WCHAR *id, int size)",id,
                                CONCAT44(in_register_00000084,size));
    uVar9 = (undefined2)DAT_09d51e20;
  }
  else {
    uVar9 = (undefined2)DAT_09d51e20;
  }
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar2) * 8) =
       L"int GlobalObject::CreateRoomInfoList(WCHAR *id, int size)";
  lVar5 = lVar8 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar9;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar8) = (char)iVar2;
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
       0x338d;
  LOCK();
  *(int *)(&DAT_007cfd90 + lVar5) = *(int *)(&DAT_007cfd90 + lVar5) + 1;
  UNLOCK();
  EnterCriticalSection(lpCriticalSection);
  this[0x40] = (GlobalObject)0x1;
  local_48 = 7;
  local_50 = 0;
  local_60 = 0;
  uVar4 = 0xffffffffffffffff;
  pWVar7 = id;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    WVar1 = *pWVar7;
    pWVar7 = pWVar7 + 1;
  } while (WVar1 != L'\0');
  FID_conflict_assign(local_68,id,~uVar4 - 1);
  pGVar6 = this + 0x48;
  FUN_00523590(pGVar6,&local_a0,local_68);
  if (7 < local_48) {
    free((void *)CONCAT62(uStack_5e,local_60));
  }
  if ((local_a0 == (GlobalObject *)0x0) || (local_a0 != pGVar6)) {
                    /* WARNING: Subroutine does not return */
    FUN_0042f8a0();
  }
  if (local_98 == *(longlong *)(this + 0x50)) {
    local_40 = (RoomInfoList *)FUN_00619790(0x48);
    if (local_40 == (RoomInfoList *)0x0) {
      uVar10 = 0;
    }
    else {
      RoomInfoList::RoomInfoList(local_40,(int)id);
      uVar10 = extraout_RAX;
    }
    local_70 = 7;
    local_78 = 0;
    local_88 = 0;
    uVar4 = 0xffffffffffffffff;
    pWVar7 = id;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      WVar1 = *pWVar7;
      pWVar7 = pWVar7 + 1;
    } while (WVar1 != L'\0');
    FID_conflict_assign(local_90,id,~uVar4 - 1);
    puVar3 = (undefined8 *)FUN_005232d0(pGVar6,local_90);
    *puVar3 = uVar10;
    if (7 < local_70) {
      free((void *)CONCAT62(uStack_86,local_88));
    }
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
    iVar2 = 1;
  }
  else {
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
    iVar2 = 0;
  }
  return iVar2;
}

