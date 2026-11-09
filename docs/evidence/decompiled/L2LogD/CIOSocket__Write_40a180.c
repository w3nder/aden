// void CIOSocket::Write(CIOBuffer *pBuffer) @ 0x40a180 (L2LogD.exe)

/* void CIOSocket::Write(CIOBuffer *pBuffer) */

void __thiscall CIOSocket::Write(CIOSocket *this,CIOBuffer *pBuffer)

{
  LONG LVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  CIOBuffer *pCVar6;
  CIOBuffer *pCVar7;
  TypeDescriptor *pTVar8;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0041fff8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_004255c8);
  local_4 = 0;
  if (*(int *)(pBuffer + 0x2010) == 0) {
    LVar1 = InterlockedDecrement((LONG *)(pBuffer + 0x2018));
    if (LVar1 == 0) {
      FUN_00409500();
    }
    local_4 = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_c;
    return;
  }
  FUN_0040bca0(0,0);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + *(int *)(pBuffer + 0x2010);
  InterlockedExchangeAdd((LONG *)&DAT_01bd3bcc,*(LONG *)(pBuffer + 0x2010));
  if (0x200000 < *(int *)(this + 0x14)) {
    if (*(int *)(this + 0x10) == -1) {
      FUN_0040d0d0(&DAT_01bd3e50,2,L"[%s][%d] Write to invalid socket.",L"ioc.cpp",0x44f);
    }
    pTVar8 = &CLogSocket::RTTI_Type_Descriptor;
    FUN_00413fdd(this,&CLogSocket::RTTI_Type_Descriptor);
    iVar2 = type_info__operator__(pTVar8);
    if (iVar2 != 0) {
      FUN_004034c0();
    }
  }
  iVar2 = *(int *)(this + 100);
  if (iVar2 == 0) {
    *(CIOBuffer **)(this + 100) = pBuffer;
    *(CIOBuffer **)(this + 0x60) = pBuffer;
    FUN_0040bd00(0,0);
    (**(code **)(*(int *)this + 4))("ioc.cpp",0x459,3);
    iVar2 = WSASend(*(undefined4 *)(this + 0x10),auStack_16 + -10,1,&puStack_8,0,this + 0x48,0);
    if ((iVar2 != 0) && (DVar3 = GetLastError(), DVar3 != 0x3e5)) {
      DVar3 = GetLastError();
      if ((DVar3 != 0x2736) && ((DVar3 != 0x2746 && (DVar3 != 0x2745)))) {
        FUN_0040d060(&DAT_01bd3e50,2,"CIOSocket::Write %x(%x) err=%d",*(undefined4 *)(this + 0x10),
                     this,DVar3);
      }
      (*(code *)**(undefined4 **)this)("ioc.cpp",0x466,3,0);
    }
  }
  else {
    if (*(int *)(this + 0x60) != iVar2) {
      uVar5 = *(uint *)(pBuffer + 0x2010);
      if (*(int *)(iVar2 + 0x2010) + uVar5 < 0x2001) {
        pCVar6 = pBuffer + 0x10;
        pCVar7 = (CIOBuffer *)(*(int *)(iVar2 + 0x2010) + 0x10 + iVar2);
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pCVar7 = *(undefined4 *)pCVar6;
          pCVar6 = pCVar6 + 4;
          pCVar7 = pCVar7 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pCVar7 = *pCVar6;
          pCVar6 = pCVar6 + 1;
          pCVar7 = pCVar7 + 1;
        }
        *(int *)(*(int *)(this + 100) + 0x2010) =
             *(int *)(*(int *)(this + 100) + 0x2010) + *(int *)(pBuffer + 0x2010);
        FUN_0040bd00(0,0);
        FUN_00409cb0();
        goto LAB_0040a3a7;
      }
    }
    *(CIOBuffer **)(iVar2 + 0x2014) = pBuffer;
    *(CIOBuffer **)(this + 100) = pBuffer;
    FUN_0040bd00(0,0);
  }
LAB_0040a3a7:
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return;
}

