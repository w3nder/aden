// CSQLQueue::CSQLQueue() @ 0x411c90 (L2LogD.exe)

/* CSQLQueue::CSQLQueue() */

void __thiscall CSQLQueue::CSQLQueue(CSQLQueue *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0042051b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  local_4 = 0;
  FUN_00403a70(L"CSQLQueue::CSQLQueue()");
  InitializeCriticalSection((LPCRITICAL_SECTION)this);
  FUN_00403ac0();
  ExceptionList = local_c;
  return;
}

