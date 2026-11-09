// FUN_909b00() @ 0x909b00 (L2Server.exe)

ulonglong FUN_00909b00(longlong *param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  void *_Memory;
  longlong lVar3;
  ulonglong extraout_RAX;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  param_1[0xd] = param_2;
  if (*(int *)((longlong)param_1 + 0x2c) != 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)*(int *)((longlong)param_1 + 0x2c);
    uVar2 = SUB168(ZEXT816(2) * auVar1,0);
    if (SUB168(ZEXT816(2) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    _Memory = (void *)thunk_FUN_00912d80(uVar2);
    uVar5 = 0;
    if (_Memory != (void *)0x0) {
      lVar3 = (**(code **)(*param_1 + 0x38))(param_1,*(undefined4 *)((longlong)param_1 + 0x2c));
      if (lVar3 != 0) goto LAB_00909b82;
      free(_Memory);
      uVar5 = extraout_RAX;
    }
    return uVar5 & 0xffffffffffffff00;
  }
  _Memory = (void *)0x0;
  lVar3 = 0;
LAB_00909b82:
  lVar4 = (**(code **)(*param_1 + 0x38))(param_1,1);
  if (lVar4 == 0) {
    free(_Memory);
    uVar5 = (**(code **)(*param_1 + 0x40))(param_1,lVar3);
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    lVar6 = (**(code **)(*param_1 + 0x38))(param_1,1);
    if (lVar6 == 0) {
      free(_Memory);
      (**(code **)(*param_1 + 0x40))(param_1,lVar3);
      uVar5 = (**(code **)(*param_1 + 0x40))(param_1,lVar4);
      uVar5 = uVar5 & 0xffffffffffffff00;
    }
    else {
      param_1[8] = lVar6;
      param_1[2] = (longlong)_Memory;
      *(undefined4 *)(param_1 + 5) = *(undefined4 *)((longlong)param_1 + 0x2c);
      param_1[4] = lVar3;
      param_1[0xf] = lVar4;
      uVar5 = CONCAT71((uint7)(uint3)((uint)*(undefined4 *)((longlong)param_1 + 0x2c) >> 8),1);
      param_1[1] = (longlong)_Memory;
      param_1[3] = lVar3;
    }
  }
  return uVar5;
}

