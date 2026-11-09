// void CWareHouse::AddProcuredCrop(CSocket* pSocket, const unsigned char* packet) @ 0x4d44e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWareHouse::AddProcuredCrop(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CWareHouse::AddProcuredCrop(CWareHouse *this,undefined4 param_2,undefined4 param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  CItem *pCVar6;
  CUser *this_00;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar7;
  short *psVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_13a [6];
  undefined4 *apuStack_134 [2];
  int *local_12c;
  undefined4 uStack_128;
  int local_124;
  int local_120;
  undefined1 *puStack_11c;
  uint local_118;
  CWareHouse *local_114;
  int local_110;
  undefined4 local_10c;
  undefined4 *puStack_108;
  undefined4 uStack_100;
  uint local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 *puStack_dc;
  CTransaction local_d4 [20];
  undefined1 auStack_c0 [8];
  wchar_t wStack_b8;
  undefined1 auStack_b6 [50];
  wchar_t wStack_84;
  undefined1 auStack_82 [50];
  wchar_t wStack_50;
  undefined1 auStack_4e [50];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fe730;
  local_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  ExceptionList = &local_14;
  local_114 = this;
  if ((DAT_01f4dd60 & 1) == 0) {
    DAT_01f4dd60 = DAT_01f4dd60 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dd5c = extraout_EAX;
  }
  local_110 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar10 = *(int *)(local_110 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar10 * 4);
  *(int *)(&DAT_008ea678 + iVar10 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar10 * 1000 + iVar3) * 4) = &PTR_DAT_00544600;
  local_c = 1;
  local_e8 = 0;
  local_e4 = 0;
  local_10c = 0;
  local_118 = 0;
  uVar5 = Disassemble(param_3,&DAT_005280cc,&local_e8,&local_e4);
  if (local_118 - 1 < 200) {
    CTransaction::CTransaction(local_d4);
    local_c._0_1_ = 2;
    local_fc = 0;
    if (local_118 != 0) {
      while( true ) {
        uVar9 = 0;
        local_120 = 0;
        local_124 = 0;
        local_e0 = Disassemble(uVar5,&DAT_00506ab0);
        if (local_120 < 1) {
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d]AddProcuredCrop error, item class id [%d]",
                       ".\\WareHouse.cpp");
        }
        else if (local_124 < 1) {
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d]AddProcuredCrop error, item amount id [%d]",
                       ".\\WareHouse.cpp");
        }
        else {
          (**(code **)(*(int *)this + 0x3c))(&local_12c);
          local_c._0_1_ = 3;
          if (local_12c == (int *)0x0) {
            MakeNewItem(this);
            local_c._0_1_ = 4;
            FUN_00443900();
            local_c._0_1_ = 3;
            if (puStack_dc != (undefined4 *)0x0) {
              (**(code **)*puStack_dc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              puStack_dc = (undefined4 *)0x0;
            }
            if (local_12c == (int *)0x0) {
              FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot make new item. [%d]-[%d][%d]",
                           ".\\WareHouse.cpp",0x21e9,*(undefined4 *)(this + 0x68));
              CTransaction::SetRollback(local_d4);
              local_c._0_1_ = 2;
              FUN_004072b0();
              local_c = CONCAT31(local_c._1_3_,1);
              CTransaction::_CTransaction(local_d4);
              iVar10 = *(int *)(local_110 + 8);
              goto LAB_004d4bb3;
            }
            puStack_11c = auStack_13a + -0x16;
            FUN_00402210(&local_12c);
            CTransaction::AddItem(local_d4);
            uVar5 = *(undefined4 *)(this + 0x68);
            FUN_004b16f0();
            pCVar6 = (CItem *)FUN_004064f0(auStack_c0,uVar5,local_120,local_124,0,0,0,0);
            CItem::Set(pCVar6);
            FUN_004072b0();
          }
          else {
            puStack_11c = auStack_13a + -0x16;
            puVar4 = auStack_13a + -0x16;
            if (local_12c != (int *)0x0) {
              (**(code **)(*local_12c + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uStack_128)
              ;
              puVar4 = puStack_11c;
            }
            puStack_11c = puVar4;
            CTransaction::AddItem(local_d4);
            pCVar6 = (CItem *)FUN_004064f0();
            iVar10 = CItem::Amount(pCVar6);
            iVar10 = iVar10 + local_124;
            pCVar6 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar6,iVar10);
          }
          puStack_11c = (undefined1 *)0x0;
          uStack_ec = 0;
          uVar5 = 0;
          uVar11 = 0;
          uStack_f4 = 0;
          wStack_84 = L'\0';
          _memset(auStack_82,0,0x30);
          wStack_b8 = L'\0';
          _memset(auStack_b6,0,0x30);
          uStack_100 = 0;
          uStack_f0 = 0;
          uStack_f8 = 0;
          CUserDb::GetUser(&DAT_01e95a58,apuStack_134);
          local_c._0_1_ = 5;
          if (apuStack_134[0] != (undefined4 *)0x0) {
            this_00 = (CUser *)FUN_004064f0();
            CUser::GetId(this_00);
            puStack_11c = (undefined1 *)extraout_EAX_00;
            FUN_004064f0();
            uStack_ec = FUN_004a01e0();
            FUN_004064f0();
            pwVar7 = (wchar_t *)FUN_004a00a0();
            _wcscpy_s(&wStack_84,0x19,pwVar7);
            FUN_004064f0();
            psVar8 = (short *)FUN_004a00a0();
            psVar1 = psVar8 + 1;
            do {
              sVar2 = *psVar8;
              psVar8 = psVar8 + 1;
            } while (sVar2 != 0);
            *(undefined2 *)(auStack_b6 + ((int)psVar8 - (int)psVar1 >> 1) * 2 + 0x32) = 0;
            FUN_004064f0();
            pwVar7 = (wchar_t *)FUN_004a0140();
            _wcscpy_s(&wStack_b8,0x19,pwVar7);
            FUN_004064f0();
            psVar8 = (short *)FUN_004a0140();
            psVar1 = psVar8 + 1;
            do {
              sVar2 = *psVar8;
              psVar8 = psVar8 + 1;
            } while (sVar2 != 0);
            *(undefined2 *)(auStack_c0 + ((int)psVar8 - (int)psVar1 >> 1) * 2 + 8) = 0;
            FUN_004064f0();
            uVar9 = FUN_004a0460();
            FUN_004064f0();
            uVar5 = FUN_004a03c0();
            FUN_004064f0();
            uVar11 = FUN_004a0500();
            FUN_004064f0();
            uStack_f4 = FUN_004a0b40();
            FUN_004064f0();
            uStack_100 = FUN_004a0640();
            FUN_004064f0();
            uStack_f0 = FUN_004a06e0();
            FUN_004064f0();
            uStack_f8 = FUN_004a0780();
          }
          CPledgeDb::GetPledge((CPledgeDb *)&DAT_01693908);
          local_c._0_1_ = 6;
          if ((local_12c != (int *)0x0) && (puStack_108 != (undefined4 *)0x0)) {
            wStack_50 = L'\0';
            _memset(auStack_4e,0,0x30);
            iVar10 = FUN_004064f0();
            _wcscpy_s(&wStack_50,0x18,(wchar_t *)(iVar10 + 0x18));
            pCVar6 = (CItem *)FUN_004064f0();
            CItem::ItemID(pCVar6);
            FUN_00447150(&DAT_008ff138,6,
                         L"%d,%u,%u,,,%d,%d,%d,%s,,,%d,%d,%d,%d,%d,%d,%d,%d,,,%s,%s,,,%d",0x106,
                         puStack_11c,uStack_ec,uStack_100,uStack_f0,uStack_f8,&wStack_50,uVar9,uVar5
                         ,uVar11,uStack_f4,local_e8,local_10c,local_120,local_124,&wStack_84);
          }
          local_c._0_1_ = 5;
          if (puStack_108 != (undefined4 *)0x0) {
            (**(code **)*puStack_108)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            puStack_108 = (undefined4 *)0x0;
          }
          local_c._0_1_ = 3;
          if (apuStack_134[0] != (undefined4 *)0x0) {
            (**(code **)*apuStack_134[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            apuStack_134[0] = (undefined4 *)0x0;
          }
          local_c._0_1_ = 2;
          if (local_12c != (int *)0x0) {
            (**(code **)*local_12c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            local_12c = (int *)0x0;
          }
          this = local_114;
        }
        local_fc = local_fc + 1;
        if (local_118 <= local_fc) break;
        uVar5 = local_e0;
      }
    }
    local_c = CONCAT31(local_c._1_3_,1);
    CTransaction::_CTransaction(local_d4);
    iVar10 = *(int *)(local_110 + 8);
  }
  else {
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]AddProcuredCrop error, count[%d]",".\\WareHouse.cpp");
    iVar10 = *(int *)(local_110 + 8);
  }
LAB_004d4bb3:
  *(int *)(&DAT_008ea678 + iVar10 * 4) = *(int *)(&DAT_008ea678 + iVar10 * 4) + -1;
  ExceptionList = local_14;
  FUN_004d7999();
  return;
}

