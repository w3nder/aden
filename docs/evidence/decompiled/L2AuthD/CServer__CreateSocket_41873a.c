// CIOSocket * CreateSocket(CServer * this, uint param_1, sockaddr_in * param_2) @ 0x41873a (L2AuthD.exe)

/* public: virtual class CIOSocket * __thiscall CServer::CreateSocket(unsigned int,struct
   sockaddr_in *) */

CIOSocket * __thiscall CServer::CreateSocket(CServer *this,uint param_1,sockaddr_in *param_2)

{
  pair<unsigned_long_const_,CSocketServer*> *ppVar1;
  undefined1 local_1c [8];
  pair<unsigned_long_const_,CSocketServer*> local_14 [8];
  CSocketServer *local_c;
  int local_8;
  
  CLog::AddLog((CLog *)(uint)(byte)param_2[4],0x47fa00,(char *)0x0,
               s__new_world_server_connection_fro_0046b87c,(CLog *)(uint)(byte)param_2[4],
               (uint)(byte)param_2[5],(uint)(byte)param_2[6],(uint)(byte)param_2[7]);
  local_8 = 0;
  local_8 = SetServerSocket(*(undefined4 *)(param_2 + 4),param_1);
  if (local_8 == 0) {
    CLog::AddLog((CLog *)(uint)(byte)param_2[5],0x47fa00,(char *)0x3,
                 s_non_registered_world_server__d___0046b8ac,(uint)(byte)param_2[4],
                 (CLog *)(uint)(byte)param_2[5],(uint)(byte)param_2[6],(uint)(byte)param_2[7]);
    local_c = (CSocketServer *)0x0;
  }
  else if (local_8 == -1) {
    CLog::AddLog((CLog *)param_2,0x47fa00,(char *)0x3,s_ip___d__d__d__d_world_server_soc_0046b8d4,
                 (uint)(byte)param_2[4],(uint)(byte)param_2[5],(uint)(byte)param_2[6],
                 (uint)(byte)param_2[7]);
    local_c = (CSocketServer *)0x0;
  }
  else {
    local_c = (CSocketServer *)(**(code **)(this + 0x48))(param_1);
    local_c[0x60] = local_8._0_1_;
    CSocketServer::SetAddress(local_c,*(undefined4 *)(param_2 + 4));
    EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x30));
    ppVar1 = (pair<unsigned_long_const_,CSocketServer*> *)
             std::pair<unsigned_long_const_,CSocketServer*>::
             pair<unsigned_long_const_,CSocketServer*>(local_14,(ulong *)(param_2 + 4),&local_c);
    _insert___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__std__QAE_AU__pair_Viterator____Tree_KU__pair___CBKPAVCSocketServer___std__U_Kfn___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__2_U__lef122dd43
              (this + 0x10,local_1c,ppVar1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x30));
  }
  return (CIOSocket *)local_c;
}

