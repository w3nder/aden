// void CWareHouse::SendList(CSocket* pSocket, void * pCUserSocket) @ 0x4b8790 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWareHouse::SendList(CSocket* pSocket, void * pCUserSocket) */

void __thiscall CWareHouse::SendList(CWareHouse *this,CSocket *pSocket,void *pCUserSocket)

{
  MemoryObject *this_00;
  CItem *pCVar1;
  CWareHouse *pCVar2;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar3;
  HANDLE hFileMappingObject;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  CWareHouse *pCVar10;
  undefined1 auStack_2050 [4];
  CWareHouse *local_204c;
  int local_2048;
  int local_2044;
  int local_2040;
  int local_203c;
  int local_2038;
  CWareHouse *local_2034;
  int local_2030;
  CWareHouse *local_202c;
  CWareHouse *local_2028;
  int local_2024;
  CSocket *local_2020;
  CUser *local_201c;
  undefined4 local_2018;
  void *local_2014;
  undefined1 local_2010 [8192];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd466;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_2050;
  local_2020 = pSocket;
  local_2014 = pCUserSocket;
  ExceptionList = &local_c;
  local_202c = this;
  if ((DAT_01f4dbb8 & 1) == 0) {
    DAT_01f4dbb8 = DAT_01f4dbb8 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(pCUserSocket);
    _DAT_01f4dbb4 = extraout_EAX;
  }
  iVar9 = 0;
  iVar5 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar5 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar6 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar6 * 4) = this_00 + 1;
  *(undefined ***)(&DAT_008d4db0 + (int)(this_00 + iVar6 * 1000) * 4) = &PTR_DAT_00541150;
  local_4 = 0;
  local_2048 = 0;
  local_203c = 0;
  local_2044 = 0;
  local_2038 = 0;
  local_2040 = iVar5;
  if ((DAT_01f4dbb8 & 2) == 0) {
    DAT_01f4dbb8 = DAT_01f4dbb8 | 2;
    local_4 = 2;
    MemoryObject::CastItem(this_00);
    _DAT_01f4dbb0 = extraout_EAX_00;
  }
  iVar6 = *(int *)(iVar5 + 8);
  iVar8 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar8) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4._0_1_ = 3;
  local_2030 = 0;
  if (0 < *(int *)(this + 0x60)) {
    local_2034 = this + 0x40;
    local_204c = this + 0x34;
    do {
      pCVar10 = local_204c;
      FUN_0045cf70(0,0);
      local_2024 = **(int **)(pCVar10 + 4);
      local_2028 = pCVar10;
      while( true ) {
        iVar6 = local_2024;
        pCVar2 = local_2028;
        iVar5 = *(int *)(pCVar10 + 4);
        if ((local_2028 == (CWareHouse *)0x0) || (local_2028 != local_204c)) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar10 = local_2034;
        if (iVar6 == iVar5) break;
        if (pCVar2 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar6 == *(int *)(pCVar2 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar6 == *(int *)(pCVar2 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar1 = *(CItem **)(iVar6 + 0x10);
        if ((DAT_01f4dbb8 & 4) == 0) {
          DAT_01f4dbb8 = DAT_01f4dbb8 | 4;
          local_4._0_1_ = 4;
          if (DAT_008ce784 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)FUN_004d7434(0x10);
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                      L"CACHED_SHARED_GUARD");
              *puVar3 = hFileMappingObject;
              pvVar4 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar3[1] = pvVar4;
              puVar3[2] = (int)pvVar4 + 0x2ab9e4;
              puVar3[3] = 0;
            }
            DAT_008ce784 = puVar3;
          }
          _DAT_01f4dbac = FUN_00401420(L"in_code");
        }
        iVar5 = *(int *)(local_2040 + 8);
        iVar6 = *(int *)(&DAT_008ea678 + iVar5 * 4);
        *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar6 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar6) * 4) = L"in_code";
        local_4._0_1_ = 5;
        iVar5 = CItem::ItemType(pCVar1);
        iVar6 = CItem::Amount(pCVar1);
        uVar7 = CItem::Wished(pCVar1);
        uVar7 = CItem::Ident(pCVar1,uVar7);
        uVar7 = CItem::Bless(pCVar1,uVar7);
        uVar7 = CItem::Damaged(pCVar1,uVar7);
        uVar7 = CItem::Enchant(pCVar1,uVar7);
        uVar7 = CItem::Amount(pCVar1,uVar7);
        uVar7 = CItem::ItemType(pCVar1,uVar7);
        uVar7 = CItem::ItemID(pCVar1,uVar7);
        iVar8 = Assemble(local_2010 + iVar9,0x2000 - iVar9,"dddddddd",uVar7);
        if (iVar5 == 0x39) {
          local_203c = local_203c + iVar6;
        }
        local_2038 = local_2038 + iVar6;
        iVar5 = FUN_0045c700(iVar5);
        if (iVar5 != 0) {
          local_2044 = local_2044 + *(int *)(iVar5 + 0x204) * iVar6;
        }
        if (0 < iVar8) {
          iVar9 = iVar9 + iVar8;
          local_2048 = local_2048 + 1;
        }
        *(int *)(&DAT_008ea678 + *(int *)(local_2040 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_2040 + 8) * 4) + -1;
        local_4._0_1_ = 3;
        FUN_004632b0();
        pCVar10 = local_204c;
      }
      FUN_0045d1d0();
      local_204c = local_204c + 0xc;
      local_2030 = local_2030 + 1;
      local_2034 = pCVar10 + 0x20;
    } while (local_2030 < *(int *)(local_202c + 0x60));
    iVar5 = local_2040;
    this = local_202c;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) + -1;
  local_4._0_1_ = 1;
  CUserDb::GetUser(&DAT_01e95a58,&local_201c,*(undefined4 *)(this + 0x68),1);
  local_4._0_1_ = 6;
  if (local_201c != (CUser *)0x0) {
    CUser::CharAudit(local_201c,local_203c,local_2044,local_2038);
  }
  CSocket::Send(local_2020,local_2020,&DAT_0052c860,2,local_2014,local_2048,iVar9,local_2010);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_201c != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_201c)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2018,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

