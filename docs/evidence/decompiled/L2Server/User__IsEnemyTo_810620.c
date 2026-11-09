// User::IsEnemyTo() @ 0x810620 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::IsEnemyTo() */

void __thiscall User::IsEnemyTo(User *this)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  User *pAttacker;
  User *in_RDX;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_0e6c7710 & 1) == 0) {
    DAT_0e6c7710 = DAT_0e6c7710 | 1;
    _DAT_0e6c770c = FUN_00401500(u_User__IsEnemyTo___00a80138);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar3) * 8) = u_User__IsEnemyTo___00a80138
  ;
  cVar2 = (**(code **)(*(longlong *)this + 0x4e8))(this);
  if (cVar2 == '\0') {
    if (in_RDX == (User *)0x0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      cVar2 = (**(code **)(*(longlong *)in_RDX + 0xf0))();
      if (cVar2 != '\0') {
        plVar4 = (longlong *)(**(code **)(*(longlong *)in_RDX + 0x110))();
        in_RDX = (User *)(**(code **)(*plVar4 + 0x740))(plVar4);
        if (in_RDX == (User *)0x0) {
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                         0x4c158) * 4) + -1;
          return;
        }
      }
      cVar2 = (**(code **)(*(longlong *)in_RDX + 0x28))(in_RDX);
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*(longlong *)in_RDX + 0xe0))(in_RDX);
        if (cVar2 != '\0') {
          lVar5 = *(longlong *)(in_RDX + 0x588);
          if (((*(int *)(lVar5 + 0xbc) == 0x17) || (*(int *)(lVar5 + 0xbc) == 0x18)) ||
             (*(int *)(lVar5 + 0xc0) == 0x57)) {
            if (*(int *)(*(longlong *)(this + 0x588) + 0x318) == 0) {
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                   0x4c158) * 4) + -1;
              return;
            }
            if (*(int *)(*(longlong *)(this + 0x588) + 0x31c) == -1) {
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                   0x4c158) * 4) + -1;
              return;
            }
            lVar5 = GetPledge(this);
            if (lVar5 == 0) {
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                   0x4c158) * 4) + -1;
              return;
            }
            lVar1 = *(longlong *)(lVar5 + 0x38);
            if ((*(int *)(lVar1 + 0x104) != 0) &&
               (*(int *)(lVar1 + 0x104) == *(int *)(*(longlong *)(in_RDX + 0x588) + 0x338))) {
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                   0x4c158) * 4) + -1;
              return;
            }
            lVar5 = *(longlong *)(in_RDX + 0x588);
            if ((*(int *)(lVar1 + 0x110) == *(int *)(lVar5 + 0x338)) &&
               (*(int *)(lVar1 + 0x114) == 2)) {
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                   0x4c158) * 4) + -1;
              return;
            }
          }
          if ((*(int *)(lVar5 + 0x318) != 0) &&
             (*(int *)(lVar5 + 0x318) == *(int *)(*(longlong *)(this + 0x588) + 0x318))) {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                 0x4c158) * 4) + -1;
            return;
          }
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else if (in_RDX == this) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else if (*(int *)(this + 0x1a18) < 1) {
        (**(code **)(*(longlong *)in_RDX + 0x58))(in_RDX);
        pAttacker = (User *)(**(code **)(*(longlong *)in_RDX + 0x58))(in_RDX);
        iVar3 = GetRelationTo(this,pAttacker);
        QueryEnemy(this,iVar3);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8)
                                     + 0x4c158) * 4) + -1;
      }
    }
  }
  else {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

