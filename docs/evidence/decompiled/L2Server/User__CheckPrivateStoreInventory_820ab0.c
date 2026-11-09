// bool User::CheckPrivateStoreInventory() @ 0x820ab0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::CheckPrivateStoreInventory() */

bool __thiscall User::CheckPrivateStoreInventory(User *this)

{
  char cVar1;
  longlong *plVar2;
  CSocket *pCVar3;
  longlong *plVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  bool bVar14;
  double dVar15;
  
  if ((DAT_0e6c78e8 & 1) == 0) {
    DAT_0e6c78e8 = DAT_0e6c78e8 | 1;
    _DAT_0e6c78e4 = FUN_00401500(u_bool_User__CheckPrivateStoreInve_00a82480);
  }
  uVar13 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar11 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar11) * 8) =
       u_bool_User__CheckPrivateStoreInve_00a82480;
  bVar14 = false;
  iVar11 = 0;
  iVar12 = 0;
  lVar9 = (**(code **)(*(longlong *)this + 0x58))(this);
  plVar10 = (longlong *)**(undefined8 **)(lVar9 + 0x26d8);
  while( true ) {
    lVar7 = (**(code **)(*(longlong *)this + 0x58))(this);
    plVar2 = *(longlong **)(lVar7 + 0x26d8);
    if (lVar9 + 0x26d0 != lVar7 + 0x26d0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar10 == plVar2) break;
    if (plVar10 == *(longlong **)(lVar9 + 0x26d8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar7 = plVar10[4];
    lVar8 = CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810);
    if (lVar8 == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__CItem__FindObjectSP_Fai_00a82370,u___User_cpp_00a7b5c8
                   ,0x2f26);
    }
    else {
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 + *(int *)(*(longlong *)(lVar8 + 0x38) + 0x14) * *(int *)(lVar7 + 0x14);
    }
    if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
      plVar2 = (longlong *)plVar10[2];
      if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x29);
        plVar10 = plVar2;
        plVar2 = (longlong *)*plVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x29);
          plVar10 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(plVar10[1] + 0x29);
        plVar4 = (longlong *)plVar10[1];
        plVar2 = plVar10;
        while ((plVar10 = plVar4, cVar1 == '\0' && (plVar2 == (longlong *)plVar10[2]))) {
          cVar1 = *(char *)(plVar10[1] + 0x29);
          plVar4 = (longlong *)plVar10[1];
          plVar2 = plVar10;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  iVar5 = CInventory::GetTotalCount(this + 0x5a0);
  uVar6 = (**(code **)(*(longlong *)this + 0x540))(this);
  if (uVar6 < (uint)(iVar5 + iVar11)) {
    lVar9 = (**(code **)(*(longlong *)this + 0x58))(this);
    pCVar3 = *(CSocket **)(lVar9 + 0x2670);
    if ((DAT_00c01a2c & 1) == 0) {
      DAT_00c01a2c = DAT_00c01a2c | 1;
      _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
    }
    lVar9 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
    iVar11 = *(int *)(&DAT_01579d70 + lVar9 * 4);
    *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar11 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar11) * 8) =
         u_void_SendSystemMessage_unsigned_i_009799a0;
    CSocket::Send(pCVar3,&DAT_00979998,100,0x473,0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    bVar14 = true;
  }
  iVar11 = *(int *)(this + 0x5b0);
  dVar15 = (double)(**(code **)(*(longlong *)this + 0x660))(this);
  if ((uint)(longlong)
            (dVar15 * ((double)*(int *)(this + 0x938) + _DAT_00a7b080) * *(double *)(this + 0x930))
      < (uint)(iVar11 + iVar12)) {
    lVar9 = (**(code **)(*(longlong *)this + 0x58))(this);
    pCVar3 = *(CSocket **)(lVar9 + 0x2670);
    if ((DAT_00c01a2c & 1) == 0) {
      DAT_00c01a2c = DAT_00c01a2c | 1;
      _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
    }
    lVar9 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
    iVar11 = *(int *)(&DAT_01579d70 + lVar9 * 4);
    *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar11 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar11) * 8) =
         u_void_SendSystemMessage_unsigned_i_009799a0;
    CSocket::Send(pCVar3,&DAT_00979998,100,0x473,0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    bVar14 = true;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
               4) + -1;
  return bVar14;
}

