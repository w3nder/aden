// void User::SendSpelledInfoChanged() @ 0x853ca0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendSpelledInfoChanged() */

void __thiscall User::SendSpelledInfoChanged(User *this)

{
  User UVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  COlympiadField *pCVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong in_stack_ffffffffffffef58;
  undefined8 in_stack_ffffffffffffef70;
  undefined4 local_1078 [2];
  undefined1 local_1070 [8];
  longlong local_1068;
  longlong local_1060;
  undefined8 local_1058;
  CEventMatch *local_1050;
  undefined4 local_1048;
  undefined8 local_1040;
  char local_1038 [4120];
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffef70 >> 0x20);
  local_1040 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ed0 & 1) == 0) {
    DAT_0e6c7ed0 = DAT_0e6c7ed0 | 1;
    _DAT_0e6c7ecc = FUN_00401500(u_void_User__SendSpelledInfoChange_00a88840);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar4) * 8) =
       u_void_User__SendSpelledInfoChange_00a88840;
  local_1078[0] = 0x1000;
  iVar4 = PrepareSpelledInfoChangedBuffer(this,local_1038,(int)local_1078);
  uVar3 = local_1078[0];
  if (this[0x2cac] != (User)0x0) {
    CEventMatchUser::GetEventMatch(this + 0x2ca8,&local_1050);
    if (local_1050 != (CEventMatch *)0x0) {
      in_stack_ffffffffffffef58 =
           CONCAT44((int)(in_stack_ffffffffffffef58 >> 0x20),*(undefined4 *)(this + 0x2ca8));
      CEventMatch::Broadcast2Observer
                (local_1050,s_chdddb_009c2488,0xfe,10,in_stack_ffffffffffffef58,
                 *(undefined4 *)(this + 0x24),iVar4,CONCAT44(uVar5,uVar3),local_1038);
    }
    if (local_1050 != (CEventMatch *)0x0) {
      in_stack_ffffffffffffef58 = in_stack_ffffffffffffef58 & 0xffffffffffffff00;
      (*(code *)**(undefined8 **)local_1050)
                (local_1050,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_1048,
                 in_stack_ffffffffffffef58);
    }
  }
  UVar1 = this[0x2cb0];
  if ((UVar1 == (User)0x1) || (UVar1 == (User)0x2)) {
    pCVar7 = COlympiadUser::GetField(this + 0x2cb0);
    if (pCVar7 != (COlympiadField *)0x0) {
      uVar5 = (**(code **)(*(longlong *)this + 0x780))(this);
      RegisterMessage(pCVar7,7,uVar5,0,in_stack_ffffffffffffef58 & 0xffffffff00000000);
    }
  }
  lVar8 = GetParty(this);
  if (lVar8 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    local_1068 = 0;
    local_1060 = 0;
    local_1058 = 0;
    GetAllMember(lVar8,local_1070);
    if (local_1068 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (int)(local_1060 - local_1068 >> 3);
    }
    uVar9 = 0;
    lVar8 = local_1068;
    if (0 < iVar6) {
      do {
        if ((lVar8 == 0) || ((ulonglong)(local_1060 - lVar8 >> 3) <= uVar9)) {
          FUN_00912aa0(0,0,0,0,0);
          lVar8 = local_1068;
        }
        lVar2 = *(longlong *)(lVar8 + uVar9 * 8);
        if (*(int *)(lVar2 + 0x24) != *(int *)(this + 0x24)) {
          CSocket::Send(*(CSocket **)(lVar2 + 0x2670),s_cdddb_009bce68,0xee,0,*(int *)(this + 0x24),
                        iVar4,uVar3,local_1038);
          lVar8 = local_1068;
        }
        uVar9 = uVar9 + 1;
      } while ((longlong)uVar9 < (longlong)iVar6);
    }
    if (lVar8 != 0) {
      FUN_0066e730(&DAT_01557e00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

