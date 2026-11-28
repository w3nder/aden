// void CCreature::Delete() @ 0x4d4570 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::Delete() */

void __thiscall CCreature::Delete(CCreature *this)

{
  CCreature *pCVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint in_stack_ffffffffffffffd8;
  
  if ((DAT_00c6c088 & 1) == 0) {
    DAT_00c6c088 = DAT_00c6c088 | 1;
    _DAT_00c6c084 = FUN_00401500(u_void_CCreature__Delete___009b07c8);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_void_CCreature__Delete___009b07c8;
  LOCK();
  pCVar1 = this + 0x14;
  iVar2 = *(int *)pCVar1;
  *(int *)pCVar1 = *(int *)pCVar1 + 1;
  UNLOCK();
  if (iVar2 + 1 < 2) {
    (**(code **)(*(longlong *)this + 0x538))(this);
    Remove(DAT_0e427ab0,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x28),this);
    CObject::Delete((CObject *)this);
    ::DeleteObject(&DAT_00c7a090,*(undefined4 *)(this + 0x24));
    (**(code **)**(undefined8 **)(this + 0x1370))
              (*(undefined8 **)(this + 0x1370),s___Creature_common_cpp_009b0640,0x1ac,1,
               in_stack_ffffffffffffffd8 & 0xffffff00);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Invalid_CCreautre__Dele_009b0780,
                 u___Creature_common_cpp_009b0540,0x19e);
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

