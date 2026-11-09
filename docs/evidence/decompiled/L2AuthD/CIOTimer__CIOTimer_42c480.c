// undefined CIOTimer(CIOTimer * this, CIOObject * param_1, ulong param_2) @ 0x42c480 (L2AuthD.exe)

/* public: __thiscall CIOTimer::CIOTimer(class CIOObject *,unsigned long) */

CIOTimer * __thiscall CIOTimer::CIOTimer(CIOTimer *this,CIOObject *param_1,ulong param_2)

{
  *(ulong *)this = param_2;
  *(CIOObject **)(this + 4) = param_1;
  return this;
}

