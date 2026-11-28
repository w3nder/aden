// void CDB::DeletePet(int nUserSID, int nUserDBID, int nPetCollarDBID) @ 0x529730 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::DeletePet(int nUserSID, int nUserDBID, int nPetCollarDBID) */

void __thiscall CDB::DeletePet(CDB *this,int nUserSID,int nUserDBID,int nPetCollarDBID)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 in_stack_00000028;
  
  if ((DAT_011111dc & 1) == 0) {
    DAT_011111dc = DAT_011111dc | 1;
    _DAT_011111d8 = FUN_00401500(u_void_CDB__DeletePet_int_nUserSID_009c14e0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__DeletePet_int_nUserSID_009c14e0;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cdddd_00977f68,0x88,nUserSID,nUserDBID,nPetCollarDBID,in_stack_00000028);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

