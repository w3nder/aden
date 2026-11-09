// void * `scalar_deleting_destructor'(AccountDB * this, uint param_1) @ 0x405190 (L2AuthD.exe)

/* public: virtual void * __thiscall AccountDB::`scalar deleting destructor'(unsigned int) */

void * __thiscall AccountDB::_scalar_deleting_destructor_(AccountDB *this,uint param_1)

{
  ~AccountDB(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}

