// bool CCreature::ValidateAllOnWeapon() @ 0x516fe0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateAllOnWeapon() */

bool __thiscall CCreature::ValidateAllOnWeapon(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0104885c & 1) == 0) {
    DAT_0104885c = DAT_0104885c | 1;
    _DAT_01048858 = FUN_00401500(u_bool_CCreature__ValidateAllOnWea_009b99f0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateAllOnWea_009b99f0;
  lVar3 = GetEquipedWeapon(this);
  if (lVar3 == 0) {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x568) = 0;
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x56c) =
         *(undefined4 *)(*(longlong *)(this + 0x588) + 0x3e0);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x570) = 0;
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x57c) =
         *(undefined4 *)(*(longlong *)(this + 0x588) + 1000);
    lVar3 = *(longlong *)(this + 0x588);
    *(undefined4 *)(lVar3 + 0x580) = *(undefined4 *)(lVar3 + 0x3ec);
    *(undefined4 *)(lVar3 + 0x584) = *(undefined4 *)(lVar3 + 0x3f0);
    *(undefined4 *)(lVar3 + 0x588) = *(undefined4 *)(lVar3 + 0x3f4);
    *(undefined4 *)(lVar3 + 0x58c) = *(undefined4 *)(lVar3 + 0x3f8);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x590) =
         *(undefined4 *)(*(longlong *)(this + 0x588) + 0x3fc);
  }
  else {
    lVar2 = FUN_0078de20(lVar3);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x568) = *(undefined4 *)(lVar3 + 0x70);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x56c) = *(undefined4 *)(lVar2 + 0x84);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x570) = *(undefined4 *)(lVar2 + 0x3c);
    *(undefined1 *)(*(longlong *)(this + 0x588) + 0x578) = *(undefined1 *)(lVar2 + 0x88);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x57c) = *(undefined4 *)(lVar2 + 0x90);
    lVar3 = *(longlong *)(this + 0x588);
    *(undefined4 *)(lVar3 + 0x580) = *(undefined4 *)(lVar2 + 0x94);
    *(undefined4 *)(lVar3 + 0x584) = *(undefined4 *)(lVar2 + 0x98);
    *(undefined4 *)(lVar3 + 0x588) = *(undefined4 *)(lVar2 + 0x9c);
    *(undefined4 *)(lVar3 + 0x58c) = *(undefined4 *)(lVar2 + 0xa0);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x590) = *(undefined4 *)(lVar2 + 0x80);
  }
  ValidateSkillMod(this);
  (**(code **)(*(longlong *)this + 0x3d0))(this);
  (**(code **)(*(longlong *)this + 0x3f8))(this);
  (**(code **)(*(longlong *)this + 0x450))(this);
  (**(code **)(*(longlong *)this + 0x480))(this);
  (**(code **)(*(longlong *)this + 0x460))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

