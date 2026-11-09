// bool TimeAttackRecord::LogForAudit() const @ 0x49c310 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool TimeAttackRecord::LogForAudit() const */

void __thiscall TimeAttackRecord::LogForAudit(void *this)

{
  short sVar1;
  int iVar2;
  undefined4 extraout_EAX;
  short *psVar3;
  wchar_t ***_Src;
  short *psVar4;
  undefined1 *puVar5;
  int iVar6;
  wchar_t *pwStack_288;
  undefined4 local_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 local_274;
  undefined1 auStack_254 [4];
  undefined1 *local_250;
  undefined1 local_24c [4];
  undefined4 local_248;
  undefined4 local_238;
  uint local_234;
  undefined1 local_230 [4];
  wchar_t ***local_22c [4];
  undefined4 local_21c;
  uint local_218;
  wchar_t local_214 [258];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa6ef;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_254;
  ExceptionList = &local_c;
  if ((DAT_01e953a8 & 1) == 0) {
    DAT_01e953a8 = DAT_01e953a8 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e953a4 = extraout_EAX;
  }
  puVar5 = *(undefined1 **)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)((int)puVar5 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar2) * 4) =
       L"bool TimeAttackRecord::LogForAudit() const";
  local_4 = 1;
  local_234 = 7;
  local_238 = 0;
  local_248 = (uint)local_248._2_2_ << 0x10;
  local_250 = puVar5;
  FUN_00423570();
  local_4._0_1_ = 2;
  if (*(int *)((int)this + 0x1c) == 0) {
    FUN_00423570();
  }
  else {
    iVar6 = 0;
    if (0 < *(int *)((int)this + 0x1c)) {
      psVar4 = (short *)((int)this + 0x24);
      do {
        psVar3 = psVar4;
        do {
          sVar1 = *psVar3;
          psVar3 = psVar3 + 1;
        } while (sVar1 != 0);
        FUN_00439ec0();
        if (iVar6 < *(int *)((int)this + 0x1c) + -1) {
          FUN_00439ec0();
        }
        iVar6 = iVar6 + 1;
        psVar4 = psVar4 + 0x19;
      } while (iVar6 < *(int *)((int)this + 0x1c));
      puVar5 = local_250;
    }
  }
  local_250 = (undefined1 *)&pwStack_288;
  local_274 = 0;
  local_284 = (uint)local_284._2_2_ << 0x10;
  FUN_004232f0(local_24c,0,0xffffffff);
  ReplaceStr(local_230);
  local_4 = CONCAT31(local_4._1_3_,3);
  _Src = local_22c[0];
  if (local_218 < 8) {
    _Src = (wchar_t ***)local_22c;
  }
  local_274 = 0x49c4ae;
  _wcscpy_s(local_214,0x101,(wchar_t *)_Src);
  local_274 = *(undefined4 *)((int)this + 0x10);
  uStack_278 = *(undefined4 *)((int)this + 0xc);
  uStack_27c = *(undefined4 *)((int)this + 8);
  uStack_280 = *(undefined4 *)((int)this + 4);
  local_284 = *(int *)this;
  pwStack_288 = local_214;
  FUN_00447150(&DAT_008ff138,8,L"%d,,,,,,,,%s,,,%d,%d,%d,%d,%d,,,,,,,,,,",0x597);
  if (7 < local_218) {
    thunk_FUN_004d8dc0();
  }
  local_218 = 7;
  local_21c = 0;
  local_22c[0] = (wchar_t ***)((uint)local_22c[0] & 0xffff0000);
  if (7 < local_234) {
    thunk_FUN_004d8dc0();
  }
  *(int *)(&DAT_008ea678 + *(int *)((int)puVar5 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)((int)puVar5 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

