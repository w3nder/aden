// bool CPledgeBBS::GetClanAdmin( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) @ 0x4559e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPledgeBBS::GetClanAdmin( int nCharDBID, int nServerId, int nOption, const unsigned char*
   packet, CSocket* pSocket) */

void __thiscall
CPledgeBBS::GetClanAdmin
          (void *this,undefined4 param_2,CSocket *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 extraout_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_1bc [4];
  undefined4 *local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 *local_1a0;
  undefined4 local_19c;
  int local_198;
  undefined4 local_194;
  wchar_t local_190;
  undefined1 local_18e [126];
  wchar_t local_110;
  undefined1 local_10e [126];
  wchar_t local_90;
  undefined1 local_8e [126];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f51cf;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_1bc;
  local_194 = param_6;
  ExceptionList = &pvStack_c;
  if ((DAT_016937b4 & 1) == 0) {
    DAT_016937b4 = DAT_016937b4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_016937b0 = extraout_EAX;
  }
  local_198 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(local_198 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar1) * 4) = &PTR_DAT_0051b778;
  local_4 = 1;
  local_1ac = 0;
  local_1a8 = 0;
  Disassemble(param_5,&DAT_00506ab0,&local_1ac,&local_1a8);
  local_1a4 = 0;
  local_1b0 = 0;
  uVar3 = 0;
  iVar4 = 0;
  local_110 = L'\0';
  _memset(local_10e,0,0x7e);
  local_90 = L'\0';
  _memset(local_8e,0,0x7e);
  local_190 = L'\0';
  _memset(local_18e,0,0x7e);
  uVar2 = 0;
  CPledgeDb::GetPledge((CPledgeDb *)&DAT_01693908,&local_1b8,local_1a8);
  local_4._0_1_ = 2;
  if (local_1b8 != (undefined4 *)0x0) {
    local_1a4 = local_1b8[0x12];
    _wcscpy_s(&local_110,0x18,(wchar_t *)(local_1b8 + 0x13));
    if (local_1b8 == (undefined4 *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_1b0 = local_1b8[5];
    _wcscpy_s(&local_90,0x18,(wchar_t *)(local_1b8 + 6));
    if (local_1b8 == (undefined4 *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uVar3 = local_1b8[0x24];
    iVar4 = local_1b8[0x1f];
    uVar2 = CPledge::GetMemberCount();
    if (0 < iVar4) {
      CAllianceDb::GetAlliance(&DAT_00570d04,&local_1a0,iVar4);
      local_4._0_1_ = 3;
      if (local_1a0 != (undefined4 *)0x0) {
        iVar1 = FUN_004064f0();
        _wcscpy_s(&local_190,0x40,(wchar_t *)(iVar1 + 0x18));
      }
      local_4._0_1_ = 2;
      if (local_1a0 != (undefined4 *)0x0) {
        (**(code **)*local_1a0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_19c,0);
      }
    }
  }
  CSocket::Send(param_3,local_194,"cdddddSdSdSdd",199,param_2,param_3,param_4,local_1ac,local_1b0,
                &local_90,local_1a4,&local_110,iVar4,&local_190,uVar3,uVar2);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_1b8 != (undefined4 *)0x0) {
    (**(code **)*local_1b8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_1b4,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_198 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_198 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

