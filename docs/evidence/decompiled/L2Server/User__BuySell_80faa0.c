// User::BuySell() @ 0x80faa0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::BuySell() */

void __thiscall User::BuySell(User *this)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  longlong *plVar5;
  uint in_EDX;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_0e6c76f0 & 1) == 0) {
    DAT_0e6c76f0 = DAT_0e6c76f0 | 1;
    _DAT_0e6c76ec = FUN_00401500(u_User__BuySell___00a7ff48);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8);
  iVar7 = *(int *)(lVar2 + 0x4c158);
  lVar8 = (longlong)iVar7;
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) = u_User__BuySell___00a7ff48;
  if (iVar7 < 0) {
LAB_0080fb9e:
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                 u_d__work_l2server_ThreadSafeLibra_00976da0,0x84c,iVar7,uVar9);
  }
  else {
    iVar7 = *(int *)(lVar2 + 0x4c158);
    if (DAT_0e427b30 <= iVar7) goto LAB_0080fb9e;
    uVar4 = in_EDX & 0xfffff;
    if ((((uVar4 < 70000) && ((uint)(byte)(&DAT_00fae5d8)[uVar4] == (in_EDX >> 0x14 & 0x7f))) &&
        ((&DAT_00f25a58)[(ulonglong)uVar4 * 8 + (longlong)iVar7] != '\0')) &&
       (plVar5 = *(longlong **)(&DAT_00fbf748 + (ulonglong)uVar4 * 8), plVar5 != (longlong *)0x0)) {
      cVar3 = (**(code **)(*plVar5 + 0xf8))(plVar5);
      if (cVar3 != '\0') {
        plVar5 = (longlong *)(**(code **)(*plVar5 + 0x128))(plVar5);
        goto LAB_0080fbfa;
      }
    }
  }
  plVar5 = (longlong *)0x0;
LAB_0080fbfa:
  CObjectDB::GetName((CObjectDB *)&DAT_0bc5d810,(int)plVar5[5]);
  if ((char)plVar5[0x34b] == '\0') {
    (**(code **)(*plVar5 + 0x758))(plVar5,*(undefined8 *)(this + 0x2670));
  }
  else {
    (**(code **)(*plVar5 + 0x750))(plVar5,*(undefined8 *)(this + 0x2670));
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

