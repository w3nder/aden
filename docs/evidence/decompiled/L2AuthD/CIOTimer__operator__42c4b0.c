// bool operator<(CIOTimer * this, CIOTimer * param_1) @ 0x42c4b0 (L2AuthD.exe)

/* public: bool __thiscall CIOTimer::operator<(class CIOTimer const &)const  */

bool __thiscall CIOTimer::operator<(CIOTimer *this,CIOTimer *param_1)

{
  return 0 < *(int *)this - *(int *)param_1;
}

