// int CWareHouse::DelMonRaceTicket(unsigned int nItemDBID, int nRaceId, int nEnded) @ 0x4bbc20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CWareHouse::DelMonRaceTicket(unsigned int nItemDBID, int nRaceId, int nEnded) */

int __thiscall CWareHouse::DelMonRaceTicket(CWareHouse *this,uint nItemDBID,int nRaceId,int nEnded)

{
  int iVar1;
  int iVar2;
  CUser *this_00;
  char cVar3;
  char extraout_AL;
  undefined4 extraout_EAX;
  CWareHouse *pCVar4;
  undefined4 uVar5;
  undefined4 extraout_EAX_00;
  int iVar6;
  CWareHouse *pCVar7;
  bool bVar8;
  undefined1 auStack_49c [4];
  undefined4 local_498;
  int local_494;
  CWareHouse *local_490;
  CWareHouse *local_48c;
  int local_488;
  int local_484;
  CWareHouse *local_480;
  CWareHouse *local_47c;
  int local_478;
  int local_474;
  int local_470;
  int local_46c;
  int local_468;
  CWareHouse *local_464 [3];
  undefined4 local_458 [5];
  CUser *pCStack_444;
  undefined4 uStack_440;
  undefined4 local_434;
  undefined8 local_430;
  undefined8 local_428;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd95f;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_49c;
  ExceptionList = &pvStack_c;
  local_48c = this;
  if ((DAT_01f4dc90 & 1) == 0) {
    DAT_01f4dc90 = DAT_01f4dc90 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc8c = extraout_EAX;
  }
  iVar6 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar6 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"int CWareHouse::DelMonRaceTicket(unsigned int nItemDBID, int nRaceId, int nEnded)";
  local_4 = 1;
  local_478 = 0;
  local_46c = iVar6;
  FUN_00428a80();
  local_430 = 0;
  local_428 = 0;
  local_4._0_1_ = 2;
  local_434 = 0;
  local_484 = 0;
  local_488 = 0;
  local_490 = (CWareHouse *)0x0;
  local_480 = (CWareHouse *)0x0;
  local_458[0] = 0;
  local_494 = 0;
  local_47c = (CWareHouse *)0x0;
  local_464[0] = (CWareHouse *)0x0;
  local_474 = 0;
  local_470 = 0;
  local_468 = 0;
  local_498 = 0xffffffff;
  DBConn::BindNullable(local_420,&local_434,&local_498);
  DBConn::BindNullable(local_420,&local_484,&local_498);
  DBConn::BindNullable(local_420,&local_488,&local_498);
  DBConn::BindNullable(local_420,&local_490,&local_498);
  DBConn::BindNullable(local_420,&local_480,&local_498);
  DBConn::BindNullable(local_420,local_458,&local_498);
  DBConn::BindNullable(local_420,&local_494,&local_498);
  DBConn::BindNullable(local_420,&local_430,&local_498);
  DBConn::BindNullable(local_420,&local_428,&local_498);
  DBConn::BindNullable(local_420,&local_47c,&local_498);
  DBConn::BindNullable(local_420,local_464,&local_498);
  DBConn::BindNullable(local_420,&local_474,&local_498);
  DBConn::BindNullable(local_420,&local_470,&local_498);
  DBConn::BindNullable(local_420,&local_468,&local_498);
  cVar3 = FUN_0042aff0(local_420,PTR_PTR_0056b208,nItemDBID);
  if ((((cVar3 != '\0') && (cVar3 = FUN_0042a140(), cVar3 != '\0')) && (local_484 == nRaceId)) &&
     (nEnded == 0)) {
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) + -1;
    goto LAB_004bc0ec;
  }
  DelMonRaceTicketFromDeposit(this,nItemDBID);
  if (extraout_AL != '\0') {
    if (local_474 == 1) {
      if (local_488 == 1) {
        if (local_490 == local_47c) {
          iVar6 = FUN_004d8690();
          goto LAB_004bbf84;
        }
      }
      else if (local_488 == 2) {
        pCVar7 = local_490;
        if ((int)local_480 <= (int)local_490) {
          pCVar7 = local_480;
        }
        pCVar4 = local_47c;
        if ((int)local_464[0] <= (int)local_47c) {
          pCVar4 = local_464[0];
        }
        if (pCVar7 == pCVar4) {
          pCVar7 = local_490;
          if ((int)local_490 <= (int)local_480) {
            pCVar7 = local_480;
          }
          pCVar4 = local_47c;
          if ((int)local_47c <= (int)local_464[0]) {
            pCVar4 = local_464[0];
          }
          if (pCVar7 == pCVar4) {
            iVar6 = FUN_004d8690();
            this = local_48c;
            goto LAB_004bbf84;
          }
        }
        this = local_48c;
      }
LAB_004bbf8e:
      iVar6 = local_494 / 100;
      bVar8 = iVar6 == 0;
    }
    else {
      if ((nRaceId <= local_484) && (nRaceId != 0)) goto LAB_004bbf8e;
      iVar6 = local_468 + local_470 + local_494;
LAB_004bbf84:
      bVar8 = false;
      if (iVar6 == 0) goto LAB_004bbf8e;
    }
    if (!bVar8 && -1 < iVar6) {
      AddAdena(this,iVar6);
      local_478 = iVar6;
    }
    DelMonRaceTicketFromDB(this,nItemDBID);
    CUserDb::GetUser(&DAT_01e95a58,&pCStack_444,*(undefined4 *)(this + 0x68),1);
    this_00 = pCStack_444;
    local_4._0_1_ = 3;
    if (pCStack_444 != (CUser *)0x0) {
      if (local_488 == 1) {
        local_48c = local_490;
      }
      else {
        local_48c = local_480 + (int)local_490 * 100;
      }
      uVar5 = FUN_004a0140(nItemDBID);
      uVar5 = FUN_004a00a0(uVar5);
      uVar5 = FUN_004a0b40(local_484,local_488,local_48c,local_494,iVar6,uVar5);
      uVar5 = FUN_004a0500(uVar5);
      uVar5 = FUN_004a03c0(uVar5);
      uVar5 = FUN_004a0460(uVar5);
      uVar5 = FUN_004a0780(uVar5);
      uVar5 = FUN_004a06e0(uVar5);
      uVar5 = FUN_004a0640(uVar5);
      uVar5 = FUN_004a01e0(uVar5);
      CUser::GetId(this_00);
      FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,,%d,%d,%s,%s,,,%d",
                   0x3c6,extraout_EAX_00,uVar5);
    }
    local_4._0_1_ = 2;
    if (pCStack_444 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)pCStack_444)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_440,0);
    }
    iVar6 = local_46c;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) + -1;
LAB_004bc0ec:
  ExceptionList = pvStack_c;
  iVar6 = FUN_004d7999();
  return iVar6;
}

