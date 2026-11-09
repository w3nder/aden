// CUser::ShowPetiMsg(CSocket* pSocket) @ 0x4a2600 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUser::ShowPetiMsg(CSocket* pSocket) */

void __thiscall CUser::ShowPetiMsg(CUser *this,CSocket *pSocket)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_bf8 [4];
  undefined1 local_bf4 [1040];
  CSocket local_7e4 [2004];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb324;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_bf8;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9566c & 1) == 0) {
    DAT_01e9566c = DAT_01e9566c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95668 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CUser::ShowPetiMsg(CSocket* pSocket)";
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a4e0(local_7e4,0x7d2);
  cVar4 = FUN_0042aff0(local_bf4,PTR_PTR_0056affc,*(undefined4 *)(this + 0xc4));
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      CSocket::Send(local_7e4,pSocket,&PTR_u_GLAGOLITIC_HAN__00536460_3_00506994,0x44,
                    *(undefined4 *)(this + 0xc4),local_7e4);
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

