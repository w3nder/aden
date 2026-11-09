// void User::EquipHenna(int nHennaId) @ 0x8079b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::EquipHenna(int nHennaId) */

void __thiscall User::EquipHenna(User *this,int nHennaId)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int nSociality;
  int iVar6;
  undefined4 uVar7;
  CHenna *pCVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  double local_48;
  double local_40;
  double local_38;
  
  if ((DAT_0e6c756c & 1) == 0) {
    DAT_0e6c756c = DAT_0e6c756c | 1;
    _DAT_0e6c7568 = FUN_00401500(u_void_User__EquipHenna_int_nHenna_00a7e690);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__EquipHenna_int_nHenna_00a7e690;
  pCVar8 = (CHenna *)CHennaDB::find(&DAT_0159a350,nHennaId);
  if (pCVar8 == (CHenna *)0x0) {
    uVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__henna_id_is_invalid___d_00a7e4b0,s___User_cpp_00a7b420,
                 0x3e1a,uVar5,nHennaId);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  uVar5 = *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0);
  plVar9 = (longlong *)
           CInventory::GetFirstItemByClassID(this + 0x5a0,*(undefined4 *)(pCVar8 + 0x230));
  if (plVar9 != (longlong *)0x0) {
    nSociality = (**(code **)(*plVar9 + 0x2c8))(plVar9);
    iVar2 = *(int *)(pCVar8 + 0x250);
    iVar3 = *(int *)(pCVar8 + 0x254);
    cVar1 = *(char *)(*(longlong *)(this + 0x588) + 0x440);
    cVar4 = CHenna::CanUse(pCVar8,uVar5,plVar9);
    if (cVar4 == '\0') {
      FUN_00410920(*(undefined8 *)(this + 0x2670),899);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    iVar6 = CInventory::GetAdenaAmount(this + 0x5a0);
    if (iVar6 < iVar3) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x117);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    iVar6 = GetEquipedHennaCount(this);
    if (cVar1 <= iVar6) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),900);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    CDB::EquipHenna((CDB *)&DAT_010488e0,(int)this,nSociality,iVar2);
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_48);
    lVar10 = *(longlong *)(this + 0x588);
    uVar5 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar7 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a7e610,0x3bb,uVar7,uVar5,
                 (int)local_48,(int)local_40,(int)local_38,*(undefined4 *)(lVar10 + 0xbc),
                 *(undefined4 *)(lVar10 + 0xc4),*(undefined4 *)(lVar10 + 0xc0),
                 *(undefined4 *)(lVar10 + 0x444),iVar3,iVar2,*(undefined4 *)(pCVar8 + 0x230),
                 lVar10 + 200,this + 0x27fc,nSociality);
    uVar11 = (ulonglong)_tls_index;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
               4) + -1;
  return;
}

