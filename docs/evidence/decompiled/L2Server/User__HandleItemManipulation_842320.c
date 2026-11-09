// bool User::HandleItemManipulation(int nCount, ItemManip RequestList[], AtomicJob *pAtomicJob) @ 0x842320 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::HandleItemManipulation(int nCount, ItemManip RequestList[], AtomicJob *pAtomicJob) */

longlong __thiscall
User::HandleItemManipulation(User *this,int param_2,undefined8 param_3,undefined8 param_4)

{
  User *pUVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  undefined4 local_2098;
  undefined4 local_2094 [3];
  undefined1 local_2088 [8];
  longlong local_2080;
  undefined8 local_2078;
  undefined8 local_2070;
  longlong local_2060;
  longlong local_2058;
  undefined8 local_2050;
  undefined8 local_2048;
  User *local_2040;
  undefined1 local_2038 [8216];
  
  local_2048 = 0xfffffffffffffffe;
  if ((DAT_0e6c7b70 & 1) == 0) {
    DAT_0e6c7b70 = DAT_0e6c7b70 | 1;
    _DAT_0e6c7b6c = FUN_00401500(u_bool_User__HandleItemManipulatio_00a86110);
  }
  uVar5 = (ulonglong)_tls_index;
  iVar6 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  lVar7 = (longlong)iVar6;
  iVar4 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar4) * 8) =
       u_bool_User__HandleItemManipulatio_00a86110;
  if (param_2 == 0) {
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
    lVar7 = (ulonglong)(uint7)(int7)(int3)((uint)iVar6 >> 8) << 8;
  }
  else {
    local_2080 = 0;
    local_2078 = 0;
    local_2070 = 0;
    local_2060 = 0;
    local_2058 = 0;
    local_2050 = 0;
    ItemManipList::Push(local_2088,param_2,param_3);
    ItemManipList::Serialize(local_2088);
    pUVar1 = this + 0x5a0;
    uVar2 = *(undefined8 *)(this + 0x5a8);
    lVar7 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
            0x4e208;
    local_2040 = pUVar1;
    if (9999 < *(int *)(&DAT_01160390 + lVar7)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + lVar7) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 8 + lVar7) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x10 + lVar7) =
         u_Inventory_ReadLock_009b0088;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x18 + lVar7)
         = uVar2;
    LOCK();
    *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + 1;
    UNLOCK();
    CSharedRWLock::ReadLock(*(void **)(this + 0x5a8),false);
    cVar3 = CInventory::IsValidManipulation(pUVar1,local_2088);
    if (cVar3 == '\0') {
      lVar7 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
              0x4e208;
      if (*(int *)(&DAT_01160390 + lVar7) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Inventory_ReadUnlock_009b0228,*(undefined8 *)(this + 0x5a8));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + lVar7) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 8 + lVar7)
           = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x10 + lVar7) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x18 + lVar7) = 0;
      CSharedRWLock::Done(*(void **)(this + 0x5a8));
      if (local_2060 != 0) {
        FUN_0066e730(&DAT_01557e00);
      }
      local_2060 = 0;
      local_2058 = 0;
      local_2050 = 0;
      if (local_2080 != 0) {
        FUN_0066e730(&DAT_01557e00);
      }
      iVar6 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) + -1;
      lVar7 = (ulonglong)(uint7)(int7)(int3)((uint)iVar6 >> 8) << 8;
    }
    else {
      local_2094[0] = 0;
      local_2098 = 0;
      iVar6 = 0;
      while( true ) {
        if (local_2060 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int)(local_2058 - local_2060 >> 5);
        }
        if (iVar4 <= iVar6) {
          CDB::CreateUpdateItems
                    ((CDB *)&DAT_010488e0,this,local_2098,local_2094[0],local_2038,param_4);
          lVar7 = (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
                  * 0x4e208;
          if (*(int *)(&DAT_01160390 + lVar7) == 0) {
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                         u_Inventory_ReadUnlock_009b0228,*(undefined8 *)(this + 0x5a8));
          }
          LOCK();
          *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + -1;
          UNLOCK();
          *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + lVar7)
               = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 8 + lVar7) = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x10 + lVar7) = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x18 + lVar7) = 0;
          CSharedRWLock::Done(*(void **)(this + 0x5a8));
          if (local_2060 != 0) {
            FUN_0066e730(&DAT_01557e00);
          }
          local_2060 = 0;
          local_2058 = 0;
          local_2050 = 0;
          if (local_2080 != 0) {
            FUN_0066e730(&DAT_01557e00);
          }
          iVar6 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
          ;
          *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) + -1;
          return CONCAT71((int7)(int3)((uint)iVar6 >> 8),1);
        }
        if ((local_2060 == 0) ||
           ((ulonglong)(local_2058 - local_2060 >> 5) <= (ulonglong)(longlong)iVar6)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        cVar3 = ItemManip::MakeDBPacket
                          (local_2060 + (longlong)iVar6 * 0x20,pUVar1,local_2038,0x2000,local_2094,
                           &local_2098);
        if (cVar3 == '\0') break;
        iVar6 = iVar6 + 1;
      }
      lVar7 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
              0x4e208;
      if (*(int *)(&DAT_01160390 + lVar7) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Inventory_ReadUnlock_009b0228,*(undefined8 *)(this + 0x5a8));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + lVar7) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 8 + lVar7)
           = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x10 + lVar7) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x18 + lVar7) = 0;
      CSharedRWLock::Done(*(void **)(this + 0x5a8));
      if (local_2060 != 0) {
        FUN_0066e730(&DAT_01557e00);
      }
      local_2060 = 0;
      local_2058 = 0;
      local_2050 = 0;
      if (local_2080 != 0) {
        FUN_0066e730(&DAT_01557e00);
      }
      iVar6 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) + -1;
      lVar7 = (ulonglong)(uint7)(int7)(int3)((uint)iVar6 >> 8) << 8;
    }
  }
  return lVar7;
}

