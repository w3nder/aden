// void CDB::RequestSetNextAgitBattleTime(CAgit *pAgit) @ 0x5270d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetNextAgitBattleTime(CAgit *pAgit) */

void __thiscall CDB::RequestSetNextAgitBattleTime(CDB *this,CAgit *pAgit)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0111112c & 1) == 0) {
    DAT_0111112c = DAT_0111112c | 1;
    _DAT_01111128 = FUN_00401500(u_void_CDB__RequestSetNextAgitBatt_009c02c0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetNextAgitBatt_009c02c0;
  lVar2 = *(longlong *)(pAgit + 0x18);
  uVar3 = 0;
  if (lVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(lVar2 + 0x50);
  }
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_00985390,0x71,uVar5,4,*(undefined4 *)(lVar2 + 0x60),uVar6);
  lVar2 = *(longlong *)(pAgit + 0x18);
  if (lVar2 != 0) {
    uVar3 = *(undefined4 *)(lVar2 + 0x50);
  }
  FUN_0064dc60(&DAT_06f90a90,0,u_set_agit__d__next_battle__d__009c0278,uVar3,
               *(undefined4 *)(lVar2 + 0x60));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

