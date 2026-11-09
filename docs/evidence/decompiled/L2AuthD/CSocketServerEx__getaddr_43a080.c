// in_addr getaddr(CSocketServerEx * this) @ 0x43a080 (L2AuthD.exe)

/* public: struct in_addr __thiscall CSocketServerEx::getaddr(void) */

undefined4 * __thiscall CSocketServerEx::getaddr(CSocketServerEx *this)

{
  undefined4 *in_stack_00000004;
  
  *in_stack_00000004 = *(undefined4 *)(this + 0x98);
  return in_stack_00000004;
}

