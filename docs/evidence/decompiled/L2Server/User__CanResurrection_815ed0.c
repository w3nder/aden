// bool User::CanResurrection(int &nCastleSiegeType) @ 0x815ed0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::CanResurrection(int &nCastleSiegeType) */

bool __thiscall User::CanResurrection(User *this,int _nCastleSiegeType)

{
  longlong lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 in_register_00000014;
  longlong lVar7;
  ulonglong uVar8;
  uint in_stack_ffffffffffffff88;
  longlong *local_60;
  ulonglong local_58;
  undefined8 local_50;
  longlong *local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if ((DAT_0e6c77fc & 1) == 0) {
    DAT_0e6c77fc = DAT_0e6c77fc | 1;
    _DAT_0e6c77f8 = FUN_00401500(u_bool_User__CanResurrection_int___00a81100);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar6) * 8) =
       u_bool_User__CanResurrection_int___00a81100;
  iVar6 = 0;
  *(undefined4 *)CONCAT44(in_register_00000014,_nCastleSiegeType) = 0;
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_48);
  local_60 = local_48;
  local_58 = local_40;
  local_50 = local_38;
  iVar4 = CCastle::GetBattleFieldCastleId((CCastle *)&local_60);
  if (iVar4 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar3 = true;
  }
  else {
    lVar7 = GetPledge(this);
    if (lVar7 == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      bVar3 = false;
    }
    else {
      lVar1 = *(longlong *)(lVar7 + 0x70);
      if (lVar1 != 0) {
        if (*(longlong *)(lVar1 + 0x18) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(*(longlong *)(lVar1 + 0x18) + 0x50);
        }
        if (iVar5 == iVar4) {
          *(undefined4 *)CONCAT44(in_register_00000014,_nCastleSiegeType) =
               *(undefined4 *)(*(longlong *)(lVar7 + 0x38) + 0x114);
          if (*(int *)(*(longlong *)(lVar7 + 0x38) + 0x114) == 1) {
            FUN_0049ead0(lVar7,&local_60);
            if ((local_60 != (longlong *)0x0) &&
               (cVar2 = (**(code **)(*local_60 + 0x310))(), cVar2 != '\0')) {
              if (local_60 == (longlong *)0x0) {
                in_stack_ffffffffffffff88 = 0;
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
                FUN_005b8e30(2);
              }
              if (*(longlong *)(lVar1 + 0x18) != 0) {
                iVar6 = *(int *)(*(longlong *)(lVar1 + 0x18) + 0x50);
              }
              if ((int)local_60[0xb] == iVar6) {
                (**(code **)*local_60)
                          (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                           local_58 & 0xffffffff,in_stack_ffffffffffffff88 & 0xffffff00);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8)
                                     + 0x4c158) * 4) + -1;
                return true;
              }
            }
            if (local_60 != (longlong *)0x0) {
              (**(code **)*local_60)
                        (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                         local_58 & 0xffffffff,in_stack_ffffffffffffff88 & 0xffffff00);
            }
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                 0x4c158) * 4) + -1;
            return false;
          }
          if (*(int *)(*(longlong *)(lVar7 + 0x38) + 0x114) != 2) {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                 0x4c158) * 4) + -1;
            return false;
          }
          if (((*(longlong *)(lVar1 + 0x18) == 0) ||
              (*(int *)(*(longlong *)(lVar1 + 0x18) + 0x68) != 3)) ||
             (iVar6 = FUN_007fd230(this), iVar6 != 1)) {
            iVar6 = *(int *)(*(longlong *)(lVar1 + 0x18) + 0x6c);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                 0x4c158) * 4) + -1;
            return 1 < iVar6;
          }
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                         0x4c158) * 4) + -1;
          return false;
        }
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      bVar3 = false;
    }
  }
  return bVar3;
}

