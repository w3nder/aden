// CQsCheck::~CQsCheck(void) @ 0x405c30 (L2LogD.exe)

/* CQsCheck::~CQsCheck(void) */

void __thiscall CQsCheck::_CQsCheck(CQsCheck *this)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *in_stack_00000004;
  undefined4 uStack00000008;
  int *in_stack_0000000c;
  
  piVar4 = *(int **)(this + 4);
  if ((uStack00000008 == (int *)*piVar4) && (in_stack_0000000c == piVar4)) {
    FUN_00405330(piVar4[1]);
    *(int *)(*(int *)(this + 4) + 4) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)*(undefined4 *)(this + 4) = *(undefined4 *)(this + 4);
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *in_stack_00000004 = **(undefined4 **)(this + 4);
    return;
  }
  while (uStack00000008 != in_stack_0000000c) {
    piVar4 = uStack00000008;
    if (*(char *)((int)uStack00000008 + 0x15) == '\0') {
      piVar4 = (int *)uStack00000008[2];
      if (*(char *)((int)piVar4 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar2 = (int *)*piVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar4 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(uStack00000008[1] + 0x15);
        piVar3 = (int *)uStack00000008[1];
        piVar2 = uStack00000008;
        while ((piVar4 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar4[2]))) {
          cVar1 = *(char *)(piVar4[1] + 0x15);
          piVar3 = (int *)piVar4[1];
          piVar2 = piVar4;
        }
      }
    }
    FUN_00405920(&uStack00000008,uStack00000008);
    uStack00000008 = piVar4;
  }
  *in_stack_00000004 = uStack00000008;
  return;
}

