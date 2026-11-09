// bool CPledgeBBS::DoPledgeBBS(int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket ) (exit) @ 0x414df0 (L2Comm.exe)

/* bool CPledgeBBS::DoPledgeBBS(int nCharDBID, int nServerId, int nOption, const unsigned char*
   packet, CSocket* pSocket ) (exit) */

void __thiscall
CPledgeBBS::DoPledgeBBS
          (void *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 local_62c;
  undefined4 local_628;
  undefined4 local_624;
  undefined4 local_620 [2];
  undefined4 local_618;
  undefined4 local_614;
  undefined2 local_610;
  undefined1 local_60e [510];
  undefined2 local_410;
  undefined1 local_40e [1022];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431c0b;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_62c;
  ExceptionList = &local_c;
  FUN_004068c0(L"bool CPledgeBBS::DoPledgeBBS(int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket )"
               ,
               L"bool CPledgeBBS::DoPledgeBBS(int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket ) (exit)"
               ,&PTR_DAT_0043b2c8,0x58);
  local_4 = 0;
  switch(param_4) {
  case 1:
    GetClanList(this,param_2,param_3,param_4,param_5,param_6);
    break;
  case 2:
    local_4 = 0xffffffff;
    FUN_004069b0();
    goto LAB_0041508c;
  case 3:
    GetClanIntro(this,param_2,param_3,param_4,param_5,param_6);
    break;
  case 4:
    GetClanAdmin(this,param_2,param_3,param_4,param_5,param_6);
    break;
  case 5:
    local_628 = 0;
    local_62c = 0;
    local_410 = 0;
    _memset(local_40e,0,0x1fe);
    local_610 = 0;
    _memset(local_60e,0,0x1fe);
    Disassemble(param_5,&DAT_0043baf4,&local_628,&local_62c,0x200,&local_410,0x200,&local_610);
    MakeClanBBS(this,local_628,local_62c,&local_410,&local_610,param_4,param_6);
    break;
  case 6:
    local_62c = 0;
    local_628 = 0;
    local_410 = 0;
    _memset(local_40e,0,0x3fe);
    Disassemble(param_5,&PTR_DAT_0043c140,&local_62c,&local_628,0x400,&local_410);
    SetClanIntro(this,local_62c,local_628,&local_410,param_2,param_3,param_4,param_6);
    break;
  case 7:
    local_620[0] = 0;
    local_624 = 0;
    local_614 = 0;
    local_618 = 0;
    local_62c = 0;
    local_628 = 0;
    Disassemble(param_5,"dddddd",local_620,&local_624,&local_614,&local_618,&local_62c,&local_628);
    SetClanBBSPer(this,local_620[0],local_624,local_614,local_618,local_62c,local_628,param_2,
                  param_3,param_4,param_6);
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
LAB_0041508c:
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

