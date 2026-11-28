// void CDB::WithdrawPet(User *pUser, CItem *pItem) @ 0x529af0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::WithdrawPet(User *pUser, CItem *pItem) */

void __thiscall CDB::WithdrawPet(CDB *this,User *pUser,CItem *pItem)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_011111ec & 1) == 0) {
    DAT_011111ec = DAT_011111ec | 1;
    _DAT_011111e8 = FUN_00401500(u_void_CDB__WithdrawPet_User__pUse_009c1740);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__WithdrawPet_User__pUse_009c1740;
  cVar2 = (**(code **)(*(longlong *)pItem + 0x160))(pItem);
  if (cVar2 == '\0') {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__void_CDB__WithdrawPet_U_009c1680,u___db_cpp_009c1728,
                 0xf7d);
    LOCK();
    *(undefined4 *)(pUser + 0x1a2c) = 0;
    UNLOCK();
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    lVar5 = (**(code **)(*(longlong *)pItem + 0x2d8))(pItem);
    *(undefined1 *)(lVar5 + 0x58) = 0;
    lVar5 = *(longlong *)this;
    uVar3 = (**(code **)(*(longlong *)pItem + 0x2c8))(pItem);
    uVar4 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
    (**(code **)(lVar5 + 0x78))
              (this,s_cdddd_00977f68,0x8a,*(undefined4 *)(pUser + 0x24),uVar4,
               *(undefined4 *)(pItem + 0x24),uVar3);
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

