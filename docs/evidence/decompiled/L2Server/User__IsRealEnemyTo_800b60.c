// bool User::IsRealEnemyTo(CCreature* pAttacker) @ 0x800b60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IsRealEnemyTo(CCreature* pAttacker) */

bool __thiscall User::IsRealEnemyTo(User *this,CCreature *pAttacker)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  User *pAttacker_00;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e6c738c & 1) == 0) {
    DAT_0e6c738c = DAT_0e6c738c | 1;
    _DAT_0e6c7388 = FUN_00401500(u_bool_User__IsRealEnemyTo_CCreatu_00a7c440);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar3) * 8) =
       u_bool_User__IsRealEnemyTo_CCreatu_00a7c440;
  cVar1 = (**(code **)(*(longlong *)pAttacker + 0x28))(pAttacker);
  if (cVar1 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = true;
  }
  else {
    cVar1 = (**(code **)(*(longlong *)this + 0x4e8))(this);
    if (cVar1 == '\0') {
      pAttacker_00 = (User *)(**(code **)(*(longlong *)pAttacker + 0x58))(pAttacker);
      iVar3 = GetRelationTo(this,pAttacker_00);
      bVar2 = QueryRealEnemy(this,iVar3);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      bVar2 = false;
    }
  }
  return bVar2;
}

