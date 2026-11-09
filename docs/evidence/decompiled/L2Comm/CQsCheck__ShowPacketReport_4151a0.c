// void CQsCheck::ShowPacketReport() (exit) @ 0x4151a0 (L2Comm.exe)

/* void CQsCheck::ShowPacketReport() (exit) */

void __thiscall CQsCheck::ShowPacketReport(void *this)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431c48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CQsCheck::ShowPacketReport()",L"void CQsCheck::ShowPacketReport() (exit)",
               L".\\QsCheck.cpp",0xf1);
  iVar2 = 0;
  local_4 = 0;
  if (DAT_0044fd10 == 0) {
    local_4 = 0xffffffff;
    FUN_004069b0();
    ExceptionList = local_c;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
  CLog::Add();
  puVar3 = (uint *)((int)this + 0x800040);
  do {
    if (*puVar3 != 0) {
      uVar1 = *puVar3;
      CLog::Add(uVar1,&DAT_01100938,0,
                L"packet[%d],count[%d],callback sum[%d], process sum[%d], time/callback[%d], time/process[%d]"
                ,iVar2,uVar1,puVar3[0xfb],puVar3[0x1f6],puVar3[0xfb] / uVar1,puVar3[0x1f6] / uVar1);
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0x18);
  CLog::Add();
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}

