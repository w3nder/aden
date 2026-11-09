// void * `scalar_deleting_destructor'(CIPSessionDB * this, uint param_1) @ 0x4269d0 (L2AuthD.exe)

/* public: virtual void * __thiscall CIPSessionDB::`scalar deleting destructor'(unsigned int) */

void * __thiscall CIPSessionDB::_scalar_deleting_destructor_(CIPSessionDB *this,uint param_1)

{
  ~CIPSessionDB(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}

