// int GetIPLockValue(CIPAccessLimit * this, in_addr param_1) @ 0x41e2f2 (L2AuthD.exe)

/* private: int __thiscall CIPAccessLimit::GetIPLockValue(struct in_addr) */

int __thiscall CIPAccessLimit::GetIPLockValue(undefined4 param_1,uint param_2)

{
  uint local_c;
  
  local_c = (param_2 & 0xff) + (param_2 >> 8 & 0xff) + (param_2 >> 0x10 & 0xff) + (param_2 >> 0x18)
            & 0xf;
  if (0xf < local_c) {
    local_c = 0xf;
  }
  return local_c;
}

