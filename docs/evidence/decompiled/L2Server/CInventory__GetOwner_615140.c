// CCreature *CInventory::GetOwner(void) @ 0x615140 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature *CInventory::GetOwner(void) */

CCreature * __thiscall CInventory::GetOwner(void *this)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  CCreature *pCVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_015de654 & 1) == 0) {
    DAT_015de654 = DAT_015de654 | 1;
    _DAT_015de650 = FUN_00401500(u_CCreature__CInventory__GetOwner__00a02c50);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8);
  iVar7 = *(int *)(lVar3 + 0x4c158);
  lVar8 = (longlong)iVar7;
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__CInventory__GetOwner__00a02c50;
  iVar1 = *(int *)this;
  if ((iVar1 < 0) || (DAT_00bf7170 <= iVar1)) {
    pCVar5 = (CCreature *)0x0;
  }
  else {
    uVar2 = *(uint *)(DAT_0e412100 + (longlong)iVar1 * 4);
    if (-1 < iVar7) {
      iVar7 = *(int *)(lVar3 + 0x4c158);
      if (iVar7 < DAT_0e427b30) {
        uVar4 = uVar2 & 0xfffff;
        if (uVar4 < 70000) {
          if ((uint)(byte)(&DAT_00fae5d8)[uVar4] == (uVar2 >> 0x14 & 0x7f)) {
            if ((&DAT_00f25a58)[(longlong)iVar7 + (ulonglong)uVar4 * 8] == '\0') {
              pCVar5 = (CCreature *)0x0;
            }
            else {
              pCVar5 = *(CCreature **)(&DAT_00fbf748 + (ulonglong)uVar4 * 8);
            }
          }
          else {
            pCVar5 = (CCreature *)0x0;
          }
        }
        else {
          pCVar5 = (CCreature *)0x0;
        }
        goto LAB_0061528e;
      }
    }
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                 u_d__work_l2server_ThreadSafeLibra_00976da0,0x84c,iVar7,uVar9);
    pCVar5 = (CCreature *)0x0;
  }
LAB_0061528e:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return pCVar5;
}

