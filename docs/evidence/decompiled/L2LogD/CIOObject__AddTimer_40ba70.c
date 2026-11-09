// bool CIOObject::AddTimer(unsigned dwTime, int id) @ 0x40ba70 (L2LogD.exe)

/* bool CIOObject::AddTimer(unsigned dwTime, int id) */

bool __thiscall CIOObject::AddTimer(CIOObject *this,uint dwTime,int id)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_1a [2];
  void *pvStack_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004200b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00403a70(&PTR_DAT_00425bc0);
  local_4 = 0;
  if ((dwTime < 0x50) &&
     (iVar2 = DAT_01bd3e10 + 1, bVar1 = DAT_01bd3e10 < 0x1e, DAT_01bd3e10 = iVar2, bVar1)) {
    FUN_0040d0d0(&DAT_01bd3e50,2,L"dwTime[%d] < 80 !!!!!!!",dwTime);
    FUN_004034c0();
  }
  InterlockedIncrement((LONG *)&DAT_01bd3c0c);
  (**(code **)(*(int *)this + 4))("ioc.cpp",0x145,2);
  GetTickCount();
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  *(undefined4 *)(this + 0xc) = 1;
  iVar2 = *(int *)(iVar2 + 8) * 0x14;
  FUN_0040b780(auStack_1a + -10);
  FUN_0040a960(*(undefined4 *)(&DAT_01bd3c3c + iVar2),*(undefined4 *)(&DAT_01bd3c40 + iVar2),
               (&DAT_01bd3c48)[iVar2]);
  FUN_00403ac0();
  ExceptionList = pvStack_18;
  return true;
}

