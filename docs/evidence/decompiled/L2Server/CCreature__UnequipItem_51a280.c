// CCreature::UnequipItem() @ 0x51a280 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::UnequipItem() */

void __thiscall CCreature::UnequipItem(CCreature *this)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  longlong in_RDX;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_010488b4 & 1) == 0) {
    DAT_010488b4 = DAT_010488b4 | 1;
    _DAT_010488b0 = FUN_00401500(u_CCreature__UnequipItem___009b9f98);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar4) * 8) =
       u_CCreature__UnequipItem___009b9f98;
  if (in_RDX == 0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else {
    cVar2 = FUN_006119d0(this + 0x5a0,*(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28));
    if (cVar2 == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      cVar2 = '\x01';
      bVar1 = false;
      lVar5 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
              0x4e208;
      if (9999 < *(int *)(&DAT_01160390 + lVar5)) {
        FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
      }
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5)
           = 0;
      *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5)
           = u___Creature_server_cpp_009b19a8;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5) = 0xe1f;
      LOCK();
      *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + 1;
      UNLOCK();
      FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
      iVar4 = 0;
      lVar5 = 0x128;
      do {
        if (*(int *)(lVar5 + *(longlong *)(this + 0x588)) ==
            *(int *)(*(longlong *)(in_RDX + 0x30) + 0x28)) {
          if (!bVar1) {
            cVar2 = ValidateSetItem(this,iVar4);
            bVar1 = true;
          }
          *(undefined4 *)(lVar5 + *(longlong *)(this + 0x588)) = 0xffffffff;
        }
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 4;
      } while (iVar4 < 0x12);
      cVar3 = ValidateSetItem(this);
      if (cVar3 == '\0') {
        if (cVar2 == '\0') {
          ValidateAllOnWeapon(this);
          ValidateAllOnArmors(this);
          ValidateAttachedSkills(this);
          ValidateAllOnSIM(this);
        }
        else {
          ValidateParameters(this);
        }
      }
      else {
        ValidateParameters(this);
      }
      FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
      lVar5 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
              0x4e208;
      if (*(int *)(&DAT_01160390 + lVar5) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5)
           = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5) = 0;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  return;
}

