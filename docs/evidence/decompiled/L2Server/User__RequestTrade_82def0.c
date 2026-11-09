// User::RequestTrade() @ 0x82def0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::RequestTrade() */

void __thiscall User::RequestTrade(User *this)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined4 extraout_EAX;
  User *in_RDX;
  longlong lVar4;
  ulonglong uVar5;
  User *pUVar6;
  User *pUVar7;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  if ((DAT_0e6c7a64 & 1) == 0) {
    DAT_0e6c7a64 = DAT_0e6c7a64 | 1;
    _DAT_0e6c7a60 = FUN_00401500(u_User__RequestTrade___00a83ec0);
  }
  uVar3 = DAT_0e6c7a64;
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_User__RequestTrade___00a83ec0;
  if ((uVar3 & 2) == 0) {
    DAT_0e6c7a64 = uVar3 | 2;
    _DAT_0e6c7a5c = FUN_00401500(u_request_trade_1_00a83ea0);
    uVar3 = DAT_0e6c7a64;
  }
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) = u_request_trade_1_00a83ea0;
  if (in_RDX == this) {
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00979998,100,0x90,0);
    lVar4 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    if ((uVar3 & 4) == 0) {
      DAT_0e6c7a64 = uVar3 | 4;
      _DAT_0e6c7a58 = FUN_00401500(u_request_trade_2_00a83e80);
    }
    lVar4 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
    iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
    *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) = u_request_trade_2_00a83e80
    ;
    if (this[0x28ca] == (User)0x0) {
      uVar3 = (**(code **)(*(longlong *)in_RDX + 0x2c8))();
      bVar2 = IsInBlockList(this,(WCHAR *)(ulonglong)uVar3);
      if (bVar2) {
        SendSystemMessage_S(*(undefined8 *)(this + 0x2670),0x269,*(longlong *)(in_RDX + 0x588) + 200
                           );
        lVar4 = (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
        *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
        *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
      }
      else {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        if ((DAT_0e6c7a64 & 8) == 0) {
          DAT_0e6c7a64 = DAT_0e6c7a64 | 8;
          _DAT_0e6c7a54 = FUN_00401500(u_request_trade_3_00a83e60);
        }
        uVar3 = DAT_0e6c7a64;
        lVar4 = (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
        iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
        *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
             u_request_trade_3_00a83e60;
        if ((*(int *)(*(longlong *)(in_RDX + 0x588) + 0x1a8) == 2) ||
           (*(int *)(*(longlong *)(this + 0x588) + 0x1a8) == 2)) {
          *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
          *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
        }
        else {
          *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
          if ((uVar3 & 0x10) == 0) {
            DAT_0e6c7a64 = uVar3 | 0x10;
            _DAT_0e6c7a50 = FUN_00401500(u_request_trade_4_00a83e40);
          }
          lVar4 = (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
          ;
          iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
          *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
               u_request_trade_4_00a83e40;
          if (this < in_RDX) {
            pUVar6 = this;
            pUVar7 = in_RDX;
          }
          else {
            pUVar6 = in_RDX;
            pUVar7 = this;
          }
          IsNowTrade(this);
          IsNowTrade(in_RDX);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                         0x4c158) * 4) + -1;
          if ((DAT_0e6c7a64 & 0x20) == 0) {
            DAT_0e6c7a64 = DAT_0e6c7a64 | 0x20;
            _DAT_0e6c7a4c = FUN_00401500(u_request_trade_5_00a83e20);
          }
          lVar4 = (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
          ;
          iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
          *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
               u_request_trade_5_00a83e20;
          FUN_004292f0(pUVar6,u___User_cpp_00a7b5c8,0x14a9);
          FUN_004292f0(pUVar7,u___User_cpp_00a7b5c8,0x14aa);
          if ((DAT_0e6c7a64 & 0x40) == 0) {
            DAT_0e6c7a64 = DAT_0e6c7a64 | 0x40;
            _DAT_0e6c7a48 = FUN_00401500(u_request_trade_5_1_00a83df8);
          }
          lVar4 = (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
          ;
          iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
          *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
               u_request_trade_5_1_00a83df8;
          lVar4 = FUN_0054b280(this);
          if (lVar4 == 0) {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                 0x4c158) * 4) + -1;
            if (-1 < (char)DAT_0e6c7a64) {
              DAT_0e6c7a64 = DAT_0e6c7a64 | 0x80;
              _DAT_0e6c7a44 = FUN_00401500(u_request_trade_5_2_00a83dd0);
            }
            lVar4 = (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                            0x4c158);
            iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
            *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
            *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
                 u_request_trade_5_2_00a83dd0;
            lVar4 = FUN_0054b280();
            if (lVar4 == 0) {
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                   0x4c158) * 4) + -1;
              if ((DAT_0e6c7a64 >> 8 & 1) == 0) {
                DAT_0e6c7a64 = DAT_0e6c7a64 | 0x100;
                _DAT_0e6c7a40 = FUN_00401500(u_request_trade_5_3_00a83da8);
              }
              lVar4 = (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                              0x4c158);
              iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
              *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
                   u_request_trade_5_3_00a83da8;
              CTradeManager::CreateTrade(&DAT_0e447140,this,in_RDX);
              *(undefined4 *)(this + 0x2678) = extraout_EAX;
              *(undefined4 *)(in_RDX + 0x2678) = extraout_EAX;
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                   0x4c158) * 4) + -1;
              FUN_00429f10(pUVar7);
              FUN_00429f10(pUVar6);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                   0x4c158) * 4) + -1;
              if ((DAT_0e6c7a64 >> 9 & 1) == 0) {
                DAT_0e6c7a64 = DAT_0e6c7a64 | 0x200;
                _DAT_0e6c7a3c = FUN_00401500(u_request_trade_6_00a83d88);
              }
              lVar4 = (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                              0x4c158);
              iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
              *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
                   u_request_trade_6_00a83d88;
              CSocket::Send(*(CSocket **)(in_RDX + 0x2670),&DAT_0098d7b8,0x5e,
                            *(undefined4 *)(this + 0x24));
              CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddS_00986e08,100,0x76,CONCAT44(uVar8,1)
                            ,0,*(longlong *)(in_RDX + 0x588) + 200);
              lVar4 = (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                              0x4c158);
              *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
              *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
            }
            else {
              FUN_00429f10(pUVar7);
              FUN_00429f10(pUVar6);
              CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddS_00986e08,100,0x8f,CONCAT44(uVar8,1)
                            ,0,*(longlong *)(in_RDX + 0x588) + 200);
              CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0x22);
              lVar4 = (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                              0x4c158);
              *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
              *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
              *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
            }
          }
          else {
            FUN_00429f10(pUVar7);
            FUN_00429f10(pUVar6);
            CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00979998,100,0x8e,0);
            lVar4 = (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                            0x4c158);
            *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
            *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
            *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
          }
        }
      }
    }
    else {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x3ab);
      lVar4 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
      *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    }
  }
  return;
}

