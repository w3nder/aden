// bool CUser::ChangeCharacternameExtern(WCHAR * woldCharNameLow, WCHAR * wnewCharName) @ 0x4ae730 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::ChangeCharacternameExtern(WCHAR * woldCharNameLow, WCHAR * wnewCharName) */

bool __thiscall
CUser::ChangeCharacternameExtern(CUser *this,WCHAR *woldCharNameLow,WCHAR *wnewCharName)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  undefined4 extraout_EAX_00;
  undefined1 auStack_82c [4];
  int local_828;
  int local_824;
  undefined1 local_820 [1040];
  WCHAR local_410 [512];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc6f4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_82c;
  ExceptionList = &pvStack_c;
  if ((DAT_01e959ec & 1) == 0) {
    DAT_01e959ec = DAT_01e959ec | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e959e8 = extraout_EAX;
  }
  local_824 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_824 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0053de80;
  local_4 = 1;
  local_828 = 0;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_828);
  wsprintfW(local_410,(LPCWSTR)PTR_PTR_0056af14,*(undefined4 *)(this + 0xc4),woldCharNameLow,
            wnewCharName);
  FUN_00447150(&DAT_008ff138,3,&PTR_DAT_0053de38,local_410);
  cVar3 = FUN_0042aff0(local_820,PTR_PTR_0056af14,*(undefined4 *)(this + 0xc4),woldCharNameLow,
                       wnewCharName);
  if (cVar3 != '\0') {
    cVar3 = FUN_0042a140();
    if ((cVar3 != '\0') && (0 < local_828)) {
      FUN_0045d000(0,0);
      FUN_004b0430(wnewCharName,this + 100);
      _wcscpy_s((wchar_t *)(this + 0x94),0x18,wnewCharName);
      FUN_0045d230();
      CUserDb::RefreshMaps(&DAT_01e95a58,woldCharNameLow,(WCHAR *)(this + 100));
      CFriendsDb::ChangeFriendName
                ((CFriendsDb *)&DAT_008fe7b0,*(undefined4 *)(this + 0xc4),this + 0x94);
      uVar5 = FUN_004a0140();
      uVar5 = FUN_004a0b40(woldCharNameLow,uVar5);
      uVar5 = FUN_004a0500(uVar5);
      uVar5 = FUN_004a03c0(uVar5);
      uVar5 = FUN_004a0460(uVar5);
      uVar5 = FUN_004a0780(wnewCharName,uVar5);
      uVar5 = FUN_004a06e0(uVar5);
      uVar5 = FUN_004a0640(uVar5);
      uVar5 = FUN_004a01e0(uVar5);
      GetId(this);
      FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,%s,,,%d,%d,%d,%d,,,,,,,%s,%s,,,",0x328,
                   extraout_EAX_00,uVar5);
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(local_824 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_824 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

