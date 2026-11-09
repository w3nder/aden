// void CAccount::DeleteChars ( int request_date, int del_date, int del_id, int account_id, int seq) @ 0x4016e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CAccount::DeleteChars ( int request_date, int del_date, int del_id, int account_id, int seq)
    */

void __thiscall
CAccount::DeleteChars
          (CAccount *this,int request_date,int del_date,int del_id,int account_id,int seq)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined1 auStack_d18 [4];
  undefined4 local_d14;
  undefined4 local_d10;
  int local_d0c;
  undefined1 local_d08 [1040];
  undefined1 auStack_8f8 [1040];
  undefined1 auStack_4e8 [1040];
  undefined1 local_d8 [100];
  undefined1 local_74 [100];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004edd3a;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_d18;
  ExceptionList = &local_c;
  if ((DAT_0057079c & 1) == 0) {
    DAT_0057079c = DAT_0057079c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00570798 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar4 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar1) * 4) = &PTR_DAT_00504110;
  local_4 = 1;
  local_d0c = iVar4;
  if (0 < account_id) {
    FUN_00428a80();
    local_4._0_1_ = 2;
    FUN_0042a720(&local_d14);
    FUN_0042a720(&local_d10);
    FUN_0042a4e0(local_d8,100);
    FUN_0042a4e0(local_74,100);
    cVar2 = FUN_0042aff0(local_d08,PTR_PTR_0056b17c,account_id);
    if (cVar2 != '\0') {
      local_d14 = 0;
      local_d10 = 0;
      _memset(local_d8,0,100);
      _memset(local_74,0,100);
      FUN_00428a80();
      local_4 = CONCAT31(local_4._1_3_,3);
      cVar2 = FUN_0042a140();
      if (cVar2 != '\0') {
        do {
          if (0 < DAT_00561b64) {
            DBConn::DBConn(auStack_4e8,1);
            local_4 = CONCAT31(local_4._1_3_,4);
            cVar2 = FUN_0042aff0(auStack_4e8,PTR_PTR_0056acc0,DAT_0057299c,local_d8);
            if (cVar2 == '\0') {
              FUN_00447150(&DAT_008ff138,2,&PTR_DAT_005040b0,local_d8);
            }
            FUN_0042aa20();
            local_4 = CONCAT31(local_4._1_3_,3);
            FUN_00428e00();
          }
          cVar2 = FUN_0042aff0(auStack_8f8,PTR_u_EXEC_lin_DeleteChar__d_0056ad48,local_d14);
          if (cVar2 == '\0') {
            ppuVar5 = &PTR_DAT_00503f38;
LAB_00401999:
            FUN_00447150(&DAT_008ff138,2,ppuVar5,local_d14,local_d8);
          }
          else {
            FUN_0042aa20();
            cVar2 = FUN_0042aff0(auStack_8f8,PTR_u_EXEC_lin_DeleteCharClearPledge___0056b180,
                                 local_d14);
            if (cVar2 == '\0') {
              ppuVar5 = &PTR_DAT_00503fb0;
              goto LAB_00401999;
            }
            FUN_00447150(&DAT_008ff138,6,L"%d,%d,%d,,,,,,,,,%d,%d,%d,%d,,,,,,,%s,%s,,,",0x342,
                         local_d14,local_d10,request_date,del_date,del_id,seq,local_d8,local_74);
          }
          FUN_0042aa20();
          cVar2 = FUN_0042a140();
        } while (cVar2 != '\0');
        iVar4 = local_d0c;
      }
      local_4._0_1_ = 2;
      FUN_00428e00();
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    iVar3 = *(int *)(iVar4 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar3 * 4) = *(int *)(&DAT_008ea678 + iVar3 * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

