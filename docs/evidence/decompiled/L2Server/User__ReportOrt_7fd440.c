// void User::ReportOrt(char *caller, int line, int nWorkType) @ 0x7fd440 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ReportOrt(char *caller, int line, int nWorkType) */

void __thiscall User::ReportOrt(User *this,char *caller,int line,int nWorkType)

{
  int iVar1;
  longlong lVar2;
  User *pUVar3;
  ulonglong uVar4;
  undefined **ppuVar5;
  undefined4 in_register_00000084;
  undefined4 in_register_0000008c;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar6;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  if ((DAT_0e6c72a4 & 1) == 0) {
    DAT_0e6c72a4 = DAT_0e6c72a4 | 1;
    _DAT_0e6c72a0 =
         FUN_00401500(u_void_User__ReportOrt_char__calle_00a7b640,caller,
                      CONCAT44(in_register_00000084,line),CONCAT44(in_register_0000008c,nWorkType));
  }
  uVar4 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__ReportOrt_char__calle_00a7b640;
  FUN_0064db10(&DAT_06f90a90,2,s_________________________ORT_Repo_00a0c290);
  if (caller != (char *)0x0) {
    FUN_0064dc60(&DAT_06f90a90,2,u______called_from_file__S___line__00a0c240,caller,
                 CONCAT44(uVar6,line));
  }
  ppuVar5 = &PTR_u_ORT_ANONYMOUS_00a36d60;
  pUVar3 = this + 0x1520;
  do {
    FUN_0064db10(&DAT_06f90a90,2,s___d____S__last_add__s___d__last__00a0c208,
                 *(undefined4 *)(pUVar3 + -0x18),*ppuVar5,*(undefined8 *)(pUVar3 + -0x10),
                 *(undefined4 *)(pUVar3 + -8),*(undefined8 *)pUVar3,*(undefined4 *)(pUVar3 + 8));
    ppuVar5 = ppuVar5 + 1;
    pUVar3 = pUVar3 + 0x28;
  } while ((longlong)ppuVar5 < 0xa36e50);
  FUN_0064db10(&DAT_06f90a90,2,s_________________________ORT_Repo_00a0c1c0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

