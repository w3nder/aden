// void CDB::RestoreCharacter(int nCharDBID) @ 0x5231e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RestoreCharacter(int nCharDBID) */

void __thiscall CDB::RestoreCharacter(CDB *this,int nCharDBID)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *in_R9;
  
  if ((DAT_01110fec & 1) == 0) {
    DAT_01110fec = DAT_01110fec | 1;
    _DAT_01110fe8 = FUN_00401500(u_void_CDB__RestoreCharacter_int_n_009bdff0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RestoreCharacter_int_n_009bdff0;
  (**(code **)(*in_R9 + 8))();
  lVar2 = *(longlong *)this;
  (**(code **)(*in_R9 + 0xd8))();
  (**(code **)(lVar2 + 0x78))(this,&DAT_00985390,0x3b,nCharDBID);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

