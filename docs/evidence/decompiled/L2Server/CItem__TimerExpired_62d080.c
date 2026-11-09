// void CItem::TimerExpired(int id) @ 0x62d080 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::TimerExpired(int id) */

void __thiscall CItem::TimerExpired(CItem *this,int id)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if ((DAT_06f8a7a4 & 1) == 0) {
    DAT_06f8a7a4 = DAT_06f8a7a4 | 1;
    _DAT_06f8a7a0 = FUN_00401500(u_void_CItem__TimerExpired_int_id__00a08550);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CItem__TimerExpired_int_id__00a08550;
  if (id == -1) {
    if (1 < *(int *)(this + 8)) {
      (**(code **)(*(longlong *)this + 0x70))(this,s___Item_cpp_00a06d70,0x3e5);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    uVar2 = *(undefined8 *)(this + 0x40);
    lVar4 = lVar4 * 0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar4)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
         u_Item_WriteLock_00980a80;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4)
         = uVar2;
    LOCK();
    *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + 1;
    UNLOCK();
    FUN_00627d10(*(undefined8 *)(this + 0x40),0,0);
    lVar4 = *(longlong *)(this + 0x30);
    if (*(int *)(lVar4 + 100) == 1) {
      if (*(char *)(lVar4 + 0x50) == '\0') {
        *(undefined4 *)(lVar4 + 100) = 0;
      }
      else {
        *(undefined4 *)(lVar4 + 100) = 2;
        FUN_006261d0(this,10000,0);
      }
      FUN_004319d0(this);
    }
    else if (*(int *)(lVar4 + 100) == 2) {
      *(undefined4 *)(lVar4 + 100) = 0;
      FUN_004319d0(this);
    }
    else {
      FUN_004319d0(this);
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Invalid_item_state_00a08518,u___Item_cpp_00a08220,
                   0x402);
    }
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

