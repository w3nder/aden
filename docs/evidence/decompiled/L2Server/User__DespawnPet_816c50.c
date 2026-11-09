// void User::DespawnPet(bool bByLeaveWorld) @ 0x816c50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::DespawnPet(bool bByLeaveWorld) */

void __thiscall User::DespawnPet(User *this,bool bByLeaveWorld)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  CPet *this_00;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e6c7824 & 1) == 0) {
    DAT_0e6c7824 = DAT_0e6c7824 | 1;
    _DAT_0e6c7820 = FUN_00401500(u_void_User__DespawnPet_bool_bByLe_00a81380);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__DespawnPet_bool_bByLe_00a81380;
  this_00 = GetPet(this);
  if (this_00 == (CPet *)0x0) {
    if (!bByLeaveWorld) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x23e);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if (bByLeaveWorld) {
    cVar2 = (**(code **)(*(longlong *)this_00 + 0x250))(this_00);
    if (cVar2 == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
  }
  else {
    if (this_00[0xca5] != (CPet)0x0) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x243);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    bVar3 = CPet::Hungry(this_00);
    if (bVar3) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x252);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
  }
  CPet::GiveAllItemToMaster(this_00);
  CDB::DepositPet((CDB *)&DAT_010488e0,this,this_00);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

