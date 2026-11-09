// CCacheData::CCacheData(int nRow, int nSize, const char * pBuf) (exit) @ 0x402ab0 (L2Comm.exe)

/* CCacheData::CCacheData(int nRow, int nSize, const char * pBuf) (exit) */

void * __thiscall CCacheData::CCacheData(void *this,undefined4 param_2,size_t param_3,void *param_4)

{
  FUN_004068c0(L"CCacheData::CCacheData(int nRow, int nSize, const char * pBuf)",
               L"CCacheData::CCacheData(int nRow, int nSize, const char * pBuf) (exit)",
               L".\\dbcache.cpp",0x10);
  *(undefined4 *)((int)this + 0x2008) = 0;
  *(undefined4 *)((int)this + 0x200c) = 0;
  *(undefined4 *)((int)this + 0x2010) = 0;
  *(undefined4 *)((int)this + 0x2014) = 0;
  *(undefined4 *)((int)this + 0x2018) = 0;
  _memset((void *)((int)this + 8),0,0x2000);
  *(undefined4 *)this = param_2;
  *(size_t *)((int)this + 4) = param_3;
  _memcpy((void *)((int)this + 8),param_4,param_3);
  *(undefined4 *)((int)this + 0x201c) = 0;
  FUN_004069b0();
  return this;
}

