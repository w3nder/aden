// void CCreature::InitializeSkillMod() @ 0x4ddc70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::InitializeSkillMod() */

void __thiscall CCreature::InitializeSkillMod(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01048410 & 1) == 0) {
    DAT_01048410 = DAT_01048410 | 1;
    _DAT_0104840c = FUN_00401500(u_void_CCreature__InitializeSkillM_009b2aa0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__InitializeSkillM_009b2aa0;
  *(undefined8 *)(this + 0x6c8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x6d0) = 0;
  *(undefined8 *)(this + 0x6d8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x6e0) = 0;
  *(undefined8 *)(this + 0x6a0) = 0;
  *(undefined8 *)(this + 0x6e8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x6f0) = 0;
  *(undefined8 *)(this + 0x6f8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x700) = 0;
  *(undefined8 *)(this + 0x6a8) = 0;
  *(undefined8 *)(this + 0x708) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x710) = 0;
  *(undefined8 *)(this + 0x718) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x720) = 0;
  *(undefined8 *)(this + 0x728) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x730) = 0;
  *(undefined8 *)(this + 0x6c0) = 0;
  *(undefined8 *)(this + 0x738) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x740) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x748) = 0;
  *(undefined8 *)(this + 0x750) = 0;
  *(undefined8 *)(this + 0x758) = 0;
  *(undefined8 *)(this + 0x760) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x768) = 0;
  this[0x780] = (CCreature)0x1;
  this[0x781] = (CCreature)0x1;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x825) = 1;
  this[0x782] = (CCreature)0x1;
  this[0x783] = (CCreature)0x1;
  this[0x784] = (CCreature)0x1;
  this[0x785] = (CCreature)0x1;
  this[0x787] = (CCreature)0x1;
  this[0x788] = (CCreature)0x1;
  this[0x786] = (CCreature)0x0;
  this[0x789] = (CCreature)0x0;
  this[0x78a] = (CCreature)0x0;
  this[0x78b] = (CCreature)0x0;
  this[0x78c] = (CCreature)0x0;
  this[0x78e] = (CCreature)0x0;
  this[0x78d] = (CCreature)0x0;
  *(undefined8 *)(this + 0x790) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x798) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x7a0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x7a8) = 0;
  *(undefined8 *)(this + 0x6b0) = 0;
  *(undefined8 *)(this + 0x7b0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x7b8) = 0;
  *(undefined8 *)(this + 0x6b8) = 0;
  *(undefined8 *)(this + 0x7c0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x7c8) = 0;
  *(undefined8 *)(this + 2000) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x7d8) = 0;
  *(undefined8 *)(this + 0x7e0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x7e8) = 0;
  *(undefined8 *)(this + 0x7f0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x7f8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x800) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x808) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x810) = 0;
  *(undefined8 *)(this + 0x818) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x820) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x828) = 0;
  *(undefined8 *)(this + 0x830) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x850) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x870) = 0;
  *(undefined8 *)(this + 0x890) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x8b0) = 0;
  *(undefined8 *)(this + 0x8d0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x8f0) = 0;
  *(undefined8 *)(this + 0x858) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x878) = 0;
  *(undefined8 *)(this + 0x898) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x8b8) = 0;
  *(undefined8 *)(this + 0x8d8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x8f8) = 0;
  *(undefined8 *)(this + 0x860) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x880) = 0;
  *(undefined8 *)(this + 0x8a0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x8c0) = 0;
  *(undefined8 *)(this + 0x8e0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x900) = 0;
  *(undefined8 *)(this + 0x868) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x888) = 0;
  *(undefined8 *)(this + 0x8a8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x8c8) = 0;
  *(undefined8 *)(this + 0x8e8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x908) = 0;
  *(undefined8 *)(this + 0x910) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x918) = 0;
  *(undefined8 *)(this + 0x920) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x928) = 0;
  *(undefined8 *)(this + 0x930) = 0x3ff0000000000000;
  *(undefined4 *)(this + 0x938) = 0;
  *(undefined4 *)(this + 0x970) = 0;
  *(undefined8 *)(this + 0x978) = 0x3ff0000000000000;
  *(undefined4 *)(this + 0x980) = 0;
  *(undefined8 *)(this + 0x988) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x990) = 0;
  *(undefined8 *)(this + 0x998) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x9a0) = 0;
  *(undefined4 *)(this + 0x9a8) = 0;
  *(undefined8 *)(this + 0x9b0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x9b8) = 0;
  *(undefined8 *)(this + 0x9c0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x9c8) = 0;
  *(undefined8 *)(this + 0x9d0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x9d8) = 0;
  *(undefined8 *)(this + 0x9e0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x9e8) = 0;
  *(undefined8 *)(this + 0x9f0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x9f8) = 0;
  *(undefined8 *)(this + 0xa00) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa08) = 0;
  *(undefined8 *)(this + 0xa10) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa18) = 0;
  *(undefined8 *)(this + 0xa20) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa28) = 0;
  *(undefined8 *)(this + 0x770) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x778) = 0;
  *(undefined8 *)(this + 0xa30) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa38) = 0;
  *(undefined8 *)(this + 0xa40) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa48) = 0;
  *(undefined8 *)(this + 0xa50) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa58) = 0;
  *(undefined8 *)(this + 0xa60) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa68) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa70) = 0x3ff0000000000000;
  *(undefined4 *)(this + 0xac8) = 0;
  this[0xa79] = (CCreature)0x0;
  this[0xa78] = (CCreature)0x0;
  this[0xa7a] = (CCreature)0x0;
  this[0xa7b] = (CCreature)0x0;
  this[0xa7c] = (CCreature)0x0;
  *(undefined4 *)(this + 0xa80) = 0x1a;
  *(undefined8 *)(this + 0xa88) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa90) = 0;
  *(undefined4 *)(this + 0xa98) = 0;
  *(undefined4 *)(this + 0xa9c) = 0;
  *(undefined4 *)(this + 0xaa0) = 0;
  *(undefined8 *)(this + 0xaa8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xab0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xab8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xac0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x940) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x948) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x950) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x958) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x960) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x968) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xacc) = 0;
  *(undefined8 *)(this + 0xad4) = 0;
  *(undefined8 *)(this + 0xadc) = 0;
  *(undefined4 *)(this + 0xae4) = 0;
  *(undefined4 *)(this + 0xae8) = 0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

