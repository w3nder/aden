// void User::SendHennaItemInfo(int nHennaId) @ 0x807380 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendHennaItemInfo(int nHennaId) */

void __thiscall User::SendHennaItemInfo(User *this,int nHennaId)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  int iVar13;
  CHenna *pCVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  char cVar18;
  ulonglong uVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  
  if ((DAT_0e6c755c & 1) == 0) {
    DAT_0e6c755c = DAT_0e6c755c | 1;
    _DAT_0e6c7558 = FUN_00401500(u_void_User__SendHennaItemInfo_int_00a7e500);
  }
  uVar19 = (ulonglong)_tls_index;
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar17 * 4);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SendHennaItemInfo_int_00a7e500;
  pCVar14 = (CHenna *)CHennaDB::find(&DAT_0159a350,nHennaId);
  if (pCVar14 == (CHenna *)0x0) {
    uVar12 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__henna_id_is_invalid___d_00a7e4b0,s___User_cpp_00a7b420,
                 0x3dd0,uVar12,nHennaId);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    lVar17 = CInventory::GetFirstItemByClassID(this + 0x5a0,*(undefined4 *)(pCVar14 + 0x230));
    if (lVar17 == 0) {
      uVar12 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__henna_item_is_not_exist_00a7e440,s___User_cpp_00a7b420
                   ,0x3df5,uVar12,*(undefined4 *)(pCVar14 + 8));
    }
    else {
      uVar12 = *(undefined4 *)(pCVar14 + 8);
      uVar2 = *(undefined4 *)(pCVar14 + 0x230);
      uVar3 = *(undefined4 *)(*(longlong *)(lVar17 + 0x30) + 0x68);
      uVar4 = *(undefined4 *)(pCVar14 + 0x254);
      uVar11 = CHenna::CanUse(pCVar14,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),lVar17);
      iVar13 = CInventory::GetAdenaAmount(this + 0x5a0);
      lVar17 = *(longlong *)(this + 0x588);
      iVar1 = *(int *)(lVar17 + 0x41c);
      iVar5 = *(int *)(lVar17 + 0x420);
      iVar6 = *(int *)(lVar17 + 0x424);
      iVar7 = *(int *)(lVar17 + 0x428);
      iVar8 = *(int *)(lVar17 + 0x42c);
      iVar9 = *(int *)(lVar17 + 0x430);
      iVar10 = *(int *)(this + 0x838);
      iVar16 = *(int *)(pCVar14 + 0x244) + iVar10;
      iVar15 = 5;
      if (iVar16 < 5) {
        iVar15 = iVar16;
      }
      if ((iVar15 - iVar10) + iVar1 < 2) {
        cVar24 = '\x01';
      }
      else {
        iVar15 = 5;
        if (iVar16 < 5) {
          iVar15 = iVar16;
        }
        cVar24 = ((char)iVar15 - (char)iVar10) + (char)iVar1;
      }
      iVar10 = *(int *)(this + 0x83c);
      iVar16 = *(int *)(pCVar14 + 0x238) + iVar10;
      iVar15 = 5;
      if (iVar16 < 5) {
        iVar15 = iVar16;
      }
      if ((iVar15 - iVar10) + iVar5 < 2) {
        cVar23 = '\x01';
      }
      else {
        iVar15 = 5;
        if (iVar16 < 5) {
          iVar15 = iVar16;
        }
        cVar23 = ((char)iVar15 - (char)iVar10) + (char)iVar5;
      }
      iVar10 = *(int *)(this + 0x840);
      iVar16 = *(int *)(pCVar14 + 0x23c) + iVar10;
      iVar15 = 5;
      if (iVar16 < 5) {
        iVar15 = iVar16;
      }
      if ((iVar15 - iVar10) + iVar6 < 2) {
        cVar22 = '\x01';
      }
      else {
        iVar15 = 5;
        if (iVar16 < 5) {
          iVar15 = iVar16;
        }
        cVar22 = ((char)iVar15 - (char)iVar10) + (char)iVar6;
      }
      iVar10 = *(int *)(this + 0x844);
      iVar16 = *(int *)(pCVar14 + 0x248) + iVar10;
      iVar15 = 5;
      if (iVar16 < 5) {
        iVar15 = iVar16;
      }
      if ((iVar15 - iVar10) + iVar7 < 2) {
        cVar21 = '\x01';
      }
      else {
        iVar15 = 5;
        if (iVar16 < 5) {
          iVar15 = iVar16;
        }
        cVar21 = ((char)iVar15 - (char)iVar10) + (char)iVar7;
      }
      iVar10 = *(int *)(this + 0x848);
      iVar16 = *(int *)(pCVar14 + 0x240) + iVar10;
      iVar15 = 5;
      if (iVar16 < 5) {
        iVar15 = iVar16;
      }
      if ((iVar15 - iVar10) + iVar8 < 2) {
        cVar18 = '\x01';
      }
      else {
        iVar15 = 5;
        if (iVar16 < 5) {
          iVar15 = iVar16;
        }
        cVar18 = ((char)iVar15 - (char)iVar10) + (char)iVar8;
      }
      iVar10 = *(int *)(this + 0x84c);
      iVar16 = *(int *)(pCVar14 + 0x24c) + iVar10;
      iVar15 = 5;
      if (iVar16 < 5) {
        iVar15 = iVar16;
      }
      if ((iVar15 - iVar10) + iVar9 < 2) {
        cVar20 = '\x01';
      }
      else {
        iVar15 = 5;
        if (iVar16 < 5) {
          iVar15 = iVar16;
        }
        cVar20 = ((char)iVar15 - (char)iVar10) + (char)iVar9;
      }
      lVar17 = (**(code **)(*(longlong *)this + 0x58))(this);
      CSocket::Send(*(CSocket **)(lVar17 + 0x2670),s_cdddddddcdcdcdcdcdc_00a7e498,0xe3,uVar12,uVar2,
                    uVar3,uVar4,uVar11,iVar13,iVar1,(int)cVar24,iVar5,(int)cVar23,iVar6,(int)cVar22,
                    iVar7,(int)cVar21,iVar8,(int)cVar18,iVar9,(int)cVar20);
      uVar19 = (ulonglong)_tls_index;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

