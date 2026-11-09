// FUN_4689a0() @ 0x4689a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004689a0(MemoryObject *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  CAccount *this;
  CUser *pCVar8;
  undefined4 extraout_EAX_00;
  CSocket *local_550;
  undefined4 *local_54c;
  undefined4 uStack_548;
  int local_544;
  CAccount *local_540;
  undefined4 local_53c;
  undefined4 local_538;
  undefined4 local_534;
  undefined4 local_530;
  CUser *apCStack_52c [2];
  undefined4 local_524;
  undefined4 local_520;
  undefined4 local_51c;
  undefined4 local_518;
  undefined4 local_514;
  undefined4 local_510;
  undefined4 local_50c;
  undefined8 local_508;
  undefined8 local_500;
  undefined1 auStack_4f8 [1044];
  undefined1 local_e4 [48];
  wchar_t local_b4 [24];
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  undefined1 auStack_40 [60];
  
  puStack_48 = &LAB_004f72da;
  local_4c = ExceptionList;
  local_84 = DAT_0056f3e8 ^ (uint)(auStack_40 + 0x3c);
  ExceptionList = &local_4c;
  if ((DAT_01e94c6c & 1) == 0) {
    DAT_01e94c6c = DAT_01e94c6c | 1;
    local_44 = 0;
    ExceptionList = &local_4c;
    MemoryObject::CastItem(param_1);
    _DAT_01e94c68 = extraout_EAX;
  }
  local_544 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(local_544 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar6 * 1000 + iVar2) * 4) = &PTR_DAT_0052c008;
  local_500 = 0;
  local_508 = 0;
  local_44 = 1;
  local_540 = (CAccount *)0x0;
  local_538 = 0;
  local_530 = 0;
  local_510 = 0;
  local_53c = 0;
  local_50c = 0;
  local_534 = 0;
  local_514 = 0;
  local_524 = 0;
  local_518 = 0;
  local_520 = 0;
  local_51c = 0;
  local_550 = (CSocket *)0x0;
  _memset(local_e4,0,0x30);
  Disassemble(param_3,"SSddddddddffdddd",0x30,local_e4,0x30,local_b4,&local_540,&local_530,
              &local_510,&local_53c,&local_50c,&local_534,&local_514,&local_524,&local_500,
              &local_508,&local_518,&local_520,&local_51c,&local_550);
  cVar3 = CheckCharacterName(local_e4,DAT_00572980);
  if (cVar3 == '\0') {
    FUN_00447150(&DAT_008ff138,3,&PTR_DAT_0052bfc4,local_e4);
    CSocket::Send();
  }
  else {
    CAccount::Load(local_540,&local_54c,local_540);
    local_44._0_1_ = 2;
    if (local_54c == (undefined4 *)0x0) {
      FUN_00447150(&DAT_008ff138,2,L"can not create char. account is not valid[%s][%d]",local_b4,
                   local_540);
      CSocket::Send(local_550,param_2,&PTR_DAT_00505a40,4,3,local_550);
    }
    else {
      uVar4 = FUN_00402480();
      if (uVar4 < 7) {
        iVar6 = FUN_004064f0();
        psVar7 = (short *)(iVar6 + 0x48);
        do {
          sVar1 = *psVar7;
          psVar7 = psVar7 + 1;
        } while (sVar1 != 0);
        if ((int)psVar7 - (iVar6 + 0x4a) >> 1 != 0) {
          iVar6 = FUN_004064f0();
          iVar6 = __wcsicmp((wchar_t *)(iVar6 + 0x48),local_b4);
          if (iVar6 != 0) {
            FUN_00447150(&DAT_008ff138,2,L"can not create char. account is not valid[%s][%d]",
                         local_b4,local_540);
            CSocket::Send(local_550,param_2,&PTR_DAT_00505a40,4,3,local_550);
            local_44 = CONCAT31(local_44._1_3_,1);
            FUN_004072b0();
            iVar6 = *(int *)(local_544 + 8);
            goto LAB_00468f09;
          }
        }
        FUN_00428a80();
        local_44 = CONCAT31(local_44._1_3_,3);
        FUN_0042a720(&local_538);
        cVar3 = FUN_0042aff0(auStack_4f8,PTR_PTR_0056afbc,local_b4);
        if (cVar3 == '\0') {
LAB_00468ccf:
          local_538 = 0;
        }
        else {
          cVar3 = FUN_0042a140();
          if (cVar3 == '\0') goto LAB_00468ccf;
        }
        iVar6 = FUN_004a5e30(local_e4,local_b4,local_540,0,local_538,local_530,local_510,local_53c,
                             local_50c,local_534,local_514,local_524,local_500,local_508,0,0,1,0,0,0
                             ,0,local_518,local_520,local_51c);
        if (iVar6 == 0) {
          FUN_00447150(&DAT_008ff138,3,&PTR_DAT_00508954,local_e4);
          CSocket::Send();
        }
        else {
          CUserDb::GetUser(&DAT_01e95a58,apCStack_52c,iVar6,1);
          local_44._0_1_ = 4;
          if (apCStack_52c[0] == (CUser *)0x0) {
            FUN_00447150(&DAT_008ff138,3,&PTR_DAT_00508954,local_e4);
            CSocket::Send(local_550,param_2,&PTR_DAT_00505a40,4,2,local_550);
            local_44 = CONCAT31(local_44._1_3_,3);
            FUN_004072b0();
          }
          else {
            if (local_54c != (undefined4 *)0x0) {
              this = (CAccount *)FUN_004064f0();
              CAccount::SetCharacter(this,apCStack_52c[0]);
            }
            pCVar8 = (CUser *)FUN_004064f0();
            CUser::GetId(pCVar8);
            FUN_00447150(&DAT_008ff138,3,&PTR_DAT_00508988,extraout_EAX_00);
            pCVar8 = (CUser *)FUN_004064f0(local_53c,local_550);
            CUser::GetId(pCVar8);
            CSocket::Send();
            local_44 = CONCAT31(local_44._1_3_,3);
            FUN_004072b0();
          }
        }
        local_44._0_1_ = 2;
        FUN_00428e00();
        local_44 = CONCAT31(local_44._1_3_,1);
        FUN_004072b0();
        iVar6 = *(int *)(local_544 + 8);
        goto LAB_00468f09;
      }
      FUN_004064f0();
      uVar5 = FUN_00402480();
      FUN_00447150(&DAT_008ff138,2,L"can not create char. too many chars [%d]",uVar5);
      CSocket::Send();
    }
    local_44 = CONCAT31(local_44._1_3_,1);
    if (local_54c != (undefined4 *)0x0) {
      (**(code **)*local_54c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_548,0);
    }
  }
  iVar6 = *(int *)(local_544 + 8);
LAB_00468f09:
  *(int *)(&DAT_008ea678 + iVar6 * 4) = *(int *)(&DAT_008ea678 + iVar6 * 4) + -1;
  ExceptionList = local_4c;
  FUN_004d7999();
  return;
}

