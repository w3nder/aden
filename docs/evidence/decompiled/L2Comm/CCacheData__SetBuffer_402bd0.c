// void CCacheData::SetBuffer( int nCount, int nBufLen, char * pBuf) (exit) @ 0x402bd0 (L2Comm.exe)

/* void CCacheData::SetBuffer( int nCount, int nBufLen, char * pBuf) (exit) */

void __thiscall CCacheData::SetBuffer(void *this,undefined4 param_2,size_t param_3,void *param_4)

{
  FUN_004068c0(L"void CCacheData::SetBuffer( int nCount, int nBufLen, char * pBuf)",
               L"void CCacheData::SetBuffer( int nCount, int nBufLen, char * pBuf) (exit)",
               L".\\dbcache.cpp",0x3b);
  *(undefined4 *)this = param_2;
  *(size_t *)((int)this + 4) = param_3;
  _memcpy((void *)((int)this + 8),param_4,param_3);
  FUN_004069b0();
  return;
}

