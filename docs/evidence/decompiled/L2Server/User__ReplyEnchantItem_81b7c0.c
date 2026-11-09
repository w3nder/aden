// User::ReplyEnchantItem(...) @ 0x81b7c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::ReplyEnchantItem(...) */

void __thiscall User::ReplyEnchantItem(User *this)

{
  int iVar1;
  longlong *in_RDX;
  longlong lVar2;
  uint in_R8D;
  longlong in_R9;
  ulonglong uVar3;
  int in_stack_00000028;
  
  if ((DAT_0e6c78a0 & 1) == 0) {
    DAT_0e6c78a0 = DAT_0e6c78a0 | 1;
    _DAT_0e6c789c = FUN_00401500(u_User__ReplyEnchantItem______00a81b98);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_User__ReplyEnchantItem______00a81b98;
  FUN_007f0210(this + 0x2930,0);
  this[0x1aac] = (User)0x0;
  if (in_stack_00000028 == -1) {
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0x81,1);
    CInventory::SetInventoryChanged(this + 0x5a0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    if (in_R9 != 0) {
      lVar2 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
              0x4e208;
      if (9999 < *(int *)(&DAT_01160390 + lVar2)) {
        FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
      }
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + lVar2) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 8 + lVar2)
           = 0;
      *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 0x10 + lVar2)
           = u___User_cpp_00a7b5c8;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 0x18 + lVar2) = 0x1f14;
      LOCK();
      *(int *)(&DAT_01160390 + lVar2) = *(int *)(&DAT_01160390 + lVar2) + 1;
      UNLOCK();
      FUN_00627d10(*(undefined8 *)(in_R9 + 0x40),0,0);
      *(int *)(*(longlong *)(in_R9 + 0x30) + 0x88) = in_stack_00000028;
      FUN_004319d0();
      CInventory::SetInventoryChanged(this + 0x5a0);
    }
    if (in_R8D == 0) {
      if (*(int *)(in_RDX[6] + 0x80) != 1) {
        CInventory::Pop(this + 0x5a0,*(int *)(in_RDX[6] + 0x28));
        CInventory::SetInventoryChanged(this + 0x5a0);
        (**(code **)(*in_RDX + 200))();
      }
    }
    else {
      lVar2 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
              0x4e208;
      if (9999 < *(int *)(&DAT_01160390 + lVar2)) {
        FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
      }
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + lVar2) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 8 + lVar2)
           = 0;
      *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 0x10 + lVar2)
           = u___User_cpp_00a7b5c8;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar2) * 0x20 + 0x18 + lVar2) = 0x1f2a;
      LOCK();
      *(int *)(&DAT_01160390 + lVar2) = *(int *)(&DAT_01160390 + lVar2) + 1;
      UNLOCK();
      FUN_00627d10(in_RDX[8],0,0);
      lVar2 = in_RDX[6];
      if ((lVar2 == 0) || (0x7fffffff < in_R8D)) {
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_amount_is_invalid__009854e0,
                     s___User_cpp_00a7b420,0x1f2d,*(undefined4 *)(lVar2 + 0x68));
      }
      else {
        *(uint *)(lVar2 + 0x68) = in_R8D;
      }
      FUN_004319d0();
      CInventory::SetInventoryChanged(this + 0x5a0);
    }
    CCreature::ValidateParameters((CCreature *)this);
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0x81,0);
    SendItemList(this);
    (**(code **)(*(longlong *)this + 0x728))(this,0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

