// void CDB::PetGetItem(unsigned int nUserSID, unsigned int nPetDBID, CItem* pItem) @ 0x52a3e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::PetGetItem(unsigned int nUserSID, unsigned int nPetDBID, CItem* pItem) */

void __thiscall CDB::PetGetItem(CDB *this,uint nUserSID,uint nPetDBID,CItem *pItem)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *in_stack_00000028;
  
  if ((DAT_01111214 & 1) == 0) {
    DAT_01111214 = DAT_01111214 | 1;
    _DAT_01111210 = FUN_00401500(u_void_CDB__PetGetItem_unsigned_in_009c1a70);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__PetGetItem_unsigned_in_009c1a70;
  lVar3 = in_stack_00000028[6];
  uVar2 = (**(code **)(*in_stack_00000028 + 0x2c8))(in_stack_00000028);
  CDBSocket::Send(*(CDBSocket **)(this + 0x28),s_cdddddddd_00994048,0x90,
                  (ulonglong)pItem & 0xffffffff,nPetDBID,nUserSID,
                  *(undefined4 *)((longlong)in_stack_00000028 + 0x24),uVar2,
                  (int)in_stack_00000028[5],*(undefined4 *)(lVar3 + 0x80),
                  *(undefined4 *)(lVar3 + 0x68));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

