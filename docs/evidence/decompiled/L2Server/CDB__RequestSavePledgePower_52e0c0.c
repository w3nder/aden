// void CDB::RequestSavePledgePower(User *pUser) @ 0x52e0c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSavePledgePower(User *pUser) */

void __thiscall CDB::RequestSavePledgePower(CDB *this,User *pUser)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_0111133c & 1) == 0) {
    DAT_0111133c = DAT_0111133c | 1;
    _DAT_01111338 = FUN_00401500(u_void_CDB__RequestSavePledgePower_009c3770);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSavePledgePower_009c3770;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x11fe,0x15);
  uVar3 = FUN_0051a660(DAT_00c6ae30,&DAT_009bbb88,pUser);
  lVar5 = *(longlong *)(pUser + 0x588);
  lVar2 = *(longlong *)this;
  uVar4 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar2 + 0x78))(this,&DAT_009bd6c8,0xc6,uVar3,uVar4,0x20,lVar5 + 0x8e8);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

