// bool CPledgeDb::ModifyPledgeName(unsigned int nPledgeId, WCHAR *sNewName) @ 0x4593b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPledgeDb::ModifyPledgeName(unsigned int nPledgeId, WCHAR *sNewName) */

bool __thiscall CPledgeDb::ModifyPledgeName(CPledgeDb *this,uint nPledgeId,WCHAR *sNewName)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  WCHAR *_Src;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  WCHAR aWStackY_620 [128];
  undefined1 auStack_4d0 [4];
  undefined4 *local_4cc;
  WCHAR *local_4c4;
  int local_4c0;
  undefined1 local_ac [52];
  undefined1 local_78 [52];
  wchar_t local_44 [26];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f582f;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_4d0;
  local_4c4 = sNewName;
  ExceptionList = &pvStack_c;
  if ((DAT_016938c4 & 1) == 0) {
    DAT_016938c4 = DAT_016938c4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016938c0 = extraout_EAX;
  }
  local_4c0 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_4c0 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0051c708;
  local_4 = 1;
  GetPledge(this);
  puVar3 = local_4cc;
  local_4._0_1_ = 2;
  if (local_4cc != (undefined4 *)0x0) {
    _memset(local_44,0,0x32);
    _memset(local_ac,0,0x32);
    _memset(local_78,0,0x32);
    _wcscpy_s(local_44,0x18,(wchar_t *)(puVar3 + 6));
    FUN_004b0430(local_44,local_ac);
    _Src = local_4c4;
    FUN_004b0430(local_4c4,local_78);
    FUN_00428a80();
    local_4._0_1_ = 3;
    cVar4 = FUN_0042aff0();
    if (cVar4 == '\0') {
      local_4._0_1_ = 2;
      FUN_00428e00();
      local_4 = CONCAT31(local_4._1_3_,1);
      if (local_4cc != (undefined4 *)0x0) {
        (**(code **)*local_4cc)();
      }
      *(int *)(&DAT_008ea678 + *(int *)(local_4c0 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(local_4c0 + 8) * 4) + -1;
      goto LAB_0045968b;
    }
    FUN_0045d000();
    if (local_4cc == (undefined4 *)0x0) {
      FUN_00447090();
      FUN_00430f10();
    }
    _wcscpy_s((wchar_t *)(local_4cc + 6),0x18,_Src);
    DeleteObject(nPledgeId,(char *)0x0,-1);
    local_4c4 = aWStackY_620 + 0x8e;
    FUN_00423a60();
    DeleteObject();
    Insert();
    local_4c4 = aWStackY_620 + 0x8c;
    FUN_00423a60(local_ac);
    Insert();
    FUN_0045d230();
    local_4._0_1_ = 2;
    FUN_00428e00();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_4cc != (undefined4 *)0x0) {
    (**(code **)*local_4cc)();
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_4c0 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_4c0 + 8) * 4) + -1;
LAB_0045968b:
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

