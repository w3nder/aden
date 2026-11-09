// bool User::IsInBlockList(WCHAR * pwCharName) @ 0x821d80 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x00821e59) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IsInBlockList(WCHAR * pwCharName) */

bool __thiscall User::IsInBlockList(User *this,WCHAR *pwCharName)

{
  User *pUVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  int iVar5;
  wchar_t *_Str1;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  if ((DAT_0e6c7908 & 1) == 0) {
    DAT_0e6c7908 = DAT_0e6c7908 | 1;
    _DAT_0e6c7904 = FUN_00401500(u_bool_User__IsInBlockList_WCHAR___00a82680);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar5) * 8) =
       u_bool_User__IsInBlockList_WCHAR___00a82680;
  pUVar1 = this + 0x27b8;
  FUN_00781880(pUVar1,0,0);
  plVar7 = (longlong *)**(undefined8 **)(this + 0x27a8);
  while( true ) {
    if (plVar7 == *(longlong **)(this + 0x27a8)) {
      FUN_00781cf0(pUVar1);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
    if (plVar7 == *(longlong **)(this + 0x27a8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar7 == *(longlong **)(this + 0x27a8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if ((ulonglong)plVar7[8] < 8) {
      _Str1 = (wchar_t *)(plVar7 + 5);
    }
    else {
      _Str1 = (wchar_t *)plVar7[5];
    }
    iVar5 = _wcsicmp(_Str1,pwCharName);
    if (iVar5 == 0) break;
    if (*(char *)((longlong)plVar7 + 0x49) == '\0') {
      plVar3 = (longlong *)plVar7[2];
      if (*(char *)((longlong)plVar3 + 0x49) == '\0') {
        cVar2 = *(char *)(*plVar3 + 0x49);
        plVar7 = plVar3;
        plVar3 = (longlong *)*plVar3;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*plVar3 + 0x49);
          plVar7 = plVar3;
          plVar3 = (longlong *)*plVar3;
        }
      }
      else {
        cVar2 = *(char *)(plVar7[1] + 0x49);
        plVar4 = (longlong *)plVar7[1];
        plVar3 = plVar7;
        while ((plVar7 = plVar4, cVar2 == '\0' && (plVar3 == (longlong *)plVar7[2]))) {
          cVar2 = *(char *)(plVar7[1] + 0x49);
          plVar4 = (longlong *)plVar7[1];
          plVar3 = plVar7;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  FUN_00781cf0(pUVar1);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

