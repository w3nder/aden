// bool User::IsMakeAttackerChao(CCreature *pAttacker) @ 0x810180 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IsMakeAttackerChao(CCreature *pAttacker) */

bool __thiscall User::IsMakeAttackerChao(User *this,CCreature *pAttacker)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  longlong *plVar5;
  User *pAttacker_00;
  ulonglong uVar6;
  longlong lVar7;
  
  if ((DAT_0e6c7700 & 1) == 0) {
    DAT_0e6c7700 = DAT_0e6c7700 | 1;
    _DAT_0e6c76fc = FUN_00401500(u_bool_User__IsMakeAttackerChao_CC_00a80040);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__IsMakeAttackerChao_CC_00a80040;
  if (this == (User *)pAttacker) {
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
    bVar2 = false;
  }
  else {
    cVar3 = (**(code **)(*(longlong *)pAttacker + 0xf0))(pAttacker);
    if (cVar3 != '\0') {
      plVar5 = (longlong *)(**(code **)(*(longlong *)pAttacker + 0x110))(pAttacker);
      pAttacker = (CCreature *)(**(code **)(*plVar5 + 0x740))(plVar5);
      if (pAttacker == (CCreature *)0x0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8)
                                     + 0x4c158) * 4) + -1;
        return false;
      }
    }
    cVar3 = (**(code **)(*(longlong *)pAttacker + 0x28))(pAttacker);
    if (cVar3 == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      bVar2 = false;
    }
    else {
      pAttacker_00 = (User *)(**(code **)(*(longlong *)pAttacker + 0x58))(pAttacker);
      uVar4 = GetRelationTo(this,pAttacker_00);
      if ((uVar4 & 6) == 0) {
        if ((uVar4 & 1) == 0) {
          if ((uVar4 & 0x80120) == 0) {
            if ((uVar4 & 0x205000) == 0) {
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                   0x4c158) * 4) + -1;
              bVar2 = true;
            }
            else {
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                   0x4c158) * 4) + -1;
              bVar2 = false;
            }
          }
          else {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                 0x4c158) * 4) + -1;
            bVar2 = true;
          }
        }
        else {
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                         0x4c158) * 4) + -1;
          bVar2 = false;
        }
      }
      else {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8)
                                     + 0x4c158) * 4) + -1;
        bVar2 = false;
      }
    }
  }
  return bVar2;
}

