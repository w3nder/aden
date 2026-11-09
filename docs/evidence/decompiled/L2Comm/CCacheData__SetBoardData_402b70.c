// void CCacheData::SetBoardData(int nWorldNo, int nParentNodeId, int nLocation, int nPledge) (exit) @ 0x402b70 (L2Comm.exe)

/* void CCacheData::SetBoardData(int nWorldNo, int nParentNodeId, int nLocation, int nPledge) (exit)
    */

void __thiscall
CCacheData::SetBoardData
          (void *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  DWORD DVar1;
  
  FUN_004068c0(L"void CCacheData::SetBoardData(int nWorldNo, int nParentNodeId, int nLocation, int nPledge)"
               ,
               L"void CCacheData::SetBoardData(int nWorldNo, int nParentNodeId, int nLocation, int nPledge) (exit)"
               ,L".\\dbcache.cpp",0x2e);
  *(undefined4 *)((int)this + 0x2008) = param_2;
  *(undefined4 *)((int)this + 0x200c) = param_3;
  *(undefined4 *)((int)this + 0x2010) = param_4;
  *(undefined4 *)((int)this + 0x2014) = param_5;
  DVar1 = GetTickCount();
  *(DWORD *)((int)this + 0x2018) = DVar1;
  FUN_004069b0();
  return;
}

