// bool CLogCli::Connect() @ 0x447350 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CLogCli::Connect() */

bool __thiscall CLogCli::Connect(void *this)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  int iVar5;
  CLogSocket *pCVar6;
  CIOSocket *this_00;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_28;
  undefined1 uStack_20;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3a61;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&uStack_28;
  ExceptionList = &pvStack_c;
  if ((DAT_0090030c & 1) == 0) {
    DAT_0090030c = DAT_0090030c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00900308 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) = &PTR_DAT_00516714;
  local_4 = 1;
  uVar4 = Ordinal_23(2,1,0);
  uStack_28 = DAT_00572978;
  Ordinal_9(DAT_0057297c);
  iVar5 = Ordinal_4(uVar4,(int)register0x00000010 + -0x30,0x10);
  if (iVar5 == -1) {
    Ordinal_3(uVar4);
    FUN_00447150(&DAT_008ff138,2,L"Can\'t connect to log server");
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    FUN_00447150(&DAT_008ff138,0,L"Connected to log server");
    pCVar6 = (CLogSocket *)FUN_00447210(0x80);
    uStack_20 = 2;
    if (pCVar6 == (CLogSocket *)0x0) {
      this_00 = (CIOSocket *)0x0;
    }
    else {
      this_00 = (CIOSocket *)CLogSocket::CLogSocket(pCVar6,uVar4,&PTR_LAB_00565b54);
    }
    uStack_20 = 1;
    *(CIOSocket **)this = this_00;
    CIOSocket::Initialize(this_00);
    uVar4 = *(undefined4 *)this;
    uVar9 = 1;
    uVar8 = 1;
    puVar7 = &DAT_00505a3c;
    CLogSocket::Send();
    CLogSocket::Send(DAT_0057299c,*(undefined4 *)this,&PTR_DAT_00505a40,3,DAT_0057299c,2,uVar4,
                     puVar7,uVar8,uVar9);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = uStack_28;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}

