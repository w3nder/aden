// void CItem::Delete() @ 0x62e180 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::Delete() */

void __thiscall CItem::Delete(CItem *this)

{
  CItem *pCVar1;
  int iVar2;
  MemoryObject *this_00;
  longlong lVar3;
  ulonglong uVar4;
  uint in_stack_ffffffffffffffc8;
  
  if ((DAT_06f8a7f0 & 1) == 0) {
    DAT_06f8a7f0 = DAT_06f8a7f0 | 1;
    _DAT_06f8a7ec = FUN_00401500(u_void_CItem__Delete___00a08808);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_void_CItem__Delete___00a08808;
  LOCK();
  pCVar1 = this + 0x14;
  iVar2 = *(int *)pCVar1;
  *(int *)pCVar1 = *(int *)pCVar1 + 1;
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
      *(undefined ***)this_00 = &PTR_FUN_00a06d88;
      *(CItem **)(this_00 + 0x18) = this;
      (**(code **)(*(longlong *)this + 8))(this,s___Item_cpp_00a06d70,0xc0,2);
      FUN_006261d0(this_00,20000,0);
      in_stack_ffffffffffffffc8 = in_stack_ffffffffffffffc8 & 0xffffff00;
      FUN_0061d040(this_00,s___Item_cpp_00a06d70,0xc2,1,in_stack_ffffffffffffffc8);
    }
    CObject::Delete((CObject *)this);
    ::DeleteObject(&DAT_03e9dfc0,*(undefined4 *)(this + 0x24));
    (*(code *)**(undefined8 **)this)
              (this,s___Item_cpp_00a06d70,0xe8,1,in_stack_ffffffffffffffc8 & 0xffffff00);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__invalid_item__delete_00a087c8,u___Item_cpp_00a08220,0xd8
                );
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

