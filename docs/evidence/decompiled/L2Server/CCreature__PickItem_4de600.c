// bool CCreature::PickItem(CItem * pItem) @ 0x4de600 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::PickItem(CItem * pItem) */

bool __thiscall CCreature::PickItem(CCreature *this,CItem *pItem)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar7;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  if ((DAT_01048428 & 1) == 0) {
    DAT_01048428 = DAT_01048428 | 1;
    _DAT_01048424 = FUN_00401500(u_bool_CCreature__PickItem_CItem___009b2c50);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__PickItem_CItem___009b2c50;
  if ((pItem == (CItem *)0x0) ||
     (cVar2 = (**(code **)(*(longlong *)pItem + 0x30))(pItem), cVar2 == '\0')) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Item___is_not_exist__009b2c08,
                 u___Creature_server_cpp_009b19a8,CONCAT44(uVar7,0x20e8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  lVar5 = *(longlong *)(pItem + 0x30);
  lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
  bVar3 = CInventory::CheckAddable((void *)(lVar4 + 0x5a0),*(int *)(lVar5 + 0x28));
  if (bVar3) {
    CDB::RequestPickItem((CDB *)&DAT_010488e0,this,pItem);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return true;
  }
  lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
  CSocket::Send(*(CSocket **)(lVar5 + 0x2670),&DAT_00979998,100,0x81,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return false;
}

