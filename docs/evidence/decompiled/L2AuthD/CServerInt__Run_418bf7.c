// void Run(CServerInt * this, int param_1, _func_CSocketInt_ptr_uint * param_2) @ 0x418bf7 (L2AuthD.exe)

/* public: void __thiscall CServerInt::Run(int,class CSocketInt * (__cdecl*)(unsigned int)) */

void __thiscall CServerInt::Run(CServerInt *this,int param_1,_func_CSocketInt_ptr_uint *param_2)

{
  int iVar1;
  CLog *this_00;
  
  *(_func_CSocketInt_ptr_uint **)(this + 0x38) = param_2;
  iVar1 = CIOServer::Create((CIOServer *)this,param_1);
  if (iVar1 != 0) {
    CLog::AddLog(this_00,0x47fa00,(char *)0x0,s_interactive_server_ready_on_port_0046b968,param_1);
  }
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0xc);
  return;
}

