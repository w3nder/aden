// void CWareHouse::SendDepositItemsList(CSocket* pSocket, int nUserServerId, int nServerContextId, int nNpcClassId, int nMemoryId) @ 0x4b82e0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWareHouse::SendDepositItemsList(CSocket* pSocket, int nUserServerId, int nServerContextId,
   int nNpcClassId, int nMemoryId) */

void __thiscall
CWareHouse::SendDepositItemsList
          (CWareHouse *this,CSocket *pSocket,int nUserServerId,int nServerContextId,int nNpcClassId,
          int nMemoryId)

{
  MemoryObject *this_00;
  int iVar1;
  CItem *pCVar2;
  CWareHouse *pCVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar4;
  HANDLE hFileMappingObject;
  LPVOID pvVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  CWareHouse *pCVar9;
  int iVar10;
  undefined1 auStack_203c [4];
  CWareHouse *local_2038;
  int local_2034;
  int local_2030;
  CWareHouse *local_202c;
  CWareHouse *local_2028;
  int local_2024;
  CSocket *local_2020;
  int local_201c;
  CWareHouse *local_2018;
  int local_2014;
  undefined1 local_2010 [8192];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd3fb;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_203c;
  local_2020 = pSocket;
  ExceptionList = &local_c;
  local_202c = this;
  if ((DAT_01f4dba8 & 1) == 0) {
    DAT_01f4dba8 = DAT_01f4dba8 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dba4 = extraout_EAX;
  }
  iVar6 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar8 = *(int *)(iVar6 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar8 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar8 * 4) = this_00 + 1;
  *(undefined ***)(&DAT_008d4db0 + (int)(this_00 + iVar8 * 1000) * 4) = &PTR_DAT_00541048;
  iVar8 = 0;
  local_4 = 0;
  local_2030 = 0;
  local_2034 = 0;
  local_2024 = iVar6;
  if ((DAT_01f4dba8 & 2) == 0) {
    DAT_01f4dba8 = DAT_01f4dba8 | 2;
    local_4 = 2;
    MemoryObject::CastItem(this_00);
    _DAT_01f4dba0 = extraout_EAX_00;
  }
  iVar10 = *(int *)(iVar6 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar10 * 4);
  *(int *)(&DAT_008ea678 + iVar10 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar10 * 1000 + iVar1) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4._0_1_ = 3;
  local_201c = 0;
  iVar10 = 0;
  if (0 < *(int *)(this + 0x60)) {
    local_2028 = this + 0x40;
    local_2038 = this + 0x34;
    do {
      pCVar9 = local_2038;
      FUN_0045cf70(0,0);
      local_2014 = **(int **)(pCVar9 + 4);
      local_2018 = pCVar9;
      while( true ) {
        iVar10 = local_2014;
        pCVar3 = local_2018;
        iVar6 = *(int *)(pCVar9 + 4);
        if ((local_2018 == (CWareHouse *)0x0) || (local_2018 != local_2038)) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar9 = local_2028;
        if (iVar10 == iVar6) break;
        if (pCVar3 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar10 == *(int *)(pCVar3 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar10 == *(int *)(pCVar3 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar2 = *(CItem **)(iVar10 + 0x10);
        if ((DAT_01f4dba8 & 4) == 0) {
          DAT_01f4dba8 = DAT_01f4dba8 | 4;
          local_4._0_1_ = 4;
          if (DAT_008ce784 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)FUN_004d7434(0x10);
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                      L"CACHED_SHARED_GUARD");
              *puVar4 = hFileMappingObject;
              pvVar5 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar4[1] = pvVar5;
              puVar4[2] = (int)pvVar5 + 0x2ab9e4;
              puVar4[3] = 0;
            }
            DAT_008ce784 = puVar4;
          }
          _DAT_01f4db9c = FUN_00401420(L"in_code");
        }
        iVar1 = local_2024;
        iVar6 = *(int *)(local_2024 + 8);
        iVar10 = *(int *)(&DAT_008ea678 + iVar6 * 4);
        *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar10 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar10) * 4) = L"in_code";
        local_4 = CONCAT31(local_4._1_3_,5);
        iVar6 = CItem::Ident(pCVar2);
        if (iVar6 == nNpcClassId) {
          uVar7 = CItem::Wished(pCVar2);
          uVar7 = CItem::Ident(pCVar2,uVar7);
          uVar7 = CItem::Bless(pCVar2,uVar7);
          uVar7 = CItem::Damaged(pCVar2,uVar7);
          uVar7 = CItem::Enchant(pCVar2,uVar7);
          uVar7 = CItem::Amount(pCVar2,uVar7);
          uVar7 = CItem::ItemType(pCVar2,uVar7);
          uVar7 = CItem::ItemID(pCVar2,uVar7);
          iVar6 = Assemble(local_2010 + iVar8,0x2000 - iVar8,"dddddddd",uVar7);
          uVar7 = CItem::Wished(pCVar2,*(undefined4 *)(local_202c + 0x68));
          uVar7 = CItem::Ident(pCVar2,uVar7);
          uVar7 = CItem::Bless(pCVar2,uVar7);
          uVar7 = CItem::Damaged(pCVar2,uVar7);
          uVar7 = CItem::Enchant(pCVar2,uVar7);
          uVar7 = CItem::Amount(pCVar2,uVar7);
          uVar7 = CItem::ItemType(pCVar2,uVar7);
          uVar7 = CItem::ItemID(pCVar2,uVar7);
          FUN_00447150(&DAT_008ff138,3,
                       L"[SendDepositItemsList][%d][%d][%d][%d][%d][%d][%d][%d], char dbid[%d]",
                       uVar7);
          if (0 < iVar6) {
            iVar8 = iVar8 + iVar6;
            local_2030 = local_2030 + 1;
          }
        }
        else if ((0 < nNpcClassId) && (iVar6 = CItem::Ident(pCVar2), 0 < iVar6)) {
          local_2034 = local_2034 + 1;
        }
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_4._0_1_ = 3;
        FUN_004632b0();
        pCVar9 = local_2038;
      }
      FUN_0045d1d0();
      local_2038 = local_2038 + 0xc;
      local_201c = local_201c + 1;
      local_2028 = pCVar9 + 0x20;
    } while (local_201c < *(int *)(local_202c + 0x60));
    this = local_202c;
    iVar6 = local_2024;
    iVar10 = local_2030;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) + -1;
  local_4 = CONCAT31(local_4._1_3_,1);
  if (iVar10 < 1) {
    if (iVar10 == 0) {
      CSocket::Send((CSocket *)nUserServerId,local_2020,"cdddddd",0xc,nUserServerId,
                    *(undefined4 *)(this + 0x70),0,local_2034,nServerContextId,nMemoryId);
    }
  }
  else {
    CSocket::Send((CSocket *)nUserServerId,local_2020,"cddddddb",0xc,nUserServerId,
                  *(undefined4 *)(this + 0x70),iVar10,local_2034,nServerContextId,nMemoryId,iVar8,
                  local_2010);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

