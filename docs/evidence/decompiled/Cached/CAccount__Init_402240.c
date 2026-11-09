// void CAccount::Init() @ 0x402240 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CAccount::Init() */

void __thiscall CAccount::Init(CAccount *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_43c [4];
  undefined4 local_438;
  int local_434;
  CAccount *local_430;
  int local_42c;
  int local_428;
  int local_424;
  int local_420 [260];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ede94;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_43c;
  ExceptionList = &local_c;
  if ((DAT_005707e4 & 1) == 0) {
    DAT_005707e4 = DAT_005707e4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_005707e0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00504520;
  local_4 = 1;
  if (DAT_0057297f != '\0') {
    FUN_00447150(&DAT_008ff138,0,&PTR_DAT_005044d0);
    DBConn::DBConn(local_420,1);
    local_4 = CONCAT31(local_4._1_3_,2);
    local_438 = 0xffffffff;
    DBConn::BindNullable(local_420,&local_424,&local_438);
    DBConn::BindNullable(local_420,&local_430,&local_438);
    DBConn::BindNullable(local_420,&local_434,&local_438);
    DBConn::BindNullable(local_420,&local_42c,&local_438);
    DBConn::BindNullable(local_420,&local_428,&local_438);
    cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056b184,DAT_0057299c);
    if (cVar4 != '\0') {
      local_424 = 0;
      local_430 = (CAccount *)0x0;
      local_434 = 0;
      local_42c = 0;
      local_428 = 0;
      cVar4 = FUN_0042a140();
      if (cVar4 != '\0') {
        do {
          DeleteChars(local_430,local_424,(int)local_430,local_434,local_42c,local_428);
          iVar2 = local_420[0];
          local_420[4] = 0;
          local_420[1] = 0;
          local_420[0] = 0;
          local_420[2] = 0;
          local_420[3] = 0;
          local_438 = 0x402402;
          cVar4 = FUN_0042a140();
        } while (cVar4 != '\0');
        if (0 < iVar2) {
          FUN_0042aa20();
          FUN_0042aff0(local_420,PTR_PTR_0056b188,DAT_0057299c,iVar2);
        }
      }
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

