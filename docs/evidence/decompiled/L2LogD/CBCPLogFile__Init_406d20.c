// bool CBCPLogFile::Init(int nSlot) @ 0x406d20 (L2LogD.exe)

/* bool CBCPLogFile::Init(int nSlot) */

bool __thiscall CBCPLogFile::Init(CBCPLogFile *this,int nSlot)

{
  FUN_00403a70(&PTR_DAT_00422e60);
  *(int *)this = nSlot;
  FUN_00403ac0();
  return true;
}

