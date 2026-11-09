// BOOL CIOServer::Create(int nPort) (exit) @ 0x40ca30 (L2Comm.exe)

/* BOOL CIOServer::Create(int nPort) (exit) */

void __thiscall CIOServer::Create(CIOServer *this)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 uStack_34;
  wchar_t *pwStack_30;
  undefined4 uStack_2c;
  undefined1 local_24 [12];
  void *pvStack_18;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431778;
  pvStack_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)local_24;
  uStack_2c = 0x4cc;
  pwStack_30 = L".\\ioc.cpp";
  uStack_34 = L"BOOL CIOServer::Create(int nPort) (exit)";
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"BOOL CIOServer::Create(int nPort)");
  uStack_2c = 0;
  pwStack_30 = (wchar_t *)0x1;
  uStack_34 = (wchar_t *)0x2;
  local_4 = 0;
  iVar2 = Ordinal_23();
  *(int *)(this + 0x14) = iVar2;
  if (iVar2 == -1) {
    uVar3 = Ordinal_111();
    AddLog("socket error %d",uVar3);
    local_10 = 0xffffffff;
    FUN_004069b0();
  }
  else {
    uStack_2c = CONCAT22(uStack_2c._2_2_,2);
    uStack_2c = Ordinal_8(0);
    pvVar4 = pvStack_c;
    uVar1 = Ordinal_9(pvStack_c);
    uStack_34 = (wchar_t *)CONCAT22(uVar1,(undefined2)uStack_34);
    iVar2 = Ordinal_2(*(undefined4 *)(this + 0x14),&uStack_34,0x10);
    if (iVar2 == 0) {
      iVar2 = Ordinal_13(*(undefined4 *)(this + 0x14),5);
      if (iVar2 == 0) {
        uVar3 = WSACreateEvent();
        *(undefined4 *)(this + 0x18) = uVar3;
        WSAEventSelect(*(undefined4 *)(this + 0x14),uVar3,8);
        iVar2 = CIOObject::RegisterWait((CIOObject *)this,*(undefined4 *)(this + 0x18));
        if (iVar2 != 0) {
          local_10 = 0xffffffff;
          FUN_004069b0();
          goto LAB_0040cb86;
        }
        pcVar5 = "RegisterWait error on port %d";
      }
      else {
        pvVar4 = (void *)Ordinal_111();
        pcVar5 = "listen error %d";
      }
    }
    else {
      pvVar4 = (void *)Ordinal_111();
      pcVar5 = "bind error %d";
    }
    AddLog(pcVar5,pvVar4);
    Close(this);
    local_10 = 0xffffffff;
    FUN_004069b0();
  }
LAB_0040cb86:
  ExceptionList = pvStack_18;
  uStack_34 = 
  L"쒃숤\x04쳌쳌쳌쳌쳌쳌诌⑄匄坖譐\xe8f1ﲁ\xffff纋㤈Ѿቶjjjjj⏨Į茀ᓄ庋㬄࡞ቶjjjjj২Į茀ᓄ똏၎坑卖\xe856\xe37f\xffff쒃弔孞ӂ찀쳌쳌櫌棿មCꅤ"
  ;
  FUN_0041f710();
  return;
}

