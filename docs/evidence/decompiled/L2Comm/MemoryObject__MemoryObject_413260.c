// MemoryObject::MemoryObject() (exit) @ 0x413260 (L2Comm.exe)

/* MemoryObject::MemoryObject() (exit) */

MemoryObject * __thiscall MemoryObject::MemoryObject(MemoryObject *this)

{
  LONG LVar1;
  
  *(undefined ***)this = &PTR_LAB_004338c4;
  FUN_004068c0(&PTR_DAT_0043afac,&PTR_DAT_0043afe8,L".\\obj.cpp",0x39);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  LVar1 = InterlockedIncrement((LONG *)&DAT_01e81ad0);
  *(LONG *)(this + 8) = LVar1;
  *(undefined4 *)(this + 0x10) = 0;
  FUN_00416900(".\\obj.cpp",0x44,1);
  FUN_004069b0();
  return this;
}

