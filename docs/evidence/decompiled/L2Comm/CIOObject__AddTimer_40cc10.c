// bool CIOObject::AddTimer(unsigned dwTime, int id) (exit) @ 0x40cc10 (L2Comm.exe)

/* bool CIOObject::AddTimer(unsigned dwTime, int id) (exit) */

undefined4 __thiscall CIOObject::AddTimer(CIOObject *this,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1a [2];
  void *pvStack_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431798;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"bool CIOObject::AddTimer(unsigned dwTime, int id)",
               L"bool CIOObject::AddTimer(unsigned dwTime, int id) (exit)",L".\\ioc.cpp",0x11f);
  iVar2 = DAT_010ffee4;
  local_4 = 0;
  if ((param_2 < 0x50) &&
     (iVar3 = DAT_010ffee4 + 1, bVar1 = DAT_010ffee4 < 0x1e, DAT_010ffee4 = iVar3, bVar1)) {
    CLog::Add(iVar2,&DAT_01100938,2,L"dwTime[%d] < 80 !!!!!!!",param_2);
    FUN_00407d20(2);
  }
  InterlockedIncrement((LONG *)&DAT_010ffb40);
  (**(code **)(*(int *)this + 4))(".\\ioc.cpp",0x130,2);
  GetTickCount();
  *(undefined4 *)(this + 0xc) = 1;
  FUN_0040cbb0(auStack_1a + -10);
  FUN_004069b0();
  ExceptionList = pvStack_18;
  return 1;
}

