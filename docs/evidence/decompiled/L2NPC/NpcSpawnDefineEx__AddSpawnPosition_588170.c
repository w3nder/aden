// void NpcSpawnDefineEx::AddSpawnPosition(SpawnPos* pos) @ 0x588170 (L2NPC.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void NpcSpawnDefineEx::AddSpawnPosition(SpawnPos* pos) */

void __thiscall
NpcSpawnDefineEx::AddSpawnPosition
          (NpcSpawnDefineEx *this,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  double dVar6;
  longlong local_res10;
  
  local_res10 = param_2;
  if ((DAT_09d52400 & 1) == 0) {
    DAT_09d52400 = DAT_09d52400 | 1;
    DAT_09d523fc = FUN_0041abd0(L"void NpcSpawnDefineEx::AddSpawnPosition(SpawnPos* pos)",param_2,
                                param_3,param_4,0xfffffffffffffffe);
    uVar5 = (undefined2)DAT_09d523fc;
  }
  else {
    uVar5 = (undefined2)DAT_09d523fc;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void NpcSpawnDefineEx::AddSpawnPosition(SpawnPos* pos)";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar4) = (char)iVar1;
  dVar6 = *(double *)(this + 0x240);
  if (dVar6 == _DAT_00703968) {
    *(double *)(this + 0x240) = (double)*(int *)(param_2 + 8);
  }
  else {
    if ((double)*(int *)(param_2 + 8) <= dVar6) {
      dVar6 = (double)*(int *)(param_2 + 8);
    }
    *(double *)(this + 0x240) = dVar6;
  }
  FUN_0058cb70(this + 0x148,&local_res10);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}

