// bool CCreature::ValidateAllOnSIM() @ 0x4ffdc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateAllOnSIM() */

bool __thiscall CCreature::ValidateAllOnSIM(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01048718 & 1) == 0) {
    DAT_01048718 = DAT_01048718 | 1;
    _DAT_01048714 = FUN_00401500(u_bool_CCreature__ValidateAllOnSIM_009b74d0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateAllOnSIM_009b74d0;
  ValidateSkillMod(this);
  ValidateBaseHP(this);
  ValidateBaseMP(this);
  ValidateBaseCP(this);
  (**(code **)(*(longlong *)this + 0x398))(this);
  (**(code **)(*(longlong *)this + 0x3a8))(this);
  (**(code **)(*(longlong *)this + 0x3b0))(this);
  (**(code **)(*(longlong *)this + 0x3b8))(this);
  (**(code **)(*(longlong *)this + 0x3c8))(this);
  (**(code **)(*(longlong *)this + 0x480))(this);
  (**(code **)(*(longlong *)this + 0x3e0))(this);
  (**(code **)(*(longlong *)this + 1000))(this);
  (**(code **)(*(longlong *)this + 0x488))(this);
  (**(code **)(*(longlong *)this + 0x408))(this);
  (**(code **)(*(longlong *)this + 0x418))(this);
  (**(code **)(*(longlong *)this + 0x400))(this);
  (**(code **)(*(longlong *)this + 0x438))(this);
  (**(code **)(*(longlong *)this + 0x448))(this);
  (**(code **)(*(longlong *)this + 0x440))(this);
  (**(code **)(*(longlong *)this + 0x3a0))(this);
  (**(code **)(*(longlong *)this + 0x410))(this);
  (**(code **)(*(longlong *)this + 0x428))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

