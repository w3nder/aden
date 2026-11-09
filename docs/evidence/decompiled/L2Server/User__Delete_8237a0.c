// User::Delete() @ 0x8237a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::Delete() */

void __thiscall User::Delete(User *this)

{
  User *pUVar1;
  int iVar2;
  MemoryObject *this_00;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong in_stack_ffffffffffffffc8;
  
  if ((DAT_0e6c7940 & 1) == 0) {
    DAT_0e6c7940 = DAT_0e6c7940 | 1;
    _DAT_0e6c793c = FUN_00401500(u_User__Delete___00a82ad8);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) = u_User__Delete___00a82ad8;
  LOCK();
  pUVar1 = this + 0x19ec;
  iVar2 = *(int *)pUVar1;
  *(int *)pUVar1 = *(int *)pUVar1 + 1;
  UNLOCK();
  if (iVar2 + 1 < 2) {
    this_00 = (MemoryObject *)FUN_00670140(&DAT_01557e00,0x20,1,u_CIOObject_009b1488);
    LOCK();
    (&DAT_06f92320)[DAT_039a8408] = (&DAT_06f92320)[DAT_039a8408] + 1;
    UNLOCK();
    lVar3 = (longlong)DAT_039a8408;
    (&DAT_06fd2320)[lVar3] = s____CIOObject_009b1475 + 3;
    (&DAT_07052320)[lVar3] = 0x18;
    if (this_00 != (MemoryObject *)0x0) {
      MemoryObject::MemoryObject(this_00);
      *(undefined ***)this_00 = &PTR_FUN_00a7b438;
      *(User **)(this_00 + 0x18) = this;
      (**(code **)(*(longlong *)this + 8))(this,s___User_cpp_00a7b420,0x715,2);
      FUN_006261d0(this_00,20000,0);
      FUN_0061d040(this_00,s___User_cpp_00a7b420,0x717,1,
                   in_stack_ffffffffffffffc8 & 0xffffffffffffff00);
    }
    this[0x2950] = (User)0x0;
    CCreature::Delete((CCreature *)this);
    Remove(DAT_0e427aa8,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x28),this);
    NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_00979998,0x31,*(undefined4 *)(this + 0x24),0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__invalid_User__Delete_00a82a98,u___User_cpp_00a7b5c8,
                 0x747);
    FUN_005b8e30(2);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

