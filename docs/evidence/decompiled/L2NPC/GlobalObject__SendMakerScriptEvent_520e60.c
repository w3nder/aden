// void GlobalObject::SendMakerScriptEvent(NpcMakerEx *pReceiver, int arg1, int arg2, int arg3) @ 0x520e60 (L2NPC.exe)

/* void GlobalObject::SendMakerScriptEvent(NpcMakerEx *pReceiver, int arg1, int arg2, int arg3) */

void __thiscall
GlobalObject::SendMakerScriptEvent
          (undefined8 param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  CIOCPMessage *this;
  longlong lVar2;
  longlong lVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_09d51dfc & 1) == 0) {
    DAT_09d51dfc = DAT_09d51dfc | 1;
    DAT_09d51df8 = FUN_0041abd0(
                               L"void GlobalObject::SendMakerScriptEvent(NpcMakerEx *pReceiver, int arg1, int arg2, int arg3)"
                               );
    uVar4 = (undefined2)DAT_09d51df8;
  }
  else {
    uVar4 = (undefined2)DAT_09d51df8;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       L"void GlobalObject::SendMakerScriptEvent(NpcMakerEx *pReceiver, int arg1, int arg2, int arg3)"
  ;
  lVar2 = lVar3 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) = (char)iVar1;
  if (param_2 == 0) {
    lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar2) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  }
  else {
    if (DAT_020fc788 == 0) {
      lVar2 = FUN_00619790(0x201d8);
      if (lVar2 == 0) {
        DAT_020fc788 = 0;
      }
      else {
        DAT_020fc788 = FUN_004ba1c0(lVar2);
      }
    }
    this = (CIOCPMessage *)FUN_004ba430(DAT_020fc788,0x30,1,L"CIOObject",uVar5);
    LOCK();
    (&DAT_020fc790)[DAT_0329ffb4] = (&DAT_020fc790)[DAT_0329ffb4] + 1;
    UNLOCK();
    lVar2 = (longlong)DAT_0329ffb4;
    (&DAT_0213c790)[lVar2] = "CIOObject";
    (&DAT_021bc790)[lVar2] = 0x18;
    if (this == (CIOCPMessage *)0x0) {
      this = (CIOCPMessage *)0x0;
    }
    else {
      FUN_00590b80(this);
      *(undefined ***)this = &PTR_FUN_006b08a8;
      *(longlong *)(this + 0x18) = param_2;
      *(undefined4 *)(this + 0x20) = param_3;
      *(undefined4 *)(this + 0x24) = param_4;
      *(undefined4 *)(this + 0x28) = param_5;
    }
    CIOCPMessage::Post(this,0);
    lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar2) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  }
  return;
}

