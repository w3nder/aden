// CCreature::AddItemToInventory(int nItemClassID, int nCount, bool bIsPick, int nEnchanted, int nBless, int nEroded) @ 0x4ef130 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::AddItemToInventory(int nItemClassID, int nCount, bool bIsPick, int nEnchanted, int
   nBless, int nEroded) */

void __thiscall
CCreature::AddItemToInventory
          (CCreature *this,int nItemClassID,int nCount,bool bIsPick,int nEnchanted,int nBless,
          int nEroded)

{
  char cVar1;
  bool bVar2;
  int extraout_EAX;
  int extraout_EAX_00;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong in_stack_ffffffffffffdf58;
  undefined4 uVar9;
  undefined8 in_stack_ffffffffffffdf60;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 in_stack_ffffffffffffdf68;
  undefined8 *local_2078;
  undefined4 local_2070;
  undefined8 local_2068;
  undefined1 local_2058 [8216];
  
  local_2068 = 0xfffffffffffffffe;
  uVar5 = (ulonglong)(uint)nCount;
  if ((DAT_01048648 & 1) == 0) {
    DAT_01048648 = DAT_01048648 | 1;
    _DAT_01048644 = FUN_00401500(u_CCreature__AddItemToInventory_in_009b5c60);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar6) * 8) =
       u_CCreature__AddItemToInventory_in_009b5c60;
  if (nCount == 0) {
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
  }
  else if (bIsPick) {
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
  }
  else {
    plVar3 = (longlong *)CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,nItemClassID);
    uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffdf60 >> 0x20);
    if (plVar3 != (longlong *)0x0) {
      cVar1 = (**(code **)(*plVar3 + 0x30))(plVar3);
      uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffdf60 >> 0x20);
      if (cVar1 != '\0') {
        (**(code **)(*plVar3 + 0x2d0))(plVar3,0);
        cVar1 = (**(code **)(*(longlong *)this + 0x28))(this);
        if (cVar1 != '\0') {
          lVar7 = (**(code **)(*(longlong *)this + 0x58))(this);
          bVar2 = CInventory::CheckAddable((void *)(lVar7 + 0x5a0),nItemClassID,nCount);
          if (bVar2) {
            iVar6 = 0;
            if ((*(int *)(plVar3[6] + 0x80) == 3) || (*(int *)(plVar3[6] + 0x80) == 2)) {
              MsgHelper_ManipulateItem();
              iVar6 = 0;
              if (extraout_EAX_00 != 0) {
                iVar6 = 1;
              }
            }
            else if (0 < nCount) {
              do {
                MsgHelper_ManipulateItem();
                if (extraout_EAX != 0) {
                  iVar6 = iVar6 + 1;
                }
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0);
              uVar8 = (ulonglong)_tls_index;
            }
            CDB::CreateUpdateItems((CDB *)&DAT_010488e0,this,iVar6,0,local_2058,0);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                 0x4c158) * 4) + -1;
            return;
          }
          lVar7 = (**(code **)(*(longlong *)this + 0x58))(this);
          CSocket::Send(*(CSocket **)(lVar7 + 0x2670),&DAT_00979998,100,0x81,0);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                         0x4c158) * 4) + -1;
          return;
        }
        FUN_00442ef0(this + 0x5a0,u___Creature_server_cpp_009b19a8,0x21cc);
        if ((*(int *)(plVar3[6] + 0x80) == 3) || (*(int *)(plVar3[6] + 0x80) == 2)) {
          lVar7 = FUN_00611970(this + 0x5a0);
          uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf60 >> 0x20);
          uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffdf68 >> 0x20);
          while (lVar7 != 0) {
            if ((int)uVar5 < 1) goto LAB_004ef795;
            lVar4 = FUN_0078de50(lVar7);
            FUN_004745f0(&DAT_0e412130,&local_2078,*(undefined4 *)(lVar7 + 0x28));
            uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffdf60 >> 0x20);
            if (local_2078 == (undefined8 *)0x0) {
              in_stack_ffffffffffffdf68 = (**(code **)(*(longlong *)this + 0x2c0))(this);
              in_stack_ffffffffffffdf60 = CONCAT44(uVar10,*(undefined4 *)(lVar7 + 0x70));
              in_stack_ffffffffffffdf58 = CONCAT44((int)(in_stack_ffffffffffffdf58 >> 0x20),0x21db);
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d_ERROR__Cannot_Find_item_o_0099b980,
                           u___Creature_server_cpp_009b19a8,in_stack_ffffffffffffdf58,
                           in_stack_ffffffffffffdf60,in_stack_ffffffffffffdf68);
              if (local_2078 != (undefined8 *)0x0) {
                in_stack_ffffffffffffdf58 = in_stack_ffffffffffffdf58 & 0xffffffffffffff00;
                (**(code **)*local_2078)
                          (local_2078,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2070,
                           in_stack_ffffffffffffdf58);
                local_2078 = (undefined8 *)0x0;
              }
            }
            else {
              if ((*(int *)(lVar7 + 0x70) == nItemClassID) &&
                 (cVar1 = (**(code **)(*(longlong *)this + 0xe0))(this), cVar1 != '\0')) {
                if (local_2078 == (undefined8 *)0x0) {
                  in_stack_ffffffffffffdf58 =
                       CONCAT44((int)(in_stack_ffffffffffffdf58 >> 0x20),0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffdf58
                              );
                  FUN_005b8e30(2);
                }
                FUN_00429730(local_2078,u___Creature_server_cpp_009b19a8,0x21e3);
                *(int *)(lVar7 + 0x68) = *(int *)(lVar7 + 0x68) + (int)uVar5;
                if (local_2078 == (undefined8 *)0x0) {
                  in_stack_ffffffffffffdf58 =
                       CONCAT44((int)(in_stack_ffffffffffffdf58 >> 0x20),0x81);
                  FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                               s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffdf58
                              );
                  FUN_005b8e30(2);
                }
                FUN_004319d0(local_2078);
                uVar5 = 0;
              }
              if (local_2078 != (undefined8 *)0x0) {
                in_stack_ffffffffffffdf58 = in_stack_ffffffffffffdf58 & 0xffffffffffffff00;
                (**(code **)*local_2078)
                          (local_2078,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2070,
                           in_stack_ffffffffffffdf58);
                local_2078 = (undefined8 *)0x0;
              }
            }
            uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf60 >> 0x20);
            uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffdf68 >> 0x20);
            nCount = (int)uVar5;
            lVar7 = lVar4;
          }
          uVar9 = (undefined4)(in_stack_ffffffffffffdf58 >> 0x20);
          if (0 < nCount) {
            lVar7 = CObjectDB::CreateItem((CObjectDB *)&DAT_0bc5d810,nItemClassID);
            if (lVar7 == 0) {
              FUN_0064dc60(&DAT_06f90a90,2,u___s___d__CreateItem_Failed__item_00985470,
                           u___Creature_server_cpp_009b19a8,CONCAT44(uVar9,0x21ff),
                           CONCAT44(uVar11,nItemClassID),CONCAT44(uVar10,nCount));
            }
            else {
              *(int *)(*(longlong *)(lVar7 + 0x30) + 0x68) = nCount;
              cVar1 = (**(code **)(*(longlong *)this + 0xe0))(this);
              if ((cVar1 != '\0') &&
                 (bVar2 = CInventory::Push(this + 0x5a0,*(int *)(*(longlong *)(lVar7 + 0x30) + 0x28)
                                          ), !bVar2)) {
                FUN_0064db10(&DAT_06f90a90,2,s_inven_push_failed_at_file__s___l_0099ba00,
                             s___Creature_server_cpp_009b18b8,0x21f9);
              }
            }
          }
        }
        else {
          while (0 < nCount) {
            lVar7 = CObjectDB::CreateItem((CObjectDB *)&DAT_0bc5d810,nItemClassID);
            if (lVar7 == 0) {
              FUN_0064dc60(&DAT_06f90a90,2,u___s___d__CreateItem_Failed__item_00985470,
                           u___Creature_server_cpp_009b19a8,0x220c,nItemClassID,uVar5);
            }
            else {
              cVar1 = (**(code **)(*(longlong *)this + 0xe0))(this);
              if ((cVar1 != '\0') &&
                 (bVar2 = CInventory::Push(this + 0x5a0,*(int *)(*(longlong *)(lVar7 + 0x30) + 0x28)
                                          ), !bVar2)) {
                FUN_0064db10(&DAT_06f90a90,2,s_inven_push_failed_at_file__s___l_0099ba00,
                             s___Creature_server_cpp_009b18b8,0x2214);
              }
            }
            nCount = (int)uVar5 - 1;
            uVar5 = (ulonglong)(uint)nCount;
          }
        }
LAB_004ef795:
        FUN_004438d0(this + 0x5a0);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
    }
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Item__d__is_not_exist__0098fd20,
                 u___Creature_server_cpp_009b19a8,0x21a1,CONCAT44(uVar10,nItemClassID));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

