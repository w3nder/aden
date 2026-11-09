// CUser::LoadQuest(CSocket* pSocket, int nOwnerId, void *pCUserSocket) @ 0x4a8650 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUser::LoadQuest(CSocket* pSocket, int nOwnerId, void *pCUserSocket) */

void __thiscall CUser::LoadQuest(CUser *this,CSocket *pSocket,int nOwnerId,void *pCUserSocket)

{
  undefined4 extraout_EAX;
  int iVar1;
  int iVar2;
  CUser *pCVar3;
  int iVar4;
  undefined1 auStack_2044 [4];
  CSocket *local_2040;
  int local_203c;
  void *local_2038;
  CUser *local_2034;
  char local_2030 [32];
  CSocket local_2010 [8192];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbd29;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_2044;
  local_2040 = pSocket;
  local_2038 = pCUserSocket;
  ExceptionList = &local_c;
  if ((DAT_01e9585c & 1) == 0) {
    DAT_01e9585c = DAT_01e9585c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95858 = extraout_EAX;
  }
  local_203c = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(local_203c + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar4) * 4) =
       L"CUser::LoadQuest(CSocket* pSocket, int nOwnerId, void *pCUserSocket)";
  iVar4 = 0;
  local_4 = 1;
  local_2030[0] = '\0';
  local_2030[1] = '\0';
  local_2030[2] = '\0';
  local_2030[3] = '\0';
  local_2030[4] = '\0';
  local_2030[5] = '\0';
  local_2030[6] = '\0';
  local_2030[7] = '\0';
  local_2030[8] = '\0';
  local_2030[9] = '\0';
  local_2030[10] = '\0';
  local_2030[0xb] = '\0';
  local_2030[0xc] = '\0';
  local_2030[0xd] = '\0';
  local_2030[0xe] = '\0';
  local_2030[0xf] = '\0';
  local_2030[0x10] = '\0';
  local_2030[0x11] = '\0';
  local_2030[0x12] = '\0';
  local_2030[0x13] = '\0';
  local_2030[0x14] = '\0';
  local_2030[0x15] = '\0';
  local_2030[0x16] = '\0';
  local_2030[0x17] = '\0';
  local_2030[0x18] = '\0';
  local_2030[0x19] = '\0';
  local_2030[0x1a] = '\0';
  local_2030[0x1b] = '\0';
  local_2030[0x1c] = '\0';
  local_2030[0x1d] = '\0';
  local_2030[0x1e] = '\0';
  local_2030[0x1f] = '\0';
  if (pSocket == (CSocket *)0x0) {
    *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
  }
  else {
    local_2034 = this + 0x3c;
    FUN_0045cf70(0,0);
    pCVar3 = this + 0x438;
    iVar2 = 0x10;
    do {
      iVar1 = Assemble(local_2010 + iVar4,0x2000 - iVar4,&DAT_005280cc,*(undefined4 *)(pCVar3 + -8),
                       *(undefined4 *)(pCVar3 + -4),*(undefined4 *)pCVar3,
                       *(undefined4 *)(pCVar3 + 4));
      if (0 < iVar1) {
        iVar4 = iVar4 + iVar1;
      }
      pCVar3 = pCVar3 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    GetFlagAll(local_2030);
    iVar2 = Assemble(local_2010 + iVar4,0x2000 - iVar4,&DAT_0052c1d0,0x20,local_2030);
    if (0 < iVar2) {
      iVar4 = iVar4 + iVar2;
    }
    FUN_0045d1d0();
    CSocket::Send(local_2010,local_2040,&PTR_DAT_00508950,0x17,local_2038,iVar4,local_2010);
    *(int *)(&DAT_008ea678 + *(int *)(local_203c + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(local_203c + 8) * 4) + -1;
  }
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

