// void DesReadBlock(CDes * this, void * param_1, int param_2) @ 0x40a0c6 (L2AuthD.exe)

/* public: void __thiscall CDes::DesReadBlock(void *,int) */

void __thiscall CDes::DesReadBlock(CDes *this,void *param_1,int param_2)

{
  uint local_c;
  char *local_8;
  
  local_8 = param_1;
  for (local_c = param_2 & 0xfffffff8; 0 < (int)local_c; local_c = local_c - 8) {
    dedes(this,local_8,local_8);
    local_8 = local_8 + 8;
  }
  return;
}

