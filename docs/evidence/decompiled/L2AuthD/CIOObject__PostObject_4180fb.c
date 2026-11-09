// int PostObject(CIOObject * this, int param_1, void * param_2) @ 0x4180fb (L2AuthD.exe)

/* public: int __thiscall CIOObject::PostObject(int,void *) */

int __thiscall CIOObject::PostObject(CIOObject *this,int param_1,void *param_2)

{
  BOOL BVar1;
  
  BVar1 = PostQueuedCompletionStatus(param_2,param_1,(ULONG_PTR)this,(LPOVERLAPPED)0x0);
  return BVar1;
}

