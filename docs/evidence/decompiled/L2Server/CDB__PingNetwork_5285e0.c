// void CDB::PingNetwork(User* pUser1) @ 0x5285e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::PingNetwork(User* pUser1) */

void __thiscall CDB::PingNetwork(CDB *this,User *pUser1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_01111194 & 1) == 0) {
    DAT_01111194 = DAT_01111194 | 1;
    _DAT_01111190 = FUN_00401500(u_void_CDB__PingNetwork_User__pUse_009c0c40);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__PingNetwork_User__pUse_009c0c40;
  DVar2 = GetTickCount();
  (**(code **)(*(longlong *)pUser1 + 8))(pUser1,s___db_cpp_009ba210,0xe9e,0x15);
  lVar4 = *(longlong *)this;
  uVar3 = (**(code **)(*(longlong *)pUser1 + 0x780))(pUser1);
  (**(code **)(lVar4 + 0x78))(this,&DAT_00985390,0x7f,0,uVar3,DVar2,uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

