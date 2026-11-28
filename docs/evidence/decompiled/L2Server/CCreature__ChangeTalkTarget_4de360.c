// CCreature::ChangeTalkTarget() @ 0x4de360 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::ChangeTalkTarget() */

void __thiscall CCreature::ChangeTalkTarget(CCreature *this)

{
  int iVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if ((DAT_01048420 & 1) == 0) {
    DAT_01048420 = DAT_01048420 | 1;
    _DAT_0104841c = FUN_00401500(u_CCreature__ChangeTalkTarget___009b2b98);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__ChangeTalkTarget___009b2b98;
  lVar4 = lVar4 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar4)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4) =
       0x1f84;
  LOCK();
  *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  puVar2 = (undefined4 *)FUN_006f2710();
  *(undefined4 *)(this + 0xcc8) = *puVar2;
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar4) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4) =
       0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

