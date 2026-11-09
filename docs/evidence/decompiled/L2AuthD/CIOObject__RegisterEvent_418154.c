// bool RegisterEvent(CIOObject * this, void * param_1) @ 0x418154 (L2AuthD.exe)

/* public: virtual bool __thiscall CIOObject::RegisterEvent(void *) */

bool __thiscall CIOObject::RegisterEvent(CIOObject *this,void *param_1)

{
  int iVar1;
  
  iVar1 = CJob::PushEvent(&job,param_1,this);
  return iVar1 != 0;
}

