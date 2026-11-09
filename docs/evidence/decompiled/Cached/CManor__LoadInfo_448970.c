// bool CManor::LoadInfo() @ 0x448970 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CManor::LoadInfo() */

bool __thiscall CManor::LoadInfo(CManor *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_468 [4];
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined1 local_454 [1040];
  wchar_t local_44 [26];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3c54;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_468;
  ExceptionList = &pvStack_c;
  if ((DAT_00900394 & 1) == 0) {
    DAT_00900394 = DAT_00900394 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00900390 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051766c;
  local_4 = 1;
  local_458 = 0xffffffff;
  local_45c = 0;
  local_464 = 0;
  local_460 = 0;
  _memset(local_44,0,0x32);
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042a720(&local_458);
  FUN_0042a720(&local_45c);
  FUN_0042a720(&local_464);
  FUN_0042a720(&local_460);
  FUN_0042a4e0(local_44,0x32);
  cVar4 = FUN_0042aff0(local_454,PTR_u_exec_lin_LoadManorInfo__d_0056ad0c,
                       *(undefined4 *)(this + 0x38));
  if (cVar4 == '\0') {
    uVar7 = *(undefined4 *)(this + 0x38);
    uVar6 = 0xba;
  }
  else {
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      *(undefined4 *)(this + 0xc1c) = local_458;
      *(undefined4 *)(this + 0xc20) = local_45c;
      *(undefined4 *)(this + 0xc24) = local_464;
      this[0xc38] = local_460._0_1_;
      FID_conflict__swscanf
                (local_44,L"%d-%d-%d %d:%d:%d",this + 0xc28,this + 0xc2a,this + 0xc2e,this + 0xc30,
                 this + 0xc32,this + 0xc34);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      goto LAB_00448b96;
    }
    uVar7 = *(undefined4 *)(this + 0x38);
    uVar6 = 0xb4;
  }
  FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot load manor info, [%d]",".\\ManorDb.cpp",uVar6,uVar7)
  ;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_00448b96:
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

