// static void SendReplyToLoadPledge(CSocket *pSocket, CPledge *pPledge) @ 0x494aa0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static void SendReplyToLoadPledge(CSocket *pSocket, CPledge *pPledge) */

void __thiscall SendReplyToLoadPledge(MemoryObject *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int nCharId;
  MemoryObject *pMVar2;
  bool bVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  int iVar5;
  WCHAR *pWVar6;
  char cVar7;
  int iVar8;
  undefined1 auStack_213c [3];
  char local_2139;
  int local_2138;
  undefined4 uStack_2134;
  int local_2130;
  undefined4 local_212c;
  MemoryObject *local_2128;
  int local_2124;
  undefined4 uStack_2120;
  undefined4 *local_211c;
  undefined4 local_2118;
  undefined4 uStack_2114;
  undefined4 uStack_2110;
  int local_210c;
  int local_2108;
  undefined4 uStack_2104;
  MemoryObject *local_2100;
  undefined4 uStack_20fc;
  undefined4 local_20f8;
  undefined4 uStack_20f4;
  int local_20f0;
  undefined4 uStack_20ec;
  int local_20e8;
  undefined4 uStack_20e4;
  int local_20e0;
  undefined4 uStack_20dc;
  int local_20d8;
  wchar_t local_20d4;
  undefined1 local_20d2 [46];
  wchar_t local_20a4;
  undefined1 local_20a2 [46];
  WCHAR local_2074;
  undefined1 local_2072 [98];
  undefined1 local_2010 [8192];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f9f54;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_213c;
  local_20f8 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9524c & 1) == 0) {
    DAT_01e9524c = DAT_01e9524c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_1);
    _DAT_01e95248 = extraout_EAX;
  }
  local_20f0 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar8 = *(int *)(local_20f0 + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar8 * 4);
  *(int *)(&DAT_008ea678 + iVar8 * 4) = iVar5 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar8 * 1000 + iVar5) * 4) = &PTR_DAT_00537bd8;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  local_4 = 1;
  local_20d4 = L'\0';
  _memset(local_20d2,0,0x2e);
  local_20a4 = L'\0';
  _memset(local_20a2,0,0x2e);
  local_2100 = param_1 + 0xfc;
  local_2139 = '\x01';
  FUN_0045cf70(0,0);
  _wcscpy_s(&local_20d4,0x18,(wchar_t *)(param_1 + 0x18));
  uVar1 = *(undefined4 *)(param_1 + 0x48);
  _wcscpy_s(&local_20a4,0x18,(wchar_t *)(param_1 + 0x4c));
  local_2130 = Assemble(local_2010,0x2000,&DAT_00537bd0,&local_20d4,uVar4,uVar1,&local_20a4);
  local_2124 = **(int **)(param_1 + 0x140);
  local_2128 = param_1 + 0x13c;
  local_2138 = 0;
  iVar8 = local_2130 + 4;
  do {
    iVar5 = local_2124;
    pMVar2 = local_2128;
    local_210c = *(int *)(param_1 + 0x140);
    if ((local_2128 == (MemoryObject *)0x0) || (local_2128 != param_1 + 0x13c)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar5 == local_210c) {
      Assemble(local_2010 + local_2130,4,&DAT_00505ae0,local_2138);
      local_2130 = *(int *)(param_1 + 0x90);
      local_212c = *(undefined4 *)(param_1 + 0xb8);
      uStack_2134 = *(undefined4 *)(param_1 + 0xb4);
      uStack_2120 = *(undefined4 *)(param_1 + 0xac);
      uStack_2104 = *(undefined4 *)(param_1 + 0x94);
      uStack_20e4 = *(undefined4 *)(param_1 + 0x98);
      uStack_20fc = *(undefined4 *)(param_1 + 0x9c);
      uStack_2114 = *(undefined4 *)(param_1 + 0xa4);
      uStack_20f4 = *(undefined4 *)(param_1 + 0xa0);
      uStack_20dc = *(undefined4 *)(param_1 + 200);
      uStack_20ec = *(undefined4 *)(param_1 + 0x7c);
      uStack_2110 = *(undefined4 *)(param_1 + 0x8c);
      local_2128 = *(MemoryObject **)(param_1 + 0x80);
      iVar8 = Assemble(local_2010 + iVar8,0x1ff8 - iVar8,"ddddddddddddddddddd",
                       *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0xa8),local_2128,
                       uStack_2110,uStack_20ec,uStack_20dc,uStack_20f4,uStack_2114,uStack_20fc,
                       uStack_20e4,uStack_2104,uStack_2120,uStack_2134,local_212c,local_2130,
                       *(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xc0),
                       *(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xb0));
      if (iVar8 < 1) {
        cVar7 = '\0';
        FUN_00447150(&DAT_008ff138,2,
                     L"[%s][%d] Buffer Overflow in LoadPledge. pledge[%s], membercount[%d]",
                     &PTR_DAT_0053146c,0x801,&local_20d4,local_2138);
      }
      else {
        cVar7 = local_2139;
      }
      FUN_0045d1d0();
      if (cVar7 != '\0') {
        CSocket::Send();
      }
      *(int *)(&DAT_008ea678 + *(int *)(local_20f0 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(local_20f0 + 8) * 4) + -1;
      ExceptionList = pvStack_c;
      FUN_004d7999();
      return;
    }
    if (pMVar2 == (MemoryObject *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar5 == *(int *)(pMVar2 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    CUserDb::GetUser(&DAT_01e95a58,&local_211c,*(undefined4 *)(iVar5 + 0xc),0);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_211c == (undefined4 *)0x0) {
      if (iVar5 == *(int *)(pMVar2 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      nCharId = *(int *)(iVar5 + 0xc);
      local_2074 = L'\0';
      _memset(local_2072,0,0x62);
      bVar3 = CUserDb::SimpleLoad(&DAT_01e95a58,nCharId,&local_2074,100,&local_20e8,&local_2108,
                                  &local_20d8,&local_20e0);
      if (bVar3) {
        iVar5 = Assemble(local_2010 + iVar8,0x1ff8 - iVar8,"dSdddd",nCharId,&local_2074,local_20e8,
                         local_2108,local_20d8,local_20e0);
        if (iVar5 < 1) {
          pWVar6 = &local_2074;
          local_2139 = '\0';
          uVar4 = 0x7c6;
          iVar5 = local_2138;
          goto LAB_00494e2c;
        }
        iVar8 = iVar8 + iVar5;
        local_2138 = local_2138 + 1;
      }
      else {
        if (iVar5 == *(int *)(local_2128 + 4)) {
          FUN_004d7275(0,0,0,0,0);
        }
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot find user, id[%d]",".\\Socket.cpp",0x7ce,
                     *(undefined4 *)(iVar5 + 0xc));
      }
    }
    else {
      local_212c = local_211c[0x31];
      uVar4 = FUN_004a0460();
      uVar4 = FUN_004a03c0(uVar4);
      uVar4 = FUN_004a0500(uVar4);
      uVar4 = FUN_004a0b40(uVar4);
      uVar4 = FUN_004a00a0(uVar4);
      iVar5 = Assemble(local_2010 + iVar8,0x1ff8 - iVar8,"dSdddd",local_212c,uVar4);
      if (iVar5 < 1) {
        local_2139 = '\0';
        if (local_211c == (undefined4 *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        iVar5 = local_2138;
        pWVar6 = (WCHAR *)FUN_004a00a0(local_2138);
        uVar4 = 0x7a6;
LAB_00494e2c:
        FUN_00447150(&DAT_008ff138,2,
                     L"[%s][%d] Buffer Overflow in LoadPledge. pledge[%s], member[%s], count[%d]!!",
                     &PTR_DAT_0053146c,uVar4,&local_20d4,pWVar6,iVar5);
        local_2138 = local_2138 + 1;
      }
      else {
        iVar8 = iVar8 + iVar5;
        local_2138 = local_2138 + 1;
      }
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_211c != (undefined4 *)0x0) {
      (**(code **)*local_211c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2118,0);
      local_211c = (undefined4 *)0x0;
    }
    FUN_0041d470();
  } while( true );
}

