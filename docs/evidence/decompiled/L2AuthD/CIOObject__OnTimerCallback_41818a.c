// void OnTimerCallback(CIOObject * this) @ 0x41818a (L2AuthD.exe)

/* public: virtual void __thiscall CIOObject::OnTimerCallback(void) */

void __thiscall CIOObject::OnTimerCallback(CIOObject *this)

{
  ReleaseRef(this);
  return;
}

