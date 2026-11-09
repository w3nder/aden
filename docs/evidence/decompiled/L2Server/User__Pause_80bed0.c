// void User::Pause(bool bPause) @ 0x80bed0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::Pause(bool bPause) */

void __thiscall User::Pause(User *this,bool bPause)

{
  undefined4 uVar1;
  int iVar2;
  MemoryObject *this_00;
  undefined7 in_register_00000011;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c762c & 1) == 0) {
    DAT_0e6c762c = DAT_0e6c762c | 1;
    _DAT_0e6c7628 =
         FUN_00401500(u_void_User__Pause_bool_bPause__00a7f688,CONCAT71(in_register_00000011,bPause)
                     );
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__Pause_bool_bPause__00a7f688;
  iVar2 = rand();
  iVar2 = iVar2 % 10000 + 5000;
  FUN_0064dc60(&DAT_06f90a90,2,u_BOT_Blocked______close_____d_sec_00a7f620,iVar2 / 1000,
               *(longlong *)(this + 0x588) + 200);
  this_00 = (MemoryObject *)FUN_00670140(&DAT_01557e00,0x20,1,u_CIOObject_009b1488);
  LOCK();
  (&DAT_06f92320)[DAT_039a8408] = (&DAT_06f92320)[DAT_039a8408] + 1;
  UNLOCK();
  lVar3 = (longlong)DAT_039a8408;
  (&DAT_06fd2320)[lVar3] = s____CIOObject_009b1475 + 3;
  (&DAT_07052320)[lVar3] = 0x18;
  if (this_00 == (MemoryObject *)0x0) {
    this_00 = (MemoryObject *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x24);
    MemoryObject::MemoryObject(this_00);
    *(undefined ***)this_00 = &PTR_FUN_00a7b2f8;
    *(undefined4 *)(this_00 + 0x18) = uVar1;
  }
  FUN_006261d0(this_00,iVar2,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

