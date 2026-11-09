// bool User::SetSnoop(int nSnoopGmId) @ 0x812cb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SetSnoop(int nSnoopGmId) */

bool __thiscall User::SetSnoop(User *this,int nSnoopGmId)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  User *pUVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  if ((DAT_0e6c7788 & 1) == 0) {
    DAT_0e6c7788 = DAT_0e6c7788 | 1;
    _DAT_0e6c7784 = FUN_00401500(u_bool_User__SetSnoop_int_nSnoopGm_00a808a0);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8);
  iVar8 = *(int *)(lVar2 + 0x4c158);
  lVar9 = (longlong)iVar8;
  iVar1 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__SetSnoop_int_nSnoopGm_00a808a0;
  if ((0 < nSnoopGmId) && (0 < *(int *)(this + 0x1a58))) {
    *(int *)(&DAT_01579d70 + lVar9 * 4) = *(int *)(&DAT_01579d70 + lVar9 * 4) + -1;
    return false;
  }
  if (nSnoopGmId != 0) {
    if (-1 < iVar8) {
      iVar8 = *(int *)(lVar2 + 0x4c158);
      if (iVar8 < DAT_0e427b30) {
        uVar5 = nSnoopGmId & 0xfffff;
        if ((((uVar5 < 70000) &&
             ((uint)(byte)(&DAT_00fae5d8)[uVar5] == ((uint)nSnoopGmId >> 0x14 & 0x7f))) &&
            ((&DAT_00f25a58)[(longlong)iVar8 + (ulonglong)uVar5 * 8] != '\0')) &&
           ((plVar3 = *(longlong **)(&DAT_00fbf748 + (ulonglong)uVar5 * 8),
            plVar3 != (longlong *)0x0 &&
            (cVar4 = (**(code **)(*plVar3 + 0x28))(plVar3), cVar4 != '\0')))) {
          pUVar6 = (User *)(**(code **)(*plVar3 + 0x58))(plVar3);
          SetSnoopClient(pUVar6,*(int *)(this + 0x24));
          *(int *)(this + 0x1a58) = nSnoopGmId;
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                         0x4c158) * 4) + -1;
          return true;
        }
        goto LAB_00812f34;
      }
    }
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                 u_d__work_l2server_ThreadSafeLibra_00976da0,0x84c,iVar8,uVar10);
LAB_00812f34:
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if (-1 < iVar8) {
    iVar8 = *(int *)(lVar2 + 0x4c158);
    if (iVar8 < DAT_0e427b30) {
      uVar5 = *(uint *)(this + 0x1a58) & 0xfffff;
      if (((uVar5 < 70000) &&
          ((uint)(byte)(&DAT_00fae5d8)[uVar5] == (*(uint *)(this + 0x1a58) >> 0x14 & 0x7f))) &&
         (((&DAT_00f25a58)[(longlong)iVar8 + (ulonglong)uVar5 * 8] != '\0' &&
          ((plVar3 = *(longlong **)(&DAT_00fbf748 + (ulonglong)uVar5 * 8), plVar3 != (longlong *)0x0
           && (cVar4 = (**(code **)(*plVar3 + 0x28))(plVar3), cVar4 != '\0')))))) {
        pUVar6 = (User *)(**(code **)(*plVar3 + 0x58))(plVar3);
        SetSnoopClient(pUVar6,0);
      }
      goto LAB_00812e2d;
    }
  }
  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
               u_d__work_l2server_ThreadSafeLibra_00976da0,0x84c,iVar8,uVar10);
LAB_00812e2d:
  *(undefined4 *)(this + 0x1a58) = 0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

