// bool CCreature::ValidateAllOnMotionEx() @ 0x4dda30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateAllOnMotionEx() */

bool __thiscall CCreature::ValidateAllOnMotionEx(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01048400 & 1) == 0) {
    DAT_01048400 = DAT_01048400 | 1;
    _DAT_010483fc = FUN_00401500(u_bool_CCreature__ValidateAllOnMot_009b2990);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateAllOnMot_009b2990;
  (**(code **)(*(longlong *)this + 0x470))(this);
  (**(code **)(*(longlong *)this + 0x420))(this);
  (**(code **)(*(longlong *)this + 0x438))(this);
  (**(code **)(*(longlong *)this + 0x448))(this);
  (**(code **)(*(longlong *)this + 0x440))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

