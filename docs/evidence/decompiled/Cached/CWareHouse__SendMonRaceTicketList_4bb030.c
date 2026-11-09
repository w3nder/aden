// void CWareHouse::SendMonRaceTicketList(CSocket* pSocket, int nType, int nCharId, int nServerId , int nPage) @ 0x4bb030 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWareHouse::SendMonRaceTicketList(CSocket* pSocket, int nType, int nCharId, int nServerId ,
   int nPage) */

void __thiscall
CWareHouse::SendMonRaceTicketList
          (CWareHouse *this,CSocket *pSocket,int nType,int nCharId,int nServerId,int nPage)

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
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  MemoryObject *this_00;
  CWareHouse *pCVar10;
  undefined1 auStack_203c [4];
  CWareHouse *local_2038;
  CWareHouse *local_2034;
  int local_2030;
  int local_202c;
  int local_2028;
  int local_2024;
  CWareHouse *local_2020;
  int local_201c;
  CSocket *local_2018;
  CWareHouse *local_2014;
  undefined1 local_2010 [8192];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd85b;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_203c;
  local_2018 = pSocket;
  ExceptionList = &local_c;
  local_2014 = this;
  if ((DAT_01f4dc60 & 1) == 0) {
    DAT_01f4dc60 = DAT_01f4dc60 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc5c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar7 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar7) * 4) = &PTR_DAT_00541708;
  local_4 = 1;
  local_2010[0] = 0;
  _memset(local_2010 + 1,0,0x1fff);
  local_2030 = 0;
  local_202c = 0;
  local_2028 = 0;
  if (nPage < 1) {
    nPage = 1;
  }
  if ((DAT_01f4dc60 & 2) == 0) {
    DAT_01f4dc60 = DAT_01f4dc60 | 2;
    local_4 = CONCAT31(local_4._1_3_,2);
    MemoryObject::CastItem(this_00);
    _DAT_01f4dc58 = extraout_EAX_00;
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar7) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4._0_1_ = 3;
  local_2024 = 0;
  if (0 < *(int *)(this + 0x60)) {
    local_2034 = this + 0x40;
    local_2038 = this + 0x34;
    do {
      pCVar10 = local_2038;
      FUN_0045cf70(0,0);
      local_201c = **(int **)(pCVar10 + 4);
      local_2020 = pCVar10;
      while( true ) {
        iVar7 = local_201c;
        pCVar4 = local_2020;
        iVar2 = *(int *)(pCVar10 + 4);
        if ((local_2020 == (CWareHouse *)0x0) || (local_2020 != local_2038)) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar10 = local_2034;
        if (iVar7 == iVar2) break;
        if (pCVar4 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar7 == *(int *)(pCVar4 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar7 == *(int *)(pCVar4 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar3 = *(CItem **)(iVar7 + 0x10);
        if ((DAT_01f4dc60 & 4) == 0) {
          DAT_01f4dc60 = DAT_01f4dc60 | 4;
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
          _DAT_01f4dc54 = FUN_00401420(L"in_code");
        }
        iVar2 = *(int *)(iVar1 + 8);
        iVar7 = *(int *)(&DAT_008ea678 + iVar2 * 4);
        *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar7 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar7) * 4) = L"in_code";
        local_4 = CONCAT31(local_4._1_3_,5);
        iVar7 = CItem::ItemType(pCVar3);
        CItem::Amount(pCVar3);
        iVar2 = local_2028;
        if ((iVar7 == 0x115b) || (iVar7 == 0x115c)) {
          if ((nPage * 10 + -10 <= local_2028) && (local_2028 < nPage * 10)) {
            uVar8 = CItem::Wished(pCVar3);
            uVar8 = CItem::Ident(pCVar3,uVar8);
            uVar8 = CItem::Bless(pCVar3,uVar8);
            uVar8 = CItem::Damaged(pCVar3,uVar8);
            uVar8 = CItem::Enchant(pCVar3,uVar8);
            uVar8 = CItem::Amount(pCVar3,uVar8);
            uVar8 = CItem::ItemType(pCVar3,uVar8);
            uVar8 = CItem::ItemID(pCVar3,uVar8);
            iVar7 = local_2030;
            iVar9 = Assemble(local_2010 + local_2030,0x2000 - local_2030,"dddddddd",uVar8);
            if (0 < iVar9) {
              local_2030 = iVar7 + iVar9;
              local_202c = local_202c + 1;
            }
          }
          local_2028 = iVar2 + 1;
        }
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_4._0_1_ = 3;
        FUN_004632b0();
        pCVar10 = local_2038;
      }
      FUN_0045d1d0();
      local_2038 = local_2038 + 0xc;
      local_2024 = local_2024 + 1;
      local_2034 = pCVar10 + 0x20;
    } while (local_2024 < *(int *)(local_2014 + 0x60));
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_4 = CONCAT31(local_4._1_3_,1);
  CSocket::Send((CSocket *)nCharId,local_2018,"cdddddb",0xb8,nType,nCharId,nServerId,local_202c,
                nPage,local_2030,local_2010);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

