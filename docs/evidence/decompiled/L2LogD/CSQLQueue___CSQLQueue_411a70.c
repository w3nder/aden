// CSQLQueue::~CSQLQueue() @ 0x411a70 (L2LogD.exe)

/* CSQLQueue::~CSQLQueue() */

void __thiscall CSQLQueue::_CSQLQueue(CSQLQueue *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 uStack00000004;
  
  uVar7 = uStack00000004;
  if ((uint)((int)&DAT_00e07038 - *(int *)(this + 8)) < uStack00000004) {
    FUN_004117d0();
  }
  uVar1 = *(uint *)(this + 8);
  uVar3 = uVar1 >> 1;
  if (uVar3 < 8) {
    uVar3 = 8;
  }
  if ((uVar7 < uVar3) && (uVar1 <= (int)&DAT_00e07038 - uVar3)) {
    uVar7 = uVar3;
  }
  uVar3 = *(uint *)(this + 0xc);
  pvVar4 = operator_new((uVar1 + uVar7) * 4);
  uVar5 = FUN_00409c40(*(int *)(this + 4) + uVar3 * 4,*(int *)(this + 4) + *(int *)(this + 8) * 4,
                       (void *)((int)pvVar4 + uVar3 * 4),this,uStack00000004);
  iVar2 = *(int *)(this + 4);
  if (uVar7 < uVar3) {
    FUN_00409c40(iVar2,iVar2 + uVar7 * 4,uVar5,this,uStack00000004);
    uStack00000004 = 0;
    pvVar6 = (void *)FUN_00409c40(*(int *)(this + 4) + uVar7 * 4,*(int *)(this + 4) + uVar3 * 4,
                                  pvVar4,this,0);
    uVar3 = uVar7;
  }
  else {
    uStack00000004 = 0;
    uVar5 = FUN_00409c40(iVar2,iVar2 + uVar3 * 4,uVar5,this,0);
    FUN_004116c0(uVar5,uVar7 - uVar3,&uStack00000004,this,uStack00000004);
    uStack00000004 = 0;
    pvVar6 = pvVar4;
  }
  FUN_004116c0(pvVar6,uVar3,&uStack00000004,this,uStack00000004);
  _free(*(void **)(this + 4));
  *(void **)(this + 4) = pvVar4;
  *(uint *)(this + 8) = *(int *)(this + 8) + uVar7;
  return;
}

