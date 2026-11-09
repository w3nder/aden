// CIOSocket * CreateSocket(CServerInt * this, uint param_1, sockaddr_in * param_2) @ 0x418b75 (L2AuthD.exe)

/* public: virtual class CIOSocket * __thiscall CServerInt::CreateSocket(unsigned int,struct
   sockaddr_in *) */

CIOSocket * __thiscall CServerInt::CreateSocket(CServerInt *this,uint param_1,sockaddr_in *param_2)

{
  CSocketInt *pCVar1;
  
  pCVar1 = (CSocketInt *)(**(code **)(this + 0x38))(param_1);
  CSocketInt::SetAddress(pCVar1,*(undefined4 *)(param_2 + 4));
  CLog::AddLog((CLog *)param_2,0x47fa00,(char *)0x0,s__new_interactive_socket_connecti_0046b934,
               (uint)(byte)param_2[4],(uint)(byte)param_2[5],(uint)(byte)param_2[6],
               (uint)(byte)param_2[7]);
  return (CIOSocket *)pCVar1;
}

