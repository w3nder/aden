// void DesWriteBlock(CDes * this, void * param_1, int param_2) @ 0x40a07d (L2AuthD.exe)

/* public: void __thiscall CDes::DesWriteBlock(void *,int) */

void __thiscall CDes::DesWriteBlock(CDes *this,void *param_1,int param_2)

{
  uint local_c;
  char *local_8;
  
  local_8 = param_1;
  for (local_c = param_2 & 0xfffffff8; 0 < (int)local_c; local_c = local_c - 8) {
    endes(this,local_8,local_8);
    local_8 = local_8 + 8;
  }
  return;
}

