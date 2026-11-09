// void Initialize(CIOSocket * this, void * param_1) @ 0x41d687 (L2AuthD.exe)

/* public: void __thiscall CIOSocket::Initialize(void *) */

void __thiscall CIOSocket::Initialize(CIOSocket *this,void *param_1)

{
  HANDLE pvVar1;
  CLog *this_00;
  undefined4 local_8;
  
  local_8 = 0;
  Ordinal_21(*(undefined4 *)(this + 0x58),0xffff,0x1002,&local_8,4);
  local_8 = 0;
  Ordinal_21(*(undefined4 *)(this + 0x58),0xffff,0x1001,&local_8,4);
  pvVar1 = CreateIoCompletionPort(*(HANDLE *)(this + 0x58),param_1,(ULONG_PTR)this,0);
  if (pvVar1 == (HANDLE)0x0) {
    CLog::AddLog(this_00,0x47fa00,(char *)0x3,s_Initilize_CompletionPort_Error_C_0046bb00);
    CloseSocket(this);
  }
  else {
    (**(code **)(*(int *)this + 0x1c))();
  }
  return;
}

