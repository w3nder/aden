// int User::GetBlockList(char *buf) @ 0x821770 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x00821849) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetBlockList(char *buf) */

int __thiscall User::GetBlockList(User *this,char *buf)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong uVar8;
  
  if ((DAT_0e6c78f8 & 1) == 0) {
    DAT_0e6c78f8 = DAT_0e6c78f8 | 1;
    _DAT_0e6c78f4 = FUN_00401500(u_int_User__GetBlockList_char__buf_00a825a0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar7) * 8) =
       u_int_User__GetBlockList_char__buf_00a825a0;
  iVar7 = 0;
  FUN_00781880(this + 0x27b8,0,0);
  plVar6 = (longlong *)**(undefined8 **)(this + 0x27a8);
  while (plVar6 != *(longlong **)(this + 0x27a8)) {
    if (plVar6 == *(longlong **)(this + 0x27a8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar6 == *(longlong **)(this + 0x27a8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar4 = ::Assemble();
    if (0 < iVar4) {
      iVar7 = iVar7 + 1;
    }
    if (*(char *)((longlong)plVar6 + 0x49) == '\0') {
      plVar2 = (longlong *)plVar6[2];
      if (*(char *)((longlong)plVar2 + 0x49) == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x49);
        plVar6 = plVar2;
        plVar2 = (longlong *)*plVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x49);
          plVar6 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x49);
        plVar3 = (longlong *)plVar6[1];
        plVar2 = plVar6;
        while ((plVar6 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar6[2]))) {
          cVar1 = *(char *)(plVar6[1] + 0x49);
          plVar3 = (longlong *)plVar6[1];
          plVar2 = plVar6;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  FUN_00781cf0(this + 0x27b8);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return iVar7;
}

