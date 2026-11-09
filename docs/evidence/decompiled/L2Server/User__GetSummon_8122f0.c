// CSummon* User::GetSummon() @ 0x8122f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSummon* User::GetSummon() */

CSummon * __thiscall User::GetSummon(User *this)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  uint uVar6;
  longlong *plVar7;
  User *pUVar8;
  CSummon *pCVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 uVar13;
  
  uVar13 = 0xfffffffffffffffe;
  if ((DAT_0e6c7760 & 1) == 0) {
    DAT_0e6c7760 = DAT_0e6c7760 | 1;
    _DAT_0e6c775c = FUN_00401500(u_CSummon__User__GetSummon___00a80678);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8);
  iVar11 = *(int *)(lVar3 + 0x4c158);
  lVar12 = (longlong)iVar11;
  iVar1 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar1) * 8) =
       u_CSummon__User__GetSummon___00a80678;
  uVar2 = *(uint *)(this + 0x2bf8);
  if (uVar2 == 0) {
    *(int *)(&DAT_01579d70 + lVar12 * 4) = *(int *)(&DAT_01579d70 + lVar12 * 4) + -1;
    return (CSummon *)0x0;
  }
  if (-1 < iVar11) {
    iVar11 = *(int *)(lVar3 + 0x4c158);
    if (iVar11 < DAT_0e427b30) {
      uVar6 = uVar2 & 0xfffff;
      if ((((uVar6 < 70000) && ((uint)(byte)(&DAT_00fae5d8)[uVar6] == (uVar2 >> 0x14 & 0x7f))) &&
          ((&DAT_00f25a58)[(longlong)iVar11 + (ulonglong)uVar6 * 8] != '\0')) &&
         ((plVar4 = *(longlong **)(&DAT_00fbf748 + (ulonglong)uVar6 * 8), plVar4 != (longlong *)0x0
          && (cVar5 = (**(code **)(*plVar4 + 0xf0))(plVar4), cVar5 != '\0')))) {
        plVar7 = (longlong *)(**(code **)(*plVar4 + 0x110))(plVar4);
        pUVar8 = (User *)(**(code **)(*plVar7 + 0x740))(plVar7);
        if (pUVar8 == this) {
          pCVar9 = (CSummon *)(**(code **)(*plVar4 + 0x110))(plVar4);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                               0x4c158) * 4) + -1;
          return pCVar9;
        }
      }
      goto LAB_00812493;
    }
  }
  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
               u_d__work_l2server_ThreadSafeLibra_00976da0,0x84c,iVar11,uVar13);
LAB_00812493:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return (CSummon *)0x0;
}

