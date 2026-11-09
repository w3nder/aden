// bool SendMailHtmlCommandHandler::CheckBlockList() @ 0x439fc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool SendMailHtmlCommandHandler::CheckBlockList() */

bool __thiscall SendMailHtmlCommandHandler::CheckBlockList(SendMailHtmlCommandHandler *this)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  wchar_t *_Src;
  undefined4 *puVar5;
  undefined1 auStack_434 [4];
  int local_430;
  int local_42c;
  undefined4 *puStack_428;
  undefined4 uStack_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f27bf;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_434;
  ExceptionList = &pvStack_c;
  if ((DAT_008fe9f0 & 1) == 0) {
    DAT_008fe9f0 = DAT_008fe9f0 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe9ec = extraout_EAX;
  }
  local_430 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_430 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"bool SendMailHtmlCommandHandler::CheckBlockList()";
  local_4 = 1;
  local_42c = 0;
  FUN_00428a80();
  puVar5 = *(undefined4 **)(this + 0x3b28);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (*(undefined4 **)(this + 0x3b2c) < puVar5) {
    FUN_004d7275(0,0,0,0,0);
  }
  while( true ) {
    puVar3 = *(undefined4 **)(this + 0x3b2c);
    if (puVar3 < *(undefined4 **)(this + 0x3b28)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (this == (SendMailHtmlCommandHandler *)0xffffc4dc) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (puVar5 == puVar3) {
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(local_430 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(local_430 + 8) * 4) + -1;
      goto LAB_0043a245;
    }
    FUN_0042a720(&local_42c);
    if (this == (SendMailHtmlCommandHandler *)0xffffc4dc) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (*(undefined4 **)(this + 0x3b2c) <= puVar5) {
      FUN_004d7275(0,0,0,0,0);
    }
    FUN_0042aff0(local_420,PTR_PTR_0056b2f4,*(undefined4 *)(this + 0x2010),*puVar5);
    FUN_0042a140();
    if (0 < local_42c) break;
    FUN_0042aa20();
    if (*(undefined4 **)(this + 0x3b2c) <= puVar5) {
      FUN_004d7275(0,0,0,0,0);
    }
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(this + 0x3b74) = 0xfffffffc;
  if (*(undefined4 **)(this + 0x3b2c) <= puVar5) {
    FUN_004d7275(0,0,0,0,0);
  }
  CUserDb::GetUser(&DAT_01e95a58,&puStack_428,*puVar5,1);
  local_4._0_1_ = 3;
  if (puStack_428 != (undefined4 *)0x0) {
    _Src = (wchar_t *)FUN_004a00a0();
    _wcsncpy_s((wchar_t *)(this + 0x3b78),0xfa,_Src,0xfa);
  }
  local_4._0_1_ = 2;
  if (puStack_428 != (undefined4 *)0x0) {
    (**(code **)*puStack_428)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_424,0);
    puStack_428 = (undefined4 *)0x0;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(local_430 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_430 + 8) * 4) + -1;
LAB_0043a245:
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

