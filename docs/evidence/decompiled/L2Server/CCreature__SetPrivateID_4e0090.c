// void CCreature::SetPrivateID(int id) @ 0x4e0090 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::SetPrivateID(int id) */

void __thiscall CCreature::SetPrivateID(CCreature *this,int id)

{
  int iVar1;
  char cVar2;
  User *this_00;
  CSummon *this_01;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01048458 & 1) == 0) {
    DAT_01048458 = DAT_01048458 | 1;
    _DAT_01048454 = FUN_00401500(u_void_CCreature__SetPrivateID_int_009b31f0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__SetPrivateID_int_009b31f0;
  *(int *)(*(longlong *)(this + 0x588) + 0x94) = id;
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar2 != '\0') {
    this_00 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    this_01 = User::GetSummonOrPet(this_00);
    if (this_01 != (CSummon *)0x0) {
      SetPrivateID((CCreature *)this_01,id);
    }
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

