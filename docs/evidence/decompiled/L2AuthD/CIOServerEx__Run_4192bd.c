// void Run(CIOServerEx * this, int param_1, _func_CSocketServerEx_ptr_uint * param_2) @ 0x4192bd (L2AuthD.exe)

/* public: void __thiscall CIOServerEx::Run(int,class CSocketServerEx * (__cdecl*)(unsigned int)) */

void __thiscall
CIOServerEx::Run(CIOServerEx *this,int param_1,_func_CSocketServerEx_ptr_uint *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  DWORD DVar4;
  CLog *this_00;
  undefined2 extraout_var;
  CLog *this_01;
  CLog *this_02;
  CLog *this_03;
  void *pvVar5;
  CLog *local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  HANDLE local_8;
  
  *(_func_CSocketServerEx_ptr_uint **)(this + 0x3c) = param_2;
  uVar2 = Ordinal_23(2,1,0);
  *(undefined4 *)(this + 0x30) = uVar2;
  if (*(int *)(this + 0x30) == -1) {
    uVar2 = Ordinal_111();
    CLog::AddLog(this_00,0x47fa00,(char *)0x3,s_acceptex_socket_error__d_0046ba58,uVar2);
  }
  else {
    local_18 = 2;
    local_14 = Ordinal_8(0);
    local_16 = Ordinal_9(CONCAT22(extraout_var,(undefined2)param_1));
    iVar3 = Ordinal_2(*(undefined4 *)(this + 0x30),&local_18,0x10);
    if (iVar3 == 0) {
      iVar3 = Ordinal_13(*(undefined4 *)(this + 0x30),5);
      if (iVar3 == 0) {
        local_8 = CreateIoCompletionPort
                            (*(HANDLE *)(this + 0x30),g_hIOCompletionPort,(ULONG_PTR)this,0);
        if (local_8 == (HANDLE)0x0) {
          uVar2 = *(undefined4 *)(this + 0x30);
          pvVar5 = g_hIOCompletionPort;
          DVar4 = GetLastError();
          CLog::AddLog(this_03,0x47fa00,(char *)0x3,s_CreateIoCompletionPort___d__x__x_0046ba9c,
                       DVar4,uVar2,pvVar5);
        }
        else {
          local_1c = (CLog *)0x0;
          while( true ) {
            if (DAT_004785a0 <= (int)local_1c) {
              g_AcceptExThread = DAT_004785a0;
              CLog::AddLog(local_1c,0x47fa00,(char *)0x0,s_service_ready_on_port__d_0046bac0,param_1
                          );
              return;
            }
            bVar1 = WrapAcceptEx(this);
            if (!bVar1) break;
            local_1c = local_1c + 1;
          }
        }
      }
      else {
        uVar2 = Ordinal_111();
        CLog::AddLog(this_02,0x47fa00,(char *)0x3,s_listen_error__d_0046ba8c,uVar2);
      }
    }
    else {
      uVar2 = Ordinal_111();
      CLog::AddLog(this_01,0x47fa00,(char *)0x3,s_bind_port__d__error__d_0046ba74,param_1,uVar2);
    }
    Close(this);
  }
  return;
}

