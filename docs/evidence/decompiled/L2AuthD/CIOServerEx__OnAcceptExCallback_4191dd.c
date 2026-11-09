// ulong OnAcceptExCallback(void * param_1) @ 0x4191dd (L2AuthD.exe)

/* public: static unsigned long __stdcall CIOServerEx::OnAcceptExCallback(void *) */

ulong CIOServerEx::OnAcceptExCallback(void *param_1)

{
  WrapAcceptEx(param_1);
  return 0;
}

