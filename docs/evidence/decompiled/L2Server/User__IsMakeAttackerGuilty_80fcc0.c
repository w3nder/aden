// bool User::IsMakeAttackerGuilty(CCreature *pAttacker) @ 0x80fcc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IsMakeAttackerGuilty(CCreature *pAttacker) */

bool __thiscall User::IsMakeAttackerGuilty(User *this,CCreature *pAttacker)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  longlong *plVar4;
  User *pAttacker_00;
  ulonglong uVar5;
  char in_R8B;
  longlong lVar6;
  undefined8 in_R9;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_0e6c76f8 & 1) == 0) {
    DAT_0e6c76f8 = DAT_0e6c76f8 | 1;
    _DAT_0e6c76f4 = FUN_00401500(u_bool_User__IsMakeAttackerGuilty__00a7ffa0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__IsMakeAttackerGuilty__00a7ffa0;
  lVar6 = lVar6 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar6)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680,in_R9,uVar7);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6) =
       0x1994;
  LOCK();
  *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  cVar2 = (**(code **)(*(longlong *)this + 0x250))(this);
  if ((cVar2 == '\0') &&
     (*(int *)(*(longlong *)(this + 0x588) + 0x308) != *(int *)(pAttacker + 0x24))) {
    FUN_00429f10(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    in_R8B = '\0';
  }
  else {
    cVar2 = (**(code **)(*(longlong *)this + 0x250))(this);
    if ((cVar2 == '\0') &&
       ((*(int *)(*(longlong *)(this + 0x588) + 0x308) == *(int *)(pAttacker + 0x24) &&
        (this[0x1a61] != (User)0x0)))) {
      FUN_00429f10(this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      in_R8B = '\0';
    }
    else {
      FUN_00429f10(this);
      if (pAttacker == (CCreature *)this) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        in_R8B = '\0';
      }
      else {
        cVar2 = (**(code **)(*(longlong *)pAttacker + 0xf0))(pAttacker);
        if (cVar2 != '\0') {
          plVar4 = (longlong *)(**(code **)(*(longlong *)pAttacker + 0x110))(pAttacker);
          pAttacker = (CCreature *)(**(code **)(*plVar4 + 0x740))(plVar4);
          if (pAttacker == (CCreature *)0x0) {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                 0x4c158) * 4) + -1;
            return false;
          }
        }
        cVar2 = (**(code **)(*(longlong *)pAttacker + 0x28))(pAttacker);
        if (cVar2 == '\0') {
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                         0x4c158) * 4) + -1;
          in_R8B = '\0';
        }
        else if (*(int *)(*(longlong *)(pAttacker + 0x588) + 0x1d4) < 1) {
          if ((this[0xb41] == (User)0x0) && (this[0x2cac] == (User)0x0)) {
            pAttacker_00 = (User *)(**(code **)(*(longlong *)pAttacker + 0x58))(pAttacker);
            uVar3 = GetRelationTo(this,pAttacker_00);
            if ((uVar3 & 4) == 0) {
              if ((uVar3 & 0x80120) == 0) {
                if ((uVar3 & 0x205000) == 0) {
                  if ((uVar3 >> 0xb & 1) == 0) {
                    if ((uVar3 & 2) == 0) {
                      in_R8B = in_R8B == '\0';
                      *(int *)(&DAT_01579d70 +
                              (longlong)
                              *(int *)(*(longlong *)
                                        ((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
                              * 4) = *(int *)(&DAT_01579d70 +
                                             (longlong)
                                             *(int *)(*(longlong *)
                                                       ((longlong)ThreadLocalStoragePointer +
                                                       uVar5 * 8) + 0x4c158) * 4) + -1;
                    }
                    else {
                      *(int *)(&DAT_01579d70 +
                              (longlong)
                              *(int *)(*(longlong *)
                                        ((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
                              * 4) = *(int *)(&DAT_01579d70 +
                                             (longlong)
                                             *(int *)(*(longlong *)
                                                       ((longlong)ThreadLocalStoragePointer +
                                                       uVar5 * 8) + 0x4c158) * 4) + -1;
                      in_R8B = '\x01';
                    }
                  }
                  else if ((uVar3 & 2) == 0) {
                    in_R8B = in_R8B == '\0';
                    *(int *)(&DAT_01579d70 +
                            (longlong)
                            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                    + 0x4c158) * 4) =
                         *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                         0x4c158) * 4) + -1;
                  }
                  else {
                    *(int *)(&DAT_01579d70 +
                            (longlong)
                            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                    + 0x4c158) * 4) =
                         *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                         0x4c158) * 4) + -1;
                    in_R8B = '\x01';
                  }
                }
                else {
                  *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) =
                       *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                                       ) * 4) + -1;
                }
              }
              else if ((uVar3 & 2) == 0) {
                in_R8B = in_R8B == '\0';
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
              }
              else {
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
                in_R8B = '\x01';
              }
            }
            else {
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                   0x4c158) * 4) + -1;
            }
          }
          else {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                 0x4c158) * 4) + -1;
            in_R8B = '\0';
          }
        }
        else {
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                         0x4c158) * 4) + -1;
          in_R8B = '\0';
        }
      }
    }
  }
  return (bool)in_R8B;
}

