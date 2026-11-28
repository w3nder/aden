// void CDB::ChangePetName(class CPet *pPet, const WCHAR* pszName) @ 0x52a270 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::ChangePetName(class CPet *pPet, const WCHAR* pszName) */

void __thiscall CDB::ChangePetName(CDB *this,longlong param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0111120c & 1) == 0) {
    DAT_0111120c = DAT_0111120c | 1;
    _DAT_01111208 = FUN_00401500(u_void_CDB__ChangePetName_class_CP_009c19c0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__ChangePetName_class_CP_009c19c0;
  CDBSocket::Send(*(CDBSocket **)(this + 0x28),s_cddSd_00998a88,0x8e,*(undefined4 *)(param_2 + 0x24)
                  ,*(undefined4 *)(param_2 + 0x1a80),param_3,*(undefined4 *)(param_2 + 0x1a58));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

