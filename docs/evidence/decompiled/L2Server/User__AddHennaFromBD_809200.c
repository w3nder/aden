// void User::AddHennaFromBD(int nHennaId) @ 0x809200 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::AddHennaFromBD(int nHennaId) */

void __thiscall User::AddHennaFromBD(User *this,int nHennaId)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c758c & 1) == 0) {
    DAT_0e6c758c = DAT_0e6c758c | 1;
    _DAT_0e6c7588 = FUN_00401500(u_void_User__AddHennaFromBD_int_nH_00a7e9f0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__AddHennaFromBD_int_nH_00a7e9f0;
  lVar3 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar3 + 0x434) == 0) {
    *(int *)(lVar3 + 0x434) = nHennaId;
  }
  else if (*(int *)(lVar3 + 0x438) == 0) {
    *(int *)(lVar3 + 0x438) = nHennaId;
  }
  else if (*(int *)(lVar3 + 0x43c) == 0) {
    *(int *)(lVar3 + 0x43c) = nHennaId;
  }
  else {
    uVar2 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__add_henna_fail_______00a7e9a8,s___User_cpp_00a7b420,
                 0x4029,uVar2,nHennaId);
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

