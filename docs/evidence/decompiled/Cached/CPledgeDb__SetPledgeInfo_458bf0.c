// bool CPledgeDb::SetPledgeInfo(unsigned int nPledgeId, unsigned int nUpdateFieldName, unsigned int nUpdateValue) @ 0x458bf0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPledgeDb::SetPledgeInfo(unsigned int nPledgeId, unsigned int nUpdateFieldName, unsigned int
   nUpdateValue) */

bool __thiscall
CPledgeDb::SetPledgeInfo(CPledgeDb *this,uint nPledgeId,uint nUpdateFieldName,uint nUpdateValue)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puStack_4b0;
  undefined4 uStack_4ac;
  CPledgeDb *local_4a8 [3];
  undefined4 *puStack_49c;
  undefined4 uStack_498;
  int local_494;
  undefined1 local_490 [1040];
  wchar_t wStack_80;
  undefined1 auStack_7e [98];
  uint local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004f57f0;
  pvStack_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  ExceptionList = &pvStack_14;
  local_4a8[0] = this;
  if ((DAT_016938bc & 1) == 0) {
    DAT_016938bc = DAT_016938bc | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016938b8 = extraout_EAX;
  }
  local_494 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(local_494 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar1) * 4) = &PTR_DAT_0051c628;
  local_c = 1;
  switch(nUpdateFieldName) {
  case 0:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c60c;
    break;
  case 1:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c5ec;
    break;
  case 2:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c5cc;
    break;
  case 3:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c5b4;
    break;
  case 4:
    pwVar6 = L"oust_time";
    break;
  case 5:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c59c;
    break;
  case 6:
    pwVar6 = L"castle_id";
    break;
  case 7:
    pwVar6 = L"agit_id";
    break;
  case 8:
    pwVar6 = L"rank";
    break;
  case 9:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c554;
    break;
  case 10:
    pwVar6 = L"status";
    break;
  case 0xb:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c528;
    break;
  case 0xc:
    pwVar6 = L"crest_id";
    break;
  case 0xd:
    pwVar6 = L"is_guilty";
    break;
  case 0xe:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c4e8;
    break;
  case 0xf:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c4bc;
    break;
  case 0x10:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c48c;
    break;
  case 0x11:
    pwVar6 = (wchar_t *)&PTR_DAT_0051c460;
    break;
  case 0x12:
    pwVar6 = L"ruler_id";
    break;
  case 0x13:
    pwVar6 = L"emblem_id";
    break;
  default:
    goto switchD_00458ca9_default;
  }
  FUN_00428a80();
  local_c._0_1_ = 2;
  cVar2 = FUN_0042aff0(local_490,PTR_PTR_0056b108,pwVar6,nUpdateValue,nPledgeId);
  if (cVar2 == '\0') {
    FUN_00447150(&DAT_008ff138,2,L"Error in Updating Field Pledge[%d]");
    local_c = CONCAT31(local_c._1_3_,1);
    FUN_00428e00();
    iVar4 = *(int *)(local_494 + 8);
switchD_00458ca9_default:
    *(int *)(&DAT_008ea678 + iVar4 * 4) = *(int *)(&DAT_008ea678 + iVar4 * 4) + -1;
    goto LAB_004592e2;
  }
  GetPledge(local_4a8[0],&puStack_4b0,nPledgeId);
  local_c._0_1_ = 3;
  if (puStack_4b0 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00458dd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_00459358)[nUpdateFieldName])();
    return (bool)uVar3;
  }
  if (nUpdateFieldName == 10) {
    GetPledge((CPledgeDb *)&DAT_01693908,&puStack_49c,nPledgeId);
    local_c._0_1_ = 5;
    if (puStack_49c != (undefined4 *)0x0) {
      wStack_80 = L'\0';
      _memset(auStack_7e,0,0x30);
      iVar4 = FUN_004064f0();
      _wcscpy_s(&wStack_80,0x18,(wchar_t *)(iVar4 + 0x18));
      iVar4 = FUN_004064f0();
      CUserDb::GetUser(&DAT_01e95a58,local_4a8,*(undefined4 *)(iVar4 + 0x48),1);
      local_c._0_1_ = 6;
      if (local_4a8[0] != (CPledgeDb *)0x0) {
        if (nUpdateValue == 3) {
          iVar4 = FUN_004064f0();
          uVar8 = *(undefined4 *)(iVar4 + 0xc4);
          FUN_004064f0();
          uVar5 = FUN_004a0140();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a00a0();
          FUN_004064f0(0,nPledgeId,0,uVar5);
          uVar5 = FUN_004a0b40();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a0500();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a03c0();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a0460();
          FUN_004064f0(&wStack_80,uVar5);
          uVar5 = FUN_004a0780();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a06e0();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a0640();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a01e0();
          uVar7 = 0xec;
        }
        else {
          if (nUpdateValue != 0) goto LAB_0045925c;
          iVar4 = FUN_004064f0();
          uVar8 = *(undefined4 *)(iVar4 + 0xc4);
          FUN_004064f0();
          uVar5 = FUN_004a0140();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a00a0();
          FUN_004064f0(0,nPledgeId,0,uVar5);
          uVar5 = FUN_004a0b40();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a0500();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a03c0();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a0460();
          FUN_004064f0(&wStack_80,uVar5);
          uVar5 = FUN_004a0780();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a06e0();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a0640();
          FUN_004064f0(uVar5);
          uVar5 = FUN_004a01e0();
          uVar7 = 0xf7;
        }
        FUN_00447150(&DAT_008ff138,6,L"%d,%d,%d,,,%d,%d,%d,%s,,,%d,%d,%d,%d,%d,%d,%d,,,,%s,%s,,,",
                     uVar7,uVar8,uVar5);
      }
LAB_0045925c:
      local_c._0_1_ = 5;
      FUN_004072b0();
    }
    local_c._0_1_ = 3;
    if (puStack_49c != (undefined4 *)0x0) {
      (**(code **)*puStack_49c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_498,0);
    }
  }
  local_c._0_1_ = 2;
  if (puStack_4b0 != (undefined4 *)0x0) {
    (**(code **)*puStack_4b0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4ac,0);
    puStack_4b0 = (undefined4 *)0x0;
  }
  local_c = CONCAT31(local_c._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(local_494 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_494 + 8) * 4) + -1;
LAB_004592e2:
  ExceptionList = pvStack_14;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}

