// void User::SendQuestList() @ 0x81eb20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendQuestList() */

void __thiscall User::SendQuestList(User *this)

{
  int iVar1;
  int iVar2;
  CSocket *in_RDX;
  longlong lVar3;
  short sVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  short sVar8;
  ulonglong in_stack_fffffffffffff268;
  undefined8 in_stack_fffffffffffff288;
  undefined4 uVar9;
  undefined8 *local_d68;
  undefined4 local_d60;
  undefined8 local_d58;
  undefined1 local_d48 [128];
  undefined1 local_cc8 [3224];
  
  local_d58 = 0xfffffffffffffffe;
  if ((DAT_0e6c78c0 & 1) == 0) {
    DAT_0e6c78c0 = DAT_0e6c78c0 | 1;
    _DAT_0e6c78bc = FUN_00401500(u_void_User__SendQuestList___00a82078);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar7) * 8) =
       u_void_User__SendQuestList___00a82078;
  local_d48[0] = 0;
  FUN_00912310(local_d48 + 1,0,0x7f);
  iVar7 = 0;
  sVar4 = 0;
  lVar3 = 0;
  do {
    iVar1 = *(int *)(lVar3 + 0x1e4 + *(longlong *)(this + 0x588));
    if (0 < iVar1) {
      in_stack_fffffffffffff268 =
           CONCAT44((int)(in_stack_fffffffffffff268 >> 0x20),
                    *(undefined4 *)(lVar3 + 0x1f0 + *(longlong *)(this + 0x588)));
      iVar1 = ::Assemble(local_d48 + iVar7,0x80 - iVar7,&DAT_00981c10,iVar1,
                         in_stack_fffffffffffff268);
      iVar7 = iVar7 + iVar1;
      sVar4 = sVar4 + 1;
    }
    lVar3 = lVar3 + 0x10;
  } while (lVar3 < 0x100);
  sVar8 = 0;
  local_cc8[0] = 0;
  FUN_00912310(local_cc8 + 1,0,0xc7f);
  iVar1 = 0;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
          0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar3)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  iVar5 = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) =
       0x2354;
  LOCK();
  *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)(this + 0x5a8),false);
  lVar3 = FUN_00611970(this + 0x5a0);
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffff288 >> 0x20);
  do {
    if (lVar3 == 0) {
      uVar6 = (ulonglong)_tls_index;
      lVar3 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
              0x4e208;
      if (*(int *)(&DAT_01160390 + lVar3) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Inventory_ReadUnlock_009b0228,*(undefined8 *)(this + 0x5a8));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3)
           = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) = 0;
      CSharedRWLock::Done(*(void **)(this + 0x5a8));
      if (in_RDX == (CSocket *)0x0) {
        CSocket::Send(*(CSocket **)(this + 0x2670),s_chbhb_00a82008,0x80,(int)sVar4,iVar7,local_d48,
                      (int)sVar8,iVar1,local_cc8);
      }
      else {
        CSocket::Send(in_RDX,s_cShbhb_00a82010,0x93,*(longlong *)(this + 0x588) + 200,(int)sVar4,
                      iVar7,local_d48,(int)sVar8,CONCAT44(uVar9,iVar1),local_cc8);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    iVar5 = iVar5 + 1;
    if (200 < iVar5) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__User__SendQuestList_dep_00a82020,u___User_cpp_00a7b5c8
                   ,0x235c);
      uVar6 = (ulonglong)_tls_index;
      lVar3 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
              0x4e208;
      if (*(int *)(&DAT_01160390 + lVar3) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Inventory_ReadUnlock_009b0228,*(undefined8 *)(this + 0x5a8));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3)
           = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) = 0;
      CSharedRWLock::Done(*(void **)(this + 0x5a8));
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    if (*(int *)(lVar3 + 0x74) == 3) {
      FUN_004745f0(&DAT_0e412130,&local_d68,*(undefined4 *)(lVar3 + 0x28));
      if (local_d68 != (undefined8 *)0x0) {
        in_stack_fffffffffffff268 =
             CONCAT44((int)(in_stack_fffffffffffff268 >> 0x20),*(undefined4 *)(lVar3 + 0x70));
        iVar2 = ::Assemble(local_cc8 + iVar1,0xc80 - iVar1,&DAT_009812a0,
                           *(undefined4 *)((longlong)local_d68 + 0x24),in_stack_fffffffffffff268,
                           *(undefined4 *)(lVar3 + 0x68),*(undefined4 *)(lVar3 + 0x78));
        iVar1 = iVar1 + iVar2;
        sVar8 = sVar8 + 1;
        if (local_d68 != (undefined8 *)0x0) {
          in_stack_fffffffffffff268 = in_stack_fffffffffffff268 & 0xffffffffffffff00;
          (**(code **)*local_d68)
                    (local_d68,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_d60,
                     in_stack_fffffffffffff268);
          local_d68 = (undefined8 *)0x0;
        }
        goto LAB_0081ee1c;
      }
      lVar3 = FUN_0078de50(lVar3);
      if (local_d68 != (undefined8 *)0x0) {
        in_stack_fffffffffffff268 = in_stack_fffffffffffff268 & 0xffffffffffffff00;
        (**(code **)*local_d68)
                  (local_d68,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_d60,
                   in_stack_fffffffffffff268);
        local_d68 = (undefined8 *)0x0;
      }
    }
    else {
LAB_0081ee1c:
      lVar3 = FUN_0078de50(lVar3);
    }
    uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffff288 >> 0x20);
  } while( true );
}

