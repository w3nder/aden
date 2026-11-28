// void CDB::GetItemFromPet(User* pUser, CItem* pItem, int nCount) @ 0x52a060 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::GetItemFromPet(User* pUser, CItem* pItem, int nCount) */

void __thiscall CDB::GetItemFromPet(CDB *this,User *pUser,CItem *pItem,int nCount)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  CPet *pCVar5;
  User *pUVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if ((DAT_01111204 & 1) == 0) {
    DAT_01111204 = DAT_01111204 | 1;
    _DAT_01111200 = FUN_00401500(u_void_CDB__GetItemFromPet_User__p_009c1910);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__GetItemFromPet_User__p_009c1910;
  pCVar5 = User::GetPet(pUser);
  if ((pCVar5 == (CPet *)0x0) ||
     (pUVar6 = (User *)(**(code **)(*(longlong *)pCVar5 + 0x740))(pCVar5), pUser != pUVar6)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  uVar2 = *(undefined4 *)(pCVar5 + 0x1a80);
  lVar7 = *(longlong *)(pItem + 0x30);
  uVar3 = (**(code **)(*(longlong *)pItem + 0x2c8))(pItem);
  uVar4 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  CDBSocket::Send(*(CDBSocket **)(this + 0x28),s_cddddddd_0098e590,0x93,
                  *(undefined4 *)(pUser + 0x24),uVar4,*(undefined4 *)(pCVar5 + 0x24),uVar2,uVar3,
                  nCount,*(undefined4 *)(lVar7 + 0x80));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

