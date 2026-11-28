// bool CCreature::BuyMonRaceTicket( int nItemClassId, int nRaceId, int nBet, int nMoney) @ 0x4de940 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::BuyMonRaceTicket( int nItemClassId, int nRaceId, int nBet, int nMoney) */

bool __thiscall
CCreature::BuyMonRaceTicket(CCreature *this,int nItemClassId,int nRaceId,int nBet,int nMoney)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int extraout_EAX;
  int extraout_EAX_00;
  longlong *plVar4;
  undefined8 uVar5;
  CItem *pCVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  undefined8 in_stack_ffffffffffffdf48;
  undefined4 uVar10;
  undefined8 in_stack_ffffffffffffdf50;
  undefined4 uVar11;
  undefined1 local_2078 [32];
  undefined1 local_2058 [8216];
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf50 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffdf48 >> 0x20);
  if ((DAT_01048438 & 1) == 0) {
    DAT_01048438 = DAT_01048438 | 1;
    _DAT_01048434 = FUN_00401500(u_bool_CCreature__BuyMonRaceTicket_009b2ee0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar9) * 8) =
       u_bool_CCreature__BuyMonRaceTicket_009b2ee0;
  plVar4 = (longlong *)CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,nItemClassId);
  if ((plVar4 == (longlong *)0x0) || (cVar1 = (**(code **)(*plVar4 + 0x30))(plVar4), cVar1 == '\0'))
  {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Item__d__is_not_exist__0098fd20,
                 u___Creature_server_cpp_009b19a8,CONCAT44(uVar10,0x222b),
                 CONCAT44(uVar11,nItemClassId));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = false;
  }
  else {
    cVar1 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar1 == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      bVar2 = false;
    }
    else {
      lVar7 = (**(code **)(*(longlong *)this + 0x58))(this);
      bVar2 = CInventory::CheckAddable((void *)(lVar7 + 0x5a0),nItemClassId,1);
      if (bVar2) {
        iVar9 = 0;
        if ((*(int *)(plVar4[6] + 0x80) == 3) || (*(int *)(plVar4[6] + 0x80) == 2)) {
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                         0x4c158) * 4) + -1;
          bVar2 = false;
        }
        else {
          iVar3 = CMonRaceDB::GetTaxRate(&DAT_07d525c0);
          if (iVar3 == 0) {
            iVar3 = iVar9;
          }
          else {
            iVar3 = (iVar3 * nMoney) / 100;
          }
          lVar7 = (**(code **)(*(longlong *)this + 0x58))(this);
          if (lVar7 != 0) {
            plVar4 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
            uVar5 = (**(code **)(*plVar4 + 0xa8))(plVar4,local_2078);
            iVar9 = CMonRaceDB::GetRaceFee(&DAT_07d525c0,uVar5,nMoney);
          }
          iVar9 = iVar3 + iVar9 + nMoney;
          pCVar6 = CInventory::GetFirstItemByClassID(this + 0x5a0,0x39);
          if (pCVar6 == (CItem *)0x0) {
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Item_classid__d__is_not_009b2e90,
                         u___Creature_server_cpp_009b19a8,CONCAT44(uVar10,0x2254),0x39);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                 0x4c158) * 4) + -1;
            bVar2 = false;
          }
          else if (*(int *)(*(longlong *)(pCVar6 + 0x30) + 0x68) < iVar9) {
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d__adena_is_not_enough___d_009b2e30,
                         u___Creature_server_cpp_009b19a8,CONCAT44(uVar10,0x225a),
                         *(int *)(*(longlong *)(pCVar6 + 0x30) + 0x68),iVar9);
            lVar7 = (**(code **)(*(longlong *)this + 0x58))(this);
            CSocket::Send(*(CSocket **)(lVar7 + 0x2670),&DAT_00979998,100,0x117,0);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                 0x4c158) * 4) + -1;
            bVar2 = false;
          }
          else {
            MsgHelper_ManipulateItem();
            cVar1 = extraout_EAX != 0;
            MsgHelper_ManipulateItem();
            if (extraout_EAX_00 != 0) {
              cVar1 = cVar1 + '\x01';
            }
            CDB::CreateUpdateItems
                      ((CDB *)&DAT_010488e0,this,cVar1,0,local_2058,0,nRaceId,nBet,nMoney);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                 0x4c158) * 4) + -1;
            bVar2 = true;
          }
        }
      }
      else {
        lVar7 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar7 + 0x2670),&DAT_00979998,100,0x81,0);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8)
                                     + 0x4c158) * 4) + -1;
        bVar2 = false;
      }
    }
  }
  return bVar2;
}

