// void CWareHouse::SendDepositItemsListEx(CSocket* pSocket, const unsigned char* packet) @ 0x4ba620 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWareHouse::SendDepositItemsListEx(CSocket* pSocket, const unsigned char* packet) */

void __thiscall
CWareHouse::SendDepositItemsListEx(CWareHouse *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  CItem *pCVar3;
  CWareHouse *pCVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar5;
  HANDLE hFileMappingObject;
  LPVOID pvVar6;
  undefined4 uVar7;
  int iVar8;
  MemoryObject *this_00;
  int iVar9;
  CWareHouse *pCVar10;
  undefined1 auStack_204c [4];
  CWareHouse *local_2048;
  int local_2044;
  CWareHouse *local_2040;
  CWareHouse *local_203c;
  undefined4 local_2038;
  CSocket *local_2034;
  int local_2030;
  undefined4 local_202c;
  int local_2028;
  undefined4 local_2024;
  CWareHouse *local_2020;
  int local_201c;
  undefined4 local_2018;
  undefined4 local_2014;
  undefined1 local_2010 [8192];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd77b;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_204c;
  local_2014 = param_2;
  ExceptionList = &local_c;
  local_203c = this;
  if ((DAT_01f4dc38 & 1) == 0) {
    DAT_01f4dc38 = DAT_01f4dc38 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc34 = extraout_EAX;
  }
  iVar8 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar9 = *(int *)(iVar8 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar9 * 4);
  *(int *)(&DAT_008ea678 + iVar9 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar9 * 1000 + iVar1) * 4) = &PTR_DAT_005415b8;
  local_4 = 1;
  local_2034 = (CSocket *)0x0;
  local_202c = 0;
  local_2018 = 0;
  local_2024 = 0;
  local_2038 = 0;
  local_2030 = iVar8;
  Disassemble(param_3,"ddddd",&local_2034,&local_202c,&local_2018,&local_2024,&local_2038);
  iVar9 = 0;
  local_2044 = 0;
  if ((DAT_01f4dc38 & 2) == 0) {
    DAT_01f4dc38 = DAT_01f4dc38 | 2;
    local_4 = CONCAT31(local_4._1_3_,2);
    MemoryObject::CastItem(this_00);
    _DAT_01f4dc30 = extraout_EAX_00;
  }
  iVar1 = *(int *)(iVar8 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4._0_1_ = 3;
  local_2028 = 0;
  if (0 < *(int *)(local_203c + 0x60)) {
    local_2040 = local_203c + 0x40;
    local_2048 = local_203c + 0x34;
    do {
      pCVar10 = local_2048;
      FUN_0045cf70(0,0);
      local_201c = **(int **)(pCVar10 + 4);
      local_2020 = pCVar10;
      while( true ) {
        iVar1 = local_201c;
        pCVar4 = local_2020;
        iVar8 = *(int *)(pCVar10 + 4);
        if ((local_2020 == (CWareHouse *)0x0) || (local_2020 != local_2048)) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar10 = local_2040;
        if (iVar1 == iVar8) break;
        if (pCVar4 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar1 == *(int *)(pCVar4 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar1 == *(int *)(pCVar4 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar3 = *(CItem **)(iVar1 + 0x10);
        if ((DAT_01f4dc38 & 4) == 0) {
          DAT_01f4dc38 = DAT_01f4dc38 | 4;
          local_4._0_1_ = 4;
          if (DAT_008ce784 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)FUN_004d7434(0x10);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                      L"CACHED_SHARED_GUARD");
              *puVar5 = hFileMappingObject;
              pvVar6 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar5[1] = pvVar6;
              puVar5[2] = (int)pvVar6 + 0x2ab9e4;
              puVar5[3] = 0;
            }
            DAT_008ce784 = puVar5;
          }
          _DAT_01f4dc2c = FUN_00401420(L"in_code");
        }
        iVar2 = local_2030;
        iVar8 = *(int *)(local_2030 + 8);
        iVar1 = *(int *)(&DAT_008ea678 + iVar8 * 4);
        *(int *)(&DAT_008ea678 + iVar8 * 4) = iVar1 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar8 * 1000 + iVar1) * 4) = L"in_code";
        local_4._0_1_ = 5;
        if (local_2044 < 0xfe) {
          uVar7 = CItem::Wished(pCVar3);
          uVar7 = CItem::Ident(pCVar3,uVar7);
          uVar7 = CItem::Bless(pCVar3,uVar7);
          uVar7 = CItem::Damaged(pCVar3,uVar7);
          uVar7 = CItem::Enchant(pCVar3,uVar7);
          uVar7 = CItem::Amount(pCVar3,uVar7);
          uVar7 = CItem::ItemType(pCVar3,uVar7);
          uVar7 = CItem::ItemID(pCVar3,uVar7);
          iVar8 = Assemble(local_2010 + iVar9,0x2000 - iVar9,"dddddddd",uVar7);
          uVar7 = CItem::Wished(pCVar3,*(undefined4 *)(local_203c + 0x68));
          uVar7 = CItem::Ident(pCVar3,uVar7);
          uVar7 = CItem::Bless(pCVar3,uVar7);
          uVar7 = CItem::Damaged(pCVar3,uVar7);
          uVar7 = CItem::Enchant(pCVar3,uVar7);
          uVar7 = CItem::Amount(pCVar3,uVar7);
          uVar7 = CItem::ItemType(pCVar3,uVar7);
          uVar7 = CItem::ItemID(pCVar3,uVar7);
          FUN_00447150(&DAT_008ff138,3,
                       L"[SendDepositItemsList][%d][%d][%d][%d][%d][%d][%d][%d], char dbid[%d]",
                       uVar7);
          if (0 < iVar8) {
            iVar9 = iVar9 + iVar8;
            local_2044 = local_2044 + 1;
          }
        }
        *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
        local_4._0_1_ = 3;
        FUN_004632b0();
        pCVar10 = local_2048;
      }
      FUN_0045d1d0();
      local_2048 = local_2048 + 0xc;
      local_2028 = local_2028 + 1;
      local_2040 = pCVar10 + 0x20;
    } while (local_2028 < *(int *)(local_203c + 0x60));
    iVar8 = local_2030;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar8 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar8 + 8) * 4) + -1;
  local_4 = CONCAT31(local_4._1_3_,1);
  CSocket::Send(local_2034,local_2014,"cdddddb",0x94,local_2034,local_202c,local_2024,local_2038,
                local_2044,iVar9,local_2010);
  *(int *)(&DAT_008ea678 + *(int *)(iVar8 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar8 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

