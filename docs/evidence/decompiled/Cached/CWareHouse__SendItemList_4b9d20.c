// bool CWareHouse::SendItemList(CSocket* pSocket, int nUserSocketId) @ 0x4b9d20 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::SendItemList(CSocket* pSocket, int nUserSocketId) */

bool __thiscall CWareHouse::SendItemList(CWareHouse *this,CSocket *pSocket,int nUserSocketId)

{
  int iVar1;
  MemoryObject *this_00;
  int iVar2;
  CItem *pCVar3;
  CWareHouse *pCVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar6;
  HANDLE hFileMappingObject;
  LPVOID pvVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  CWareHouse *pCVar11;
  undefined1 auStack_2038 [4];
  CWareHouse *local_2034;
  int local_2030;
  CWareHouse *local_202c;
  CWareHouse *local_2028;
  int local_2024;
  int local_2020;
  CWareHouse *local_201c;
  int local_2018;
  CSocket *local_2014;
  undefined1 local_2010 [8192];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd6ab;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_2038;
  local_2014 = pSocket;
  ExceptionList = &local_c;
  local_2028 = this;
  if ((DAT_01f4dc14 & 1) == 0) {
    DAT_01f4dc14 = DAT_01f4dc14 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc10 = extraout_EAX;
  }
  iVar10 = 0;
  iVar9 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar9 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar1 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar1 * 4) = this_00 + 1;
  *(undefined ***)(&DAT_008d4db0 + (int)(this_00 + iVar1 * 1000) * 4) = &PTR_DAT_005414a0;
  local_4 = 0;
  local_2030 = 0;
  local_2020 = iVar9;
  if ((DAT_01f4dc14 & 2) == 0) {
    DAT_01f4dc14 = DAT_01f4dc14 | 2;
    local_4 = 2;
    MemoryObject::CastItem(this_00);
    _DAT_01f4dc0c = extraout_EAX_00;
  }
  iVar1 = *(int *)(iVar9 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4._0_1_ = 3;
  local_2024 = 0;
  if (0 < *(int *)(this + 0x60)) {
    local_202c = this + 0x40;
    local_2034 = this + 0x34;
    do {
      pCVar11 = local_2034;
      FUN_0045cf70(0,0);
      local_2018 = **(int **)(pCVar11 + 4);
      local_201c = pCVar11;
      while( true ) {
        iVar1 = local_2018;
        pCVar4 = local_201c;
        iVar9 = *(int *)(pCVar11 + 4);
        if ((local_201c == (CWareHouse *)0x0) || (local_201c != local_2034)) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar11 = local_202c;
        if (iVar1 == iVar9) break;
        if (pCVar4 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar1 == *(int *)(pCVar4 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar1 == *(int *)(pCVar4 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar3 = *(CItem **)(iVar1 + 0x10);
        if ((DAT_01f4dc14 & 4) == 0) {
          DAT_01f4dc14 = DAT_01f4dc14 | 4;
          local_4._0_1_ = 4;
          if (DAT_008ce784 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)FUN_004d7434(0x10);
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                      L"CACHED_SHARED_GUARD");
              *puVar6 = hFileMappingObject;
              pvVar7 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar6[1] = pvVar7;
              puVar6[2] = (int)pvVar7 + 0x2ab9e4;
              puVar6[3] = 0;
            }
            DAT_008ce784 = puVar6;
          }
          _DAT_01f4dc08 = FUN_00401420(L"in_code");
        }
        iVar2 = local_2020;
        iVar9 = *(int *)(local_2020 + 8);
        iVar1 = *(int *)(&DAT_008ea678 + iVar9 * 4);
        *(int *)(&DAT_008ea678 + iVar9 * 4) = iVar1 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar9 * 1000 + iVar1) * 4) = L"in_code";
        local_4._0_1_ = 5;
        if (local_2030 < 0xfe) {
          uVar8 = CItem::Wished(pCVar3);
          uVar8 = CItem::Ident(pCVar3,uVar8);
          uVar8 = CItem::Bless(pCVar3,uVar8);
          uVar8 = CItem::Damaged(pCVar3,uVar8);
          uVar8 = CItem::Enchant(pCVar3,uVar8);
          uVar8 = CItem::Amount(pCVar3,uVar8);
          uVar8 = CItem::ItemType(pCVar3,uVar8);
          uVar8 = CItem::ItemID(pCVar3,uVar8);
          iVar9 = Assemble(local_2010 + iVar10,0x2000 - iVar10,"dddddddd",uVar8);
          uVar8 = CItem::Wished(pCVar3,*(undefined4 *)(local_2028 + 0x68));
          uVar8 = CItem::Ident(pCVar3,uVar8);
          uVar8 = CItem::Bless(pCVar3,uVar8);
          uVar8 = CItem::Damaged(pCVar3,uVar8);
          uVar8 = CItem::Enchant(pCVar3,uVar8);
          uVar8 = CItem::Amount(pCVar3,uVar8);
          uVar8 = CItem::ItemType(pCVar3,uVar8);
          uVar8 = CItem::ItemID(pCVar3,uVar8);
          FUN_00447150(&DAT_008ff138,3,
                       L"[SendItemList][%d][%d][%d][%d][%d][%d][%d][%d], char dbid[%d]",uVar8);
          if (0 < iVar9) {
            iVar10 = iVar10 + iVar9;
            local_2030 = local_2030 + 1;
          }
        }
        *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
        local_4._0_1_ = 3;
        FUN_004632b0();
        pCVar11 = local_2034;
      }
      FUN_0045d1d0();
      local_2034 = local_2034 + 0xc;
      local_2024 = local_2024 + 1;
      local_202c = pCVar11 + 0x20;
    } while (local_2024 < *(int *)(local_2028 + 0x60));
    iVar9 = local_2020;
    this = local_2028;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar9 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar9 + 8) * 4) + -1;
  local_4 = CONCAT31(local_4._1_3_,1);
  CSocket::Send(local_2014,local_2014,"cddddb",0x62,*(undefined4 *)(this + 0x68),nUserSocketId,
                *(undefined4 *)(this + 0x70),local_2030,iVar10,local_2010);
  *(int *)(&DAT_008ea678 + *(int *)(iVar9 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar9 + 8) * 4) + -1;
  ExceptionList = local_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

