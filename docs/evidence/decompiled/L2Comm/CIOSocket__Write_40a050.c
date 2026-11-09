// void CIOSocket::Write(CIOBuffer *pBuffer) (exit) @ 0x40a050 (L2Comm.exe)

/* void CIOSocket::Write(CIOBuffer *pBuffer) (exit) */

void __thiscall CIOSocket::Write(CIOSocket *this,int param_2)

{
  char cVar1;
  LONG LVar2;
  int iVar3;
  DWORD DVar4;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431608;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CIOSocket::Write(CIOBuffer *pBuffer)",
               L"void CIOSocket::Write(CIOBuffer *pBuffer) (exit)",L".\\ioc.cpp",0x3ed);
  local_4 = 0;
  if (*(int *)(param_2 + 0x2010) == 0) {
    LVar2 = InterlockedDecrement((LONG *)(param_2 + 0x2018));
    if (LVar2 == 0) {
      FUN_00409690();
    }
    local_4 = 0xffffffff;
    FUN_004069b0();
    ExceptionList = local_c;
    return;
  }
  FUN_0040ce90(L".\\ioc.cpp",0x3f5);
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + *(int *)(param_2 + 0x2010);
  cVar1 = (**(code **)(*(int *)this + 0x58))();
  if (cVar1 == '\0') {
    LVar2 = InterlockedDecrement((LONG *)(param_2 + 0x2018));
    if (LVar2 == 0) {
      FUN_00409690();
    }
    Close(this);
  }
  else {
    InterlockedExchangeAdd(&DAT_010ffab0,*(LONG *)(param_2 + 0x2010));
    iVar3 = *(int *)(this + 0x68);
    if (iVar3 == 0) {
      *(int *)(this + 0x68) = param_2;
      *(int *)(this + 100) = param_2;
      FUN_0040cf60(0,0);
      (**(code **)(*(int *)this + 4))(".\\ioc.cpp",0x409,3);
      iVar3 = WSASend(*(undefined4 *)(this + 0x14),auStack_16 + -10,1,&puStack_8,0,this + 0x4c,0);
      if (iVar3 != 0) {
        DVar4 = GetLastError();
        if (DVar4 != 0x3e5) {
          DVar4 = GetLastError();
          if (((DVar4 != 0x2736) && (DVar4 != 0x2746)) && (DVar4 != 0x2745)) {
            CLog::Add();
          }
          (*(code *)**(undefined4 **)this)(".\\ioc.cpp",0x416,3,0);
        }
      }
    }
    else {
      if (*(int *)(this + 100) != iVar3) {
        if (*(int *)(iVar3 + 0x2010) + *(size_t *)(param_2 + 0x2010) < 0x2001) {
          _memcpy((void *)(*(int *)(iVar3 + 0x2010) + 0x10 + iVar3),(void *)(param_2 + 0x10),
                  *(size_t *)(param_2 + 0x2010));
          *(int *)(*(int *)(this + 0x68) + 0x2010) =
               *(int *)(*(int *)(this + 0x68) + 0x2010) + *(int *)(param_2 + 0x2010);
          FUN_0040cf60(0,0);
          FUN_00409b60();
          goto LAB_0040a264;
        }
      }
      *(int *)(iVar3 + 0x2014) = param_2;
      *(int *)(this + 0x68) = param_2;
      FUN_0040cf60(0,0);
    }
  }
LAB_0040a264:
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}

