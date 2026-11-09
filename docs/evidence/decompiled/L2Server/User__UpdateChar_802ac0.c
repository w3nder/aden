// bool User::UpdateChar(unsigned int nSP, unsigned int nExp, int nAlign, int nPK, unsigned int nPKPardon, unsigned int nDuel) @ 0x802ac0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::UpdateChar(unsigned int nSP, unsigned int nExp, int nAlign, int nPK, unsigned int
   nPKPardon, unsigned int nDuel) */

bool __thiscall
User::UpdateChar(User *this,uint nSP,uint nExp,int nAlign,int nPK,uint nPKPardon,uint nDuel)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c7404 & 1) == 0) {
    DAT_0e6c7404 = DAT_0e6c7404 | 1;
    _DAT_0e6c7400 = FUN_00401500(u_bool_User__UpdateChar_unsigned_i_00a7cca0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__UpdateChar_unsigned_i_00a7cca0;
  lVar2 = lVar2 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar2)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + lVar2) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 8 + lVar2) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 0x10 + lVar2) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 0x18 + lVar2) =
       0x229c;
  LOCK();
  *(int *)(&DAT_01160390 + lVar2) = *(int *)(&DAT_01160390 + lVar2) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  *(uint *)(*(longlong *)(this + 0x588) + 0x120) = nSP;
  *(uint *)(*(longlong *)(this + 0x588) + 0x11c) = nExp;
  *(int *)(*(longlong *)(this + 0x588) + 0x1cc) = nPK;
  *(uint *)(*(longlong *)(this + 0x588) + 0x1d0) = nPKPardon;
  *(uint *)(*(longlong *)(this + 0x588) + 0x1c8) = nDuel;
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar2) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar2) = *(int *)(&DAT_01160390 + lVar2) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + lVar2) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 8 + lVar2) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 0x10 + lVar2) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 0x18 + lVar2) =
       0;
  iVar1 = 0;
  if (-1 < nAlign) {
    iVar1 = nAlign;
  }
  (**(code **)(*(longlong *)this + 0x380))(this,iVar1);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

