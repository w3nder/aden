// void User::StartSpelling(const CSkillInfo *pSkillInfo, CObject *pTarget) @ 0x806690 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::StartSpelling(const CSkillInfo *pSkillInfo, CObject *pTarget) */

void __thiscall User::StartSpelling(User *this,longlong param_2,longlong param_3)

{
  int iVar1;
  __time32_t _Var2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c750c & 1) == 0) {
    DAT_0e6c750c = DAT_0e6c750c | 1;
    _DAT_0e6c7508 = FUN_00401500(u_void_User__StartSpelling_const_C_00a7df00);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__StartSpelling_const_C_00a7df00;
  if (param_2 == 0) {
    *(undefined8 *)(this + 0x2b80) = 0;
    *(undefined4 *)(this + 0x2b88) = 0;
    *(undefined4 *)(this + 0x2b8c) = 0;
  }
  else {
    *(longlong *)(this + 0x2b80) = param_2;
    _Var2 = _time32((__time32_t *)0x0);
    *(int *)(this + 0x2b88) = (int)((double)_Var2 + *(double *)(param_2 + 0x78));
    *(undefined4 *)(this + 0x2b8c) = *(undefined4 *)(param_3 + 0x24);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

