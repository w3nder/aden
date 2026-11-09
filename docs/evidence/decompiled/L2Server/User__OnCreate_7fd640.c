// void User::OnCreate() @ 0x7fd640 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::OnCreate() */

void __thiscall User::OnCreate(User *this)

{
  char cVar1;
  int iVar2;
  CFishingController *this_00;
  CFishingController *extraout_RAX;
  longlong lVar3;
  ulonglong uVar4;
  CFishingController *this_01;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0e6c72ac & 1) == 0) {
    DAT_0e6c72ac = DAT_0e6c72ac | 1;
    _DAT_0e6c72a8 = FUN_00401500(u_void_User__OnCreate___00a7b738);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__OnCreate___00a7b738;
  CCreature::OnCreate((CCreature *)this);
  this_01 = (CFishingController *)0x0;
  iVar5 = 0;
  iVar2 = FUN_007f0170();
  if (0 < iVar2) {
    do {
      (**(code **)(*(longlong *)this + 8))(this,s___User_cpp_00a7b420,900,0xd,uVar6);
      iVar5 = iVar5 + 1;
      iVar2 = FUN_007f0170();
    } while (iVar5 < iVar2);
  }
  iVar2 = FUN_007f0120();
  if (iVar2 == 0) {
    cVar1 = FUN_007f0150();
    if (cVar1 == '\0') {
      this_00 = (CFishingController *)
                FUN_00670140(&DAT_01557e00,0xb80,1,u_CFishingController_00a7b288);
      LOCK();
      (&DAT_06f92320)[DAT_01598038] = (&DAT_06f92320)[DAT_01598038] + 1;
      UNLOCK();
      lVar3 = (longlong)DAT_01598038;
      (&DAT_06fd2320)[lVar3] = s_CFishingController_00a7b270;
      (&DAT_07052320)[lVar3] = 0xb80;
      if (this_00 != (CFishingController *)0x0) {
        CFishingController::CFishingController(this_00);
        this_01 = extraout_RAX;
      }
      *(CFishingController **)(this + 0x1a48) = this_01;
      CFishingController::SetActor(this_01,this);
      FUN_0064dc60(&DAT_06f90a90,3,u_user_m_pFishingController_create_00a7b6f0);
      goto LAB_007fd7d9;
    }
  }
  *(undefined8 *)(this + 0xcd8) = 0;
LAB_007fd7d9:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

