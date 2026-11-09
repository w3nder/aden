// int RegisterTimer(CIOObject * this, uint param_1, int param_2) @ 0x41811c (L2AuthD.exe)

/* public: virtual int __thiscall CIOObject::RegisterTimer(unsigned int,int) */

int __thiscall CIOObject::RegisterTimer(CIOObject *this,uint param_1,int param_2)

{
  int iVar1;
  
  iVar1 = CJob::PushTimer(&job,this,param_1,param_2);
  if (iVar1 != 0) {
    AddRef(this);
  }
  return (uint)(iVar1 != 0);
}

