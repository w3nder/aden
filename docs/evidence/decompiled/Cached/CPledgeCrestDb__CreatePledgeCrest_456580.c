// unsigned int CPledgeCrestDb::CreatePledgeCrest(int nBitmapSize, const unsigned char *pBitmap) @ 0x456580 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* unsigned int CPledgeCrestDb::CreatePledgeCrest(int nBitmapSize, const unsigned char *pBitmap) */

void __thiscall
CPledgeCrestDb::CreatePledgeCrest(CPledgeCrestDb *this,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  DWORD DVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 auStack_c34 [4];
  int local_c30;
  undefined4 local_c2c;
  uint uStack_c28;
  int local_c24;
  undefined4 local_c20;
  undefined1 auStack_838 [40];
  undefined1 local_810 [2048];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f52b2;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_c34;
  local_c2c = param_3;
  ExceptionList = &local_c;
  if ((DAT_016937e4 & 1) == 0) {
    DAT_016937e4 = DAT_016937e4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016937e0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051bbd0;
  local_4 = 1;
  if (param_2 - 1U < 0xc00) {
    DVar5 = GetTickCount();
    FUN_00428a80();
    local_4 = CONCAT31(local_4._1_3_,2);
    local_c30 = 0;
    FUN_0042a660(&local_c30);
    local_c24 = param_2;
    FUN_00456080(local_810,0x3ff,PTR_PTR_0056addc,param_2);
    piVar9 = &local_c24;
    uVar8 = 0;
    Ordinal_72(local_c20,1,1,0xfffffffe,0xfffffffe,param_2,0,local_c2c,local_c24,piVar9);
    Ordinal_119(piVar9,auStack_838,0xfffffffd);
    uStack_c28 = Ordinal_12(uVar8);
    uStack_c28 = uStack_c28 & 0xffff;
    DVar6 = GetTickCount();
    if (DAT_005729a0 < DVar6 - DVar5) {
      FUN_00447150(&DAT_008ff138,2,L"sql execution time [%d]ms, sql[%s]",DVar6 - DVar5,local_810);
    }
    if (((((short)uStack_c28 == 0) || ((short)uStack_c28 == 1)) &&
        (cVar4 = FUN_0042a140(), cVar4 != '\0')) && (local_c30 != 0)) {
      uStack_c28 = FUN_00455e50(0xc1c);
      local_4._0_1_ = 3;
      if (uStack_c28 == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)FUN_00455ed0(local_c30,param_2,local_c2c);
      }
      local_4._0_1_ = 2;
      Insert(local_c30,puVar7,0,0xffffffff);
      (**(code **)*puVar7)(".\\PledgeCrest.cpp",0x45,1,0);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    }
    else {
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    }
  }
  else {
    *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
  }
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

