// void User::ResetPet() @ 0x804dc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ResetPet() */

void __thiscall User::ResetPet(User *this)

{
  int iVar1;
  char cVar2;
  longlong *plVar3;
  undefined4 in_EDX;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0e6c74a4 & 1) == 0) {
    DAT_0e6c74a4 = DAT_0e6c74a4 | 1;
    _DAT_0e6c74a0 = FUN_00401500(u_void_User__ResetPet___00a7d718);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__ResetPet___00a7d718;
  this[0x2bf4] = (User)0x1;
  *(undefined4 *)(this + 0x2bec) = 0;
  *(undefined4 *)(this + 0x2bf8) = 0;
  lVar4 = *(longlong *)(this + 0x588);
  *(undefined4 *)(lVar4 + 0x1b0) = 0xffffffff;
  *(undefined4 *)(lVar4 + 0x1b4) = 0xffffffff;
  plVar3 = (longlong *)CInventory::GetByDBID(this + 0x5a0,in_EDX,in_R8,in_R9,uVar6);
  if (plVar3 != (longlong *)0x0) {
    cVar2 = (**(code **)(*plVar3 + 0x160))(plVar3);
    if (cVar2 != '\0') {
      lVar4 = (**(code **)(*plVar3 + 0x2d8))(plVar3);
      *(undefined1 *)(lVar4 + 0x58) = 1;
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

