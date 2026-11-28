// void CDB::DepositPet(User *pUser, CPet* pPet) @ 0x53d350 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::DepositPet(User *pUser, CPet* pPet) */

void __thiscall CDB::DepositPet(CDB *this,User *pUser,CPet *pPet)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_01111740 & 1) == 0) {
    DAT_01111740 = DAT_01111740 | 1;
    _DAT_0111173c = FUN_00401500(u_void_CDB__DepositPet_User__pUser_009ca020);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__DepositPet_User__pUser_009ca020;
  SavePetInfo((CDB *)&DAT_010488e0,pPet);
  uVar2 = *(undefined4 *)(pPet + 0x1a80);
  lVar4 = *(longlong *)this;
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar4 + 0x78))
            (this,s_cdddd_00977f68,0x8c,*(undefined4 *)(pUser + 0x24),uVar3,
             *(undefined4 *)(pPet + 0x24),uVar2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

