// void CDB::EvolvePet(User *pUser, CEtcItem *pItem, int nPetCollarClassID, ...) @ 0x5298b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::EvolvePet(User *pUser, CEtcItem *pItem, int nPetCollarClassID, ...) */

void __thiscall CDB::EvolvePet(CDB *this,User *pUser,CEtcItem *pItem,int nPetCollarClassID,...)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000058;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000068;
  undefined4 in_stack_00000070;
  
  if ((DAT_011111e4 & 1) == 0) {
    DAT_011111e4 = DAT_011111e4 | 1;
    _DAT_011111e0 = FUN_00401500(u_void_CDB__EvolvePet_User__pUser__009c15b0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__EvolvePet_User__pUser__009c15b0;
  pItem[0x58] = (CEtcItem)0x0;
  lVar5 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pItem + 0x2c8))(pItem);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  uVar4 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar5 + 0x78))
            (this,s_cdddddddffddddd_009c1598,0x89,uVar4,uVar3,uVar2,nPetCollarClassID,
             in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
             in_stack_00000048,in_stack_00000050,in_stack_00000058,in_stack_00000060,
             in_stack_00000068,in_stack_00000070);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

