// void CDB::PetUseItem(CPet* pPet, CItem* pItem) @ 0x52a5a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::PetUseItem(CPet* pPet, CItem* pItem) */

void __thiscall CDB::PetUseItem(CDB *this,CPet *pPet,CItem *pItem)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if ((DAT_0111121c & 1) == 0) {
    DAT_0111121c = DAT_0111121c | 1;
    _DAT_01111218 = FUN_00401500(u_void_CDB__PetUseItem_CPet__pPet__009c1b50);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__PetUseItem_CPet__pPet__009c1b50;
  uVar2 = *(undefined4 *)(pPet + 0x1a58);
  uVar3 = *(undefined4 *)(*(longlong *)(pItem + 0x30) + 0x80);
  uVar4 = *(undefined4 *)(pPet + 0x1a80);
  uVar5 = (**(code **)(*(longlong *)pItem + 0x2c8))(pItem);
  CDBSocket::Send(*(CDBSocket **)(this + 0x28),s_cddddd_0099436c,0x94,*(undefined4 *)(pPet + 0x24),
                  uVar4,uVar5,uVar3,uVar2,uVar8);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

