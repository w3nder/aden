// void CDB::RequestDeleteMacro( User * pUser, int nMacroId ) @ 0x5317d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestDeleteMacro( User * pUser, int nMacroId ) */

void __thiscall CDB::RequestDeleteMacro(CDB *this,User *pUser,int nMacroId)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0111143c & 1) == 0) {
    DAT_0111143c = DAT_0111143c | 1;
    _DAT_01111438 = FUN_00401500(u_void_CDB__RequestDeleteMacro__Us_009c5590);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestDeleteMacro__Us_009c5590;
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar4 + 0x78))(this,s_cdddd_00977f68,0xe0,uVar3,uVar2,2,nMacroId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

