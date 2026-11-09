// void CQsCheck::AddPacketReport(unsigned int nPacketNum, unsigned int nPacketCallBackTime, unsigned int nPacketProcessTime) (exit) @ 0x4150e0 (L2Comm.exe)

/* void CQsCheck::AddPacketReport(unsigned int nPacketNum, unsigned int nPacketCallBackTime,
   unsigned int nPacketProcessTime) (exit) */

void __thiscall CQsCheck::AddPacketReport(void *this,int param_2,int param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431c28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CQsCheck::AddPacketReport(unsigned int nPacketNum, unsigned int nPacketCallBackTime, unsigned int nPacketProcessTime)"
               ,
               L"void CQsCheck::AddPacketReport(unsigned int nPacketNum, unsigned int nPacketCallBackTime, unsigned int nPacketProcessTime) (exit)"
               ,L".\\QsCheck.cpp",0xd8);
  if (DAT_0044fd10 == 0) {
    local_4 = 0xffffffff;
    FUN_004069b0();
    ExceptionList = local_c;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
  *(int *)(&DAT_00800040 + (int)this + param_2 * 4) =
       *(int *)(&DAT_00800040 + (int)this + param_2 * 4) + 1;
  *(int *)(&DAT_0080042c + (int)this + param_2 * 4) =
       *(int *)(&DAT_0080042c + (int)this + param_2 * 4) + param_3;
  *(int *)(&DAT_00800818 + (int)this + param_2 * 4) =
       *(int *)(&DAT_00800818 + (int)this + param_2 * 4) + param_4;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}

