// void User::SummonPet(CItem *pPetCollar) @ 0x8169f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SummonPet(CItem *pPetCollar) */

void __thiscall User::SummonPet(User *this,CItem *pPetCollar)

{
  int iVar1;
  CPet *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 in_R9;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0e6c781c & 1) == 0) {
    DAT_0e6c781c = DAT_0e6c781c | 1;
    _DAT_0e6c7818 = FUN_00401500(u_void_User__SummonPet_CItem__pPet_00a81300);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SummonPet_CItem__pPet_00a81300;
  if ((DAT_0e6c7814 & 1) == 0) {
    DAT_0e6c7814 = DAT_0e6c7814 | 1;
    _DAT_0e6c7810 = FUN_00401500(u_bool_User__HavePet___00a81298);
  }
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__HavePet___00a81298;
  pCVar2 = GetPet(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  if ((pCVar2 == (CPet *)0x0) && (*(int *)(this + 0x2c14) < 1)) {
    LOCK();
    iVar1 = *(int *)(this + 0x1a2c);
    *(int *)(this + 0x1a2c) = 1;
    UNLOCK();
    if (iVar1 == 1) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      this[0x2bf4] = (User)0x0;
      CDB::WithdrawPet((CDB *)&DAT_010488e0,this,pPetCollar,in_R9,uVar5);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  else {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x21f);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

