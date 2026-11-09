// void Run(CServer * this, int param_1, _func_CSocketServer_ptr_uint * param_2, bool param_3) @ 0x4188a6 (L2AuthD.exe)

/* public: void __thiscall CServer::Run(int,class CSocketServer * (__cdecl*)(unsigned int),bool) */

void __thiscall
CServer::Run(CServer *this,int param_1,_func_CSocketServer_ptr_uint *param_2,bool param_3)

{
  int iVar1;
  CLog *this_00;
  
  *(_func_CSocketServer_ptr_uint **)(this + 0x48) = param_2;
  this[0x4c] = (CServer)param_3;
  iVar1 = CIOServer::Create((CIOServer *)this,param_1);
  if (iVar1 != 0) {
    CLog::AddLog(this_00,0x47fa00,(char *)0x0,s_server_ready_on_port__d_0046b908,param_1);
  }
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0xc);
  return;
}

