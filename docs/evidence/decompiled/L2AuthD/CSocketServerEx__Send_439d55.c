// void Send(CSocketServerEx * this, char * param_1, ...) @ 0x439d55 (L2AuthD.exe)

/* public: void __cdecl CSocketServerEx::Send(char const *,...) */

void __thiscall CSocketServerEx::Send(CSocketServerEx *this,char *param_1,...)

{
  DWORD DVar1;
  char *in_stack_00000008;
  char cStack0000000c;
  int local_18;
  CIOBuffer *local_14;
  int local_10;
  char *local_c;
  CIOBuffer *local_8;
  
  if (*(int *)(param_1 + 0x90) != 2) {
    local_8 = CIOBuffer::Alloc();
    local_14 = local_8 + 4;
    local_c = &cStack0000000c;
    local_10 = Assemble((char *)(local_8 + 6),0x1ffe,in_stack_00000008,local_c);
    local_c = (char *)0x0;
    if (local_10 == 0) {
      CLog::AddLog((CLog *)param_1,0x47fa00,(char *)0x3,s__d__assemble_too_large_packet__f_0046d974,
                   *(undefined4 *)(param_1 + 0x58),in_stack_00000008);
    }
    else {
      local_10 = local_10 + -1 + DAT_00478558;
      local_18 = (local_10 + 1) - DAT_00478558;
      (**(code **)(param_1 + 0x7c))(local_14 + 2,param_1 + 0x68,&local_18);
      local_10 = local_18 + -1 + DAT_00478558;
      *local_14 = local_10._0_1_;
      local_14[1] = SUB41((uint)local_10 >> 8,0);
      *(int *)(local_8 + 0x2004) = local_18 + 2;
      CIOSocket::Write((CIOSocket *)param_1,local_8);
      DVar1 = GetTickCount();
      *(DWORD *)(param_1 + 0x78) = DVar1;
    }
  }
  return;
}

