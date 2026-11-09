// void GlobalObject::SendScriptEventEx(CSharedCreatureData *to, int arg1, int arg2, int arg3) @ 0x520760 (L2NPC.exe)

/* void GlobalObject::SendScriptEventEx(CSharedCreatureData *to, int arg1, int arg2, int arg3) */

void __thiscall
GlobalObject::SendScriptEventEx
          (undefined8 param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  CIOCPMessage *this;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d51e0c & 1) == 0) {
    DAT_09d51e0c = DAT_09d51e0c | 1;
    DAT_09d51e08 = FUN_0041abd0(
                               L"void GlobalObject::SendScriptEventEx(CSharedCreatureData *to, int arg1, int arg2, int arg3)"
                               );
    uVar5 = (undefined2)DAT_09d51e08;
  }
  else {
    uVar5 = (undefined2)DAT_09d51e08;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void GlobalObject::SendScriptEventEx(CSharedCreatureData *to, int arg1, int arg2, int arg3)"
  ;
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) = (char)iVar1;
  if (param_2 == 0) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] SendScriptEvent(to=null)",L".\\NPC.cpp",0x34b5);
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  }
  else {
    if (DAT_020fc788 == 0) {
      lVar3 = FUN_00619790(0x201d8);
      if (lVar3 == 0) {
        DAT_020fc788 = 0;
      }
      else {
        DAT_020fc788 = FUN_004ba1c0(lVar3);
      }
    }
    this = (CIOCPMessage *)FUN_004ba430(DAT_020fc788,0x28,1,L"CIOObject");
    LOCK();
    (&DAT_020fc790)[DAT_0329ffb4] = (&DAT_020fc790)[DAT_0329ffb4] + 1;
    UNLOCK();
    lVar3 = (longlong)DAT_0329ffb4;
    (&DAT_0213c790)[lVar3] = "CIOObject";
    (&DAT_021bc790)[lVar3] = 0x18;
    if (this == (CIOCPMessage *)0x0) {
      this = (CIOCPMessage *)0x0;
    }
    else {
      uVar2 = *(undefined4 *)(param_2 + 0x24);
      FUN_00590b80(this);
      *(undefined ***)this = &PTR_FUN_006b07e8;
      *(undefined4 *)(this + 0x18) = uVar2;
      *(undefined4 *)(this + 0x1c) = param_3;
      *(undefined4 *)(this + 0x20) = param_4;
      *(undefined4 *)(this + 0x24) = param_5;
    }
    CIOCPMessage::Post(this,0);
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  }
  return;
}

