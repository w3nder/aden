// User::ReleaseEconomy() @ 0x802710 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::ReleaseEconomy() */

void __thiscall User::ReleaseEconomy(User *this)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if ((DAT_0e6c73f4 & 1) == 0) {
    DAT_0e6c73f4 = DAT_0e6c73f4 | 1;
    _DAT_0e6c73f0 = FUN_00401500(u_User__ReleaseEconomy___00a7cbd8);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_User__ReleaseEconomy___00a7cbd8;
  if (*(longlong *)(this + 0x2910) == 0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  }
  else {
    uVar3 = FUN_0091d5b0();
    cVar2 = FUN_00912830(uVar3,&CWareHouseDeposit::RTTI_Type_Descriptor);
    if (cVar2 == '\0') {
      uVar3 = FUN_0091d5b0(*(undefined8 *)(this + 0x2910));
      cVar2 = FUN_00912830(uVar3,&CWareHouseWithdraw::RTTI_Type_Descriptor);
      if (cVar2 == '\0') {
        uVar3 = FUN_0091d5b0(*(undefined8 *)(this + 0x2910));
        cVar2 = FUN_00912830(uVar3,&CBuy::RTTI_Type_Descriptor);
        if (cVar2 == '\0') {
          uVar3 = FUN_0091d5b0(*(undefined8 *)(this + 0x2910));
          cVar2 = FUN_00912830(uVar3,&CSell::RTTI_Type_Descriptor);
          if (cVar2 == '\0') {
            (**(code **)**(undefined8 **)(this + 0x2910))
                      (*(undefined8 **)(this + 0x2910),s___User_cpp_00a7b420,0x1ffe,1,0);
          }
          else {
            (**(code **)**(undefined8 **)(this + 0x2910))
                      (*(undefined8 **)(this + 0x2910),s___User_cpp_00a7b420,0x1ffa,1,0);
          }
        }
        else {
          (**(code **)**(undefined8 **)(this + 0x2910))
                    (*(undefined8 **)(this + 0x2910),s___User_cpp_00a7b420,0x1ff6,1,0);
        }
      }
      else {
        (**(code **)**(undefined8 **)(this + 0x2910))
                  (*(undefined8 **)(this + 0x2910),s___User_cpp_00a7b420,0x1ff2,1,0);
      }
    }
    else {
      (**(code **)**(undefined8 **)(this + 0x2910))
                (*(undefined8 **)(this + 0x2910),s___User_cpp_00a7b420,0x1fee,1,0);
    }
    *(undefined8 *)(this + 0x2910) = 0;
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

