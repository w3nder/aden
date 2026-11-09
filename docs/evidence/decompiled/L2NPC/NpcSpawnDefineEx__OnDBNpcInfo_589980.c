// void NpcSpawnDefineEx::OnDBNpcInfo(const DBNpcInfo &aInfo) @ 0x589980 (L2NPC.exe)

/* void NpcSpawnDefineEx::OnDBNpcInfo(const DBNpcInfo &aInfo) */

void __thiscall NpcSpawnDefineEx::OnDBNpcInfo(NpcSpawnDefineEx *this,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  
  if ((DAT_09d523e8 & 1) == 0) {
    DAT_09d523e8 = DAT_09d523e8 | 1;
    DAT_09d523e4 = FUN_0041abd0(L"void NpcSpawnDefineEx::OnDBNpcInfo(const DBNpcInfo &aInfo)");
    uVar6 = (undefined2)DAT_09d523e4;
  }
  else {
    uVar6 = (undefined2)DAT_09d523e4;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"void NpcSpawnDefineEx::OnDBNpcInfo(const DBNpcInfo &aInfo)";
  lVar4 = DAT_020fc690;
  lVar3 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar5) = (char)iVar1;
  puVar2 = (undefined8 *)
           MakerEventFactory::CreateDbNpcInfoEvent(*(undefined8 *)(this + 0x170),this,param_2);
  if (puVar2 != (undefined8 *)0x0) {
    NpcMakerEx::HandleEvent(*(NpcMakerEx **)(this + 0x170),puVar2);
    (**(code **)*puVar2)(puVar2,".\\NpcSpawnDefine.cpp",0x2c9,1,0);
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return;
}

