// CCreature::DeleteItemInInventory() @ 0x4ef8c0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::DeleteItemInInventory() */

void __thiscall CCreature::DeleteItemInInventory(CCreature *this)

{
  char cVar1;
  int extraout_EAX;
  int extraout_EAX_00;
  int extraout_EAX_01;
  int extraout_EAX_02;
  longlong *plVar2;
  CItem *pCVar3;
  longlong lVar4;
  undefined8 uVar5;
  int in_EDX;
  uint uVar6;
  int in_R8D;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong in_stack_ffffffffffffdf78;
  undefined8 in_stack_ffffffffffffdf80;
  undefined8 in_stack_ffffffffffffdf88;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 *local_2050;
  undefined4 local_2048;
  undefined8 local_2040;
  undefined1 local_2038 [8216];
  
  uVar10 = (uint)((ulonglong)in_stack_ffffffffffffdf88 >> 0x20);
  local_2040 = 0xfffffffffffffffe;
  if ((DAT_01048650 & 1) == 0) {
    DAT_01048650 = DAT_01048650 | 1;
    _DAT_0104864c = FUN_00401500(u_CCreature__DeleteItemInInventory_009b5df0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar8) * 8) =
       u_CCreature__DeleteItemInInventory_009b5df0;
  if (in_R8D == 0) {
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
  }
  else {
    plVar2 = (longlong *)CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,in_EDX);
    uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf80 >> 0x20);
    if (plVar2 != (longlong *)0x0) {
      cVar1 = (**(code **)(*plVar2 + 0x30))(plVar2);
      uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf80 >> 0x20);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*(longlong *)this + 0x28))(this);
        uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf80 >> 0x20);
        if (cVar1 != '\0') {
          lVar7 = (**(code **)(*(longlong *)this + 0x58))(this);
          uVar12 = (undefined4)(in_stack_ffffffffffffdf78 >> 0x20);
          cVar1 = CInventory::HaveItemByClassId(lVar7 + 0x5a0,in_EDX,in_R8D);
          if (cVar1 == '\0') {
            FUN_0064dc60(&DAT_06f90a90,3,u___S___d_item_count_is_invalid__i_009b5d80,
                         u___Creature_server_cpp_009b19a8,CONCAT44(uVar12,0x2297),
                         CONCAT44(uVar11,in_EDX),CONCAT44(uVar10,in_R8D));
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                 0x4c158) * 4) + -1;
            return;
          }
          lVar7 = (**(code **)(*(longlong *)this + 0x58))(this);
          pCVar3 = CInventory::GetFirstItemByClassID((void *)(lVar7 + 0x5a0),in_EDX);
          if (pCVar3 == (CItem *)0x0) {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                 0x4c158) * 4) + -1;
            return;
          }
          uVar6 = 0;
          if ((*(int *)(*(longlong *)(pCVar3 + 0x30) + 0x80) == 3) ||
             (*(int *)(*(longlong *)(pCVar3 + 0x30) + 0x80) == 2)) {
            uVar12 = 0;
            uVar11 = 0;
            lVar7 = (ulonglong)uVar10 << 0x20;
            MsgHelper_ManipulateItem();
            uVar6 = (uint)(extraout_EAX_02 != 0);
          }
          else if (in_R8D < 2) {
            if (in_R8D != 1) {
              FUN_0064dc60(&DAT_06f90a90,3,u___S___d_item_count_is_invalid__i_009b5d80,
                           u___Creature_server_cpp_009b19a8,0x22db,in_EDX,CONCAT44(uVar10,in_R8D));
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                   0x4c158) * 4) + -1;
              return;
            }
            uVar12 = 0;
            uVar11 = 0;
            lVar7 = (ulonglong)uVar10 << 0x20;
            MsgHelper_ManipulateItem();
            if (extraout_EAX_01 != 0) {
              uVar6 = 1;
            }
          }
          else {
            uVar12 = 0;
            uVar11 = 0;
            lVar7 = (ulonglong)uVar10 << 0x20;
            MsgHelper_ManipulateItem();
            if (extraout_EAX != 0) {
              in_R8D = in_R8D + -1;
            }
            uVar6 = (uint)(extraout_EAX != 0);
            iVar8 = 0;
            if (0 < in_R8D) {
              do {
                uVar10 = (uint)((ulonglong)lVar7 >> 0x20);
                lVar7 = *(longlong *)(pCVar3 + 0x30);
                lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
                pCVar3 = CInventory::GetNextItemByClassID
                                   ((void *)(lVar4 + 0x5a0),*(int *)(lVar7 + 0x28));
                if (pCVar3 == (CItem *)0x0) {
                  FUN_0064dc60(&DAT_06f90a90,3,u___S___d_item_count_is_invalid__i_009b5d80,
                               u___Creature_server_cpp_009b19a8,0x22cc,in_EDX,
                               CONCAT44(uVar10,in_R8D),uVar11,uVar12);
                  *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) =
                       *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                                       ) * 4) + -1;
                  return;
                }
                uVar12 = 0;
                uVar11 = 0;
                lVar7 = (ulonglong)uVar10 << 0x20;
                MsgHelper_ManipulateItem();
                if (extraout_EAX_00 != 0) {
                  uVar6 = uVar6 + 1;
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < in_R8D);
            }
          }
          CDB::CreateUpdateItems((CDB *)&DAT_010488e0,this,uVar6,0,local_2038,0,lVar7,uVar11,uVar12)
          ;
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                         0x4c158) * 4) + -1;
          return;
        }
        FUN_00442ef0(this + 0x5a0,u___Creature_server_cpp_009b19a8,0x22e8);
        if ((*(int *)(plVar2[6] + 0x80) == 3) || (*(int *)(plVar2[6] + 0x80) == 2)) {
          lVar7 = FUN_00611970(this + 0x5a0);
          if (lVar7 != 0) {
            while (0 < in_R8D) {
              lVar4 = FUN_0078de50(lVar7);
              FUN_004745f0(&DAT_0e412130,&local_2050,*(undefined4 *)(lVar7 + 0x28));
              uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf80 >> 0x20);
              if (local_2050 == (undefined8 *)0x0) {
                uVar5 = (**(code **)(*(longlong *)this + 0x2c0))(this);
                in_stack_ffffffffffffdf80 = CONCAT44(uVar11,*(undefined4 *)(lVar7 + 0x70));
                in_stack_ffffffffffffdf78 =
                     CONCAT44((int)(in_stack_ffffffffffffdf78 >> 0x20),0x22f6);
                FUN_0064dc60(&DAT_06f90a90,2,u___S___d_ERROR__Cannot_Find_item_o_0099b980,
                             u___Creature_server_cpp_009b19a8,in_stack_ffffffffffffdf78,
                             in_stack_ffffffffffffdf80,uVar5);
                if (local_2050 != (undefined8 *)0x0) {
                  in_stack_ffffffffffffdf78 = in_stack_ffffffffffffdf78 & 0xffffffffffffff00;
                  (**(code **)*local_2050)
                            (local_2050,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2048,
                             in_stack_ffffffffffffdf78);
                  local_2050 = (undefined8 *)0x0;
                }
              }
              else {
                if (*(int *)(lVar7 + 0x70) == in_EDX) {
                  cVar1 = (**(code **)(*(longlong *)this + 0xe0))(this);
                  if (cVar1 != '\0') {
                    if (*(int *)(lVar7 + 0x68) < in_R8D) {
                      in_R8D = *(int *)(lVar7 + 0x68);
                    }
                    *(int *)(lVar7 + 0x68) = *(int *)(lVar7 + 0x68) - in_R8D;
                    if (*(int *)(lVar7 + 0x68) == 0) {
                      CInventory::Pop(this + 0x5a0,*(int *)(lVar7 + 0x28));
                    }
                  }
                  if (local_2050 != (undefined8 *)0x0) {
                    (**(code **)*local_2050)
                              (local_2050,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                               local_2048,in_stack_ffffffffffffdf78 & 0xffffffffffffff00);
                  }
                  break;
                }
                in_stack_ffffffffffffdf78 = in_stack_ffffffffffffdf78 & 0xffffffffffffff00;
                (**(code **)*local_2050)
                          (local_2050,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2048,
                           in_stack_ffffffffffffdf78);
                local_2050 = (undefined8 *)0x0;
              }
              lVar7 = lVar4;
              if (lVar4 == 0) break;
            }
          }
        }
        else {
          lVar7 = FUN_00611970(this + 0x5a0);
          while ((lVar4 = lVar7, lVar4 != 0 && (0 < in_R8D))) {
            lVar7 = FUN_0078de50(lVar4);
            FUN_004745f0(&DAT_0e412130,&local_2050,*(undefined4 *)(lVar4 + 0x28));
            if (local_2050 != (undefined8 *)0x0) {
              if ((*(int *)(lVar4 + 0x70) == in_EDX) &&
                 (cVar1 = (**(code **)(*(longlong *)this + 0xe0))(this), cVar1 != '\0')) {
                *(undefined4 *)(lVar4 + 0x68) = 0;
                in_R8D = in_R8D + -1;
                CInventory::Pop(this + 0x5a0,*(int *)(lVar4 + 0x28));
              }
              if (local_2050 != (undefined8 *)0x0) {
                in_stack_ffffffffffffdf78 = in_stack_ffffffffffffdf78 & 0xffffffffffffff00;
                (**(code **)*local_2050)
                          (local_2050,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2048,
                           in_stack_ffffffffffffdf78);
                local_2050 = (undefined8 *)0x0;
              }
            }
          }
        }
        FUN_004438d0(this + 0x5a0);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
    }
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Item__d__is_not_exist__0098fd20,
                 u___Creature_server_cpp_009b19a8,0x228b,CONCAT44(uVar11,in_EDX));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

