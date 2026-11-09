// void CUser::LoadSociality() @ 0x4a34d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::LoadSociality() */

void __thiscall CUser::LoadSociality(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  undefined1 auStack_870 [4];
  undefined4 local_86c;
  undefined4 local_868;
  undefined1 local_864 [1040];
  undefined1 auStack_454 [1040];
  wchar_t local_44 [26];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb4cf;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_870;
  ExceptionList = &pvStack_c;
  if ((DAT_01e956cc & 1) == 0) {
    DAT_01e956cc = DAT_01e956cc | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e956c8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053ae28;
  local_4 = 1;
  local_868 = 0;
  local_86c = 0;
  _memset(local_44,0,0x32);
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_868);
  FUN_0042a720(&local_86c);
  FUN_0042a4e0(local_44,0x32);
  cVar4 = FUN_0042aff0(local_864,PTR_u_exec_lin_LoadSociality__d_0056ad1c,
                       *(undefined4 *)(this + 0xc4));
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      *(undefined4 *)(this + 0x1c4) = local_868;
      *(undefined4 *)(this + 0x1c8) = local_86c;
      FID_conflict__swscanf
                (local_44,L"%d-%d-%d %d:%d:%d",this + 0x1cc,this + 0x1ce,this + 0x1d2,this + 0x1d4,
                 this + 0x1d6,this + 0x1d8);
      goto LAB_004a3666;
    }
  }
  uVar5 = FUN_004a00a0();
  FUN_00447150(&DAT_008ff138,2,L"sociality load error. [%s]",uVar5);
LAB_004a3666:
  if (*(short *)(this + 0x1cc) == 0) {
    GetLocalTime((LPSYSTEMTIME)(this + 0x1cc));
    *(undefined4 *)(this + 0x1c4) = 0;
    *(undefined4 *)(this + 0x1c8) = 0;
    FUN_00428a80();
    local_4._0_1_ = 3;
    FUN_0042aff0(auStack_454,PTR_PTR_0056ad20,*(undefined4 *)(this + 0xc4),
                 *(undefined4 *)(this + 0x1c4),*(undefined4 *)(this + 0x1c8),
                 ((LPSYSTEMTIME)(this + 0x1cc))->wYear,*(undefined2 *)(this + 0x1ce),
                 *(undefined2 *)(this + 0x1d2),*(undefined2 *)(this + 0x1d4),
                 *(undefined2 *)(this + 0x1d6),*(undefined2 *)(this + 0x1d8));
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_00428e00();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

