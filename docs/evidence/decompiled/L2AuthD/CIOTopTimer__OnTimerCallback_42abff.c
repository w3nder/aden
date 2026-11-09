// void OnTimerCallback(CIOTopTimer * this) @ 0x42abff (L2AuthD.exe)

/* public: virtual void __thiscall CIOTopTimer::OnTimerCallback(void) */

void __thiscall CIOTopTimer::OnTimerCallback(CIOTopTimer *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xc))(86400000,1);
  if (iVar1 != 0) {
    CIOObject::ReleaseRef((CIOObject *)this);
  }
  return;
}

