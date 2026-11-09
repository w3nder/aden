// CAccountSP CAccount::Load(unsigned int nAccountID) @ 0x404640 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAccountSP CAccount::Load(unsigned int nAccountID) */

void __thiscall CAccount::Load(CAccount *this,undefined4 *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_EAX;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  wchar_t *_Src;
  int *extraout_ECX;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_4d8 [4];
  undefined4 local_4d4;
  undefined4 *puStack_4d0;
  undefined4 *local_4cc;
  undefined4 local_4c8;
  int aiStack_4c4 [2];
  int local_4bc;
  undefined4 local_4b8;
  int *piStack_4b4;
  int iStack_4b0;
  undefined4 *puStack_4ac;
  undefined4 uStack_4a8;
  undefined4 *local_4a4;
  undefined1 auStack_4a0 [4];
  undefined4 uStack_49c;
  uint uStack_488;
  undefined1 local_484 [1040];
  undefined1 local_74 [100];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ee2b0;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_4d8;
  piVar7 = (int *)0x0;
  local_4d4 = 0;
  local_4a4 = param_2;
  ExceptionList = &local_c;
  if ((DAT_0057087c & 1) == 0) {
    DAT_0057087c = DAT_0057087c | 1;
    local_4 = 1;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00570878 = extraout_EAX;
  }
  iVar5 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar5 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar1) * 4) =
       L"CAccountSP CAccount::Load(unsigned int nAccountID)";
  local_4 = 2;
  local_4bc = iVar5;
  FUN_0041d7f0(&local_4cc,param_3);
  local_4._0_1_ = 3;
  if (local_4cc == (undefined4 *)0x0) {
LAB_00404778:
    _memset(local_74,0,100);
    FUN_00428a80();
    local_4._0_1_ = 4;
    FUN_0042a660(&local_4b8);
    FUN_0042a4e0(local_74,100);
    if (param_3 != 0) {
      cVar2 = FUN_0042aff0(local_484,PTR_u_EXEC_lin_LoadAccount__d_0056acb4,param_3);
      if (cVar2 != '\0') {
        puStack_4d0 = (undefined4 *)FUN_00401150(0x9c);
        local_4._0_1_ = 5;
        if (puStack_4d0 == (undefined4 *)0x0) {
          puStack_4d0 = (undefined4 *)0x0;
        }
        else {
          puStack_4d0 = (undefined4 *)FUN_00404570();
        }
        puVar6 = puStack_4d0;
        piStack_4b4 = (int *)0x0;
        iStack_4b0 = 0;
        local_4 = CONCAT31(local_4._1_3_,6);
        cVar2 = FUN_0042a140();
        piVar8 = piVar7;
        if (cVar2 != '\0') {
          do {
            piVar7 = (int *)CUserDb::GetUser(&DAT_01e95a58,&puStack_4ac,local_4b8,1);
            iVar5 = piVar7[1];
            piVar7 = (int *)*piVar7;
            local_4 = CONCAT31(local_4._1_3_,7);
            if (piVar8 != (int *)0x0) {
              (**(code **)*piVar8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,iStack_4b0,0);
            }
            piStack_4b4 = piVar7;
            iStack_4b0 = iVar5;
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,iVar5);
            }
            local_4 = CONCAT31(local_4._1_3_,6);
            if (puStack_4ac != (undefined4 *)0x0) {
              (**(code **)*puStack_4ac)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4a8,0);
              puStack_4ac = (undefined4 *)0x0;
            }
            if (piVar7 != (int *)0x0) {
              Insert(local_4b8,piVar7,0,0xffffffff);
            }
            cVar2 = FUN_0042a140();
            piVar8 = piVar7;
          } while (cVar2 != '\0');
          puVar6 = puStack_4d0;
        }
        puVar6[0x11] = param_3;
        iVar5 = Trim(auStack_4a0,local_74);
        if (*(uint *)(iVar5 + 0x18) < 8) {
          _Src = (wchar_t *)(iVar5 + 4);
        }
        else {
          _Src = *(wchar_t **)(iVar5 + 4);
        }
        _wcscpy_s((wchar_t *)(puVar6 + 0x12),0x20,_Src);
        if (7 < uStack_488) {
          thunk_FUN_004d8dc0(uStack_49c);
        }
        Insert(param_3,puVar6,0,0xffffffff);
        (**(code **)*puVar6)(".\\Account.cpp",0xd4,1,0);
        local_4._0_1_ = 4;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,iStack_4b0,0);
        }
        iVar5 = local_4bc;
      }
      FUN_0041d7f0(aiStack_4c4,param_3);
      local_4 = CONCAT31(local_4._1_3_,8);
      if (aiStack_4c4[0] != 0) {
        iVar3 = FUN_00401320();
        if (iVar3 == param_3) {
          FUN_00402210(aiStack_4c4);
        }
        else {
          FUN_004064f0();
          uVar4 = FUN_00401320();
          FUN_00447150(&DAT_008ff138,2,
                       L"[%S][%d]Cannot load account[%d] != [%d] account map cause fault.",
                       ".\\Account.cpp",0xe0,param_3,uVar4);
          *param_2 = 0;
          param_2[1] = 0;
        }
        local_4d4 = 1;
        local_4 = 4;
        FUN_004072b0();
        local_4._0_1_ = 3;
        FUN_00428e00();
        local_4 = CONCAT31(local_4._1_3_,2);
        FUN_004072b0();
        *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) + -1;
        goto LAB_00404b11;
      }
      *param_2 = 0;
      param_2[1] = 0;
      local_4d4 = 1;
      local_4 = 3;
      FUN_00428e00();
      goto LAB_00404add;
    }
    FUN_00430f10(2);
    *param_2 = 0;
    param_2[1] = 0;
    local_4d4 = 1;
    local_4 = 3;
    FUN_00428e00();
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_4cc != (undefined4 *)0x0) {
      (**(code **)*local_4cc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4c8,0);
    }
  }
  else {
    iVar3 = FUN_00401320();
    if (iVar3 != param_3) {
      uVar4 = FUN_00401320();
      FUN_00447150(&DAT_008ff138,2,
                   L"[%S][%d]Cannot load account[%d] != [%d] account map cause fault.",
                   ".\\Account.cpp",0xa9,param_3,uVar4);
      goto LAB_00404778;
    }
    param_2[1] = local_4c8;
    *param_2 = extraout_ECX;
    (**(code **)(*extraout_ECX + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_4c8);
    local_4 = 0;
    local_4d4 = 1;
LAB_00404add:
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_4cc != (undefined4 *)0x0) {
      (**(code **)*local_4cc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4c8,0);
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) + -1;
LAB_00404b11:
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

