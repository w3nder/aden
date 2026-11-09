// CParty *User::GetParty() @ 0x46e4d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CParty *User::GetParty() */

longlong __thiscall User::GetParty(User *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if ((DAT_00c6ab2c & 1) == 0) {
    DAT_00c6ab2c = DAT_00c6ab2c | 1;
    _DAT_00c6ab28 = FUN_00401500(u_CParty__User__GetParty___00999608);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8);
  iVar6 = *(int *)(lVar4 + 0x4c158);
  lVar7 = (longlong)iVar6;
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_CParty__User__GetParty___00999608;
  uVar2 = *(uint *)(this + 0x2868);
  if (uVar2 == 0) {
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
    return 0;
  }
  if (iVar6 < 0) {
LAB_0046e5e8:
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                 u_d__work_l2server_ThreadSafeLibra_00976da0,0x84c,iVar6,uVar8);
    lVar4 = 0;
  }
  else {
    iVar6 = *(int *)(lVar4 + 0x4c158);
    if (DAT_0e427b30 <= iVar6) goto LAB_0046e5e8;
    uVar3 = uVar2 & 0xfffff;
    if (uVar3 < 10000) {
      if ((uint)(byte)(&DAT_0bcd4dc8)[uVar3] == (uVar2 >> 0x14 & 0x7f)) {
        if ((&DAT_0bcc1548)[(ulonglong)uVar3 * 8 + (longlong)iVar6] == '\0') {
          lVar4 = 0;
        }
        else {
          lVar4 = *(longlong *)(&DAT_0bcd74d8 + (ulonglong)uVar3 * 8);
          if (lVar4 != 0) goto LAB_0046e627;
        }
      }
      else {
        lVar4 = 0;
      }
    }
    else {
      lVar4 = 0;
    }
  }
  *(undefined4 *)(this + 0x2868) = 0;
LAB_0046e627:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return lVar4;
}

