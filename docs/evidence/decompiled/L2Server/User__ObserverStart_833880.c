// void User::ObserverStart(int x, int y, int z, int yaw, int pitch, int period ) @ 0x833880 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ObserverStart(int x, int y, int z, int yaw, int pitch, int period ) */

void __thiscall User::ObserverStart(User *this,int x,int y,int z,int yaw,int pitch,int period)

{
  int iVar1;
  CObserverRemains *pCVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  long *pTimeVar;
  ulonglong uVar7;
  uint in_stack_ffffffffffffff48;
  undefined8 *local_90;
  undefined4 local_88;
  double local_80;
  double local_78;
  double local_70;
  long local_68 [10];
  
  if ((DAT_0e6c7ab4 & 1) == 0) {
    DAT_0e6c7ab4 = DAT_0e6c7ab4 | 1;
    _DAT_0e6c7ab0 = FUN_00401500(u_void_User__ObserverStart_int_x__i_00a84680);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__ObserverStart_int_x__i_00a84680;
  if (*(longlong *)(this + 0x2bc0) == 0) {
    if (*(char *)(*(longlong *)(this + 0x588) + 0xfc) == '\0') {
      lVar6 = FUN_00670140(&DAT_01557e00,0x100,1,u_CObserverRemains_00a7b2c8);
      LOCK();
      (&DAT_06f92320)[DAT_0e417240] = (&DAT_06f92320)[DAT_0e417240] + 1;
      UNLOCK();
      lVar5 = (longlong)DAT_0e417240;
      (&DAT_06fd2320)[lVar5] = s_CObserverRemains_00a7b2b0;
      (&DAT_07052320)[lVar5] = 0x100;
      if (lVar6 == 0) {
        pCVar2 = (CObserverRemains *)0x0;
      }
      else {
        pCVar2 = (CObserverRemains *)FUN_00796670(lVar6);
      }
      CObserverRemains::SetUser(pCVar2,this);
      lVar6 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
              0x4e208;
      if (9999 < *(int *)(&DAT_01160390 + lVar6)) {
        FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
      }
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6)
           = 0;
      *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6)
           = u___User_cpp_00a7b5c8;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6) = 0x348f;
      LOCK();
      *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + 1;
      UNLOCK();
      FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
      plVar3 = (longlong *)FindObjectSP(*(longlong *)(this + 0x588) + 0x1b0,&local_90);
      lVar6 = *plVar3;
      if (local_90 != (undefined8 *)0x0) {
        in_stack_ffffffffffffff48 = in_stack_ffffffffffffff48 & 0xffffff00;
        (**(code **)*local_90)
                  (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
                   in_stack_ffffffffffffff48);
      }
      if (lVar6 == 0) {
        *(undefined1 *)(*(longlong *)(this + 0x588) + 0xfc) = 1;
        *(CObserverRemains **)(this + 0x2bc0) = pCVar2;
        this[0x2bb8] = (User)0x1;
        pTimeVar = local_68;
        puVar4 = (undefined8 *)(**(code **)(*(longlong *)this + 0xa8))(this);
        *(undefined8 *)(this + 0x2ba0) = *puVar4;
        *(undefined8 *)(this + 0x2ba8) = puVar4[1];
        *(undefined8 *)(this + 0x2bb0) = puVar4[2];
        CIOObject::SetTimeStamp((CIOObject *)(this + 0x2bc8),pTimeVar);
        *(int *)(this + 0x2bd0) = period;
        *(undefined4 *)(this + 0x2bcc) = 600;
        FUN_00429f10(this);
        FUN_00627d10(this + 0xe10,u___User_cpp_00a7b5c8,0x34a7);
        if ((*(longlong *)(this + 0xe68) != 0) &&
           (lVar5 = *(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68), lVar6 = lVar5 >> 0x3f
           , lVar5 / 0x30 + lVar6 != lVar6)) {
          this[0xca4] = (User)0x1;
        }
        FUN_004f29f0();
        FUN_00628010(this + 0xe10,u___User_cpp_00a7b5c8,0x34aa);
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddd_0099436c,0xdf,x,y,z,yaw,pitch);
        local_80 = (double)x;
        local_78 = (double)y;
        local_70 = (double)z;
        CWorld::LeaveWorld(*(CWorld **)(this + 0x18),this,&local_80);
        this[0x1a2a] = (User)0x0;
        if (this[0x1a29] == (User)0x0) {
          this[0x1a29] = (User)0x1;
          this[0x1a2a] = (User)0x1;
          FUN_004e2210(*(undefined8 *)(this + 0x2670));
        }
        else {
          FUN_004e2080(*(undefined8 *)(this + 0x2670));
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else {
        FUN_00429f10(this);
        pCVar2 = *(CObserverRemains **)(this + 0x2bc0);
        *(undefined8 *)(this + 0x2bc0) = 0;
        if (pCVar2 != (CObserverRemains *)0x0) {
          CObserverRemains::RemoveRemains(pCVar2);
          (*(code *)**(undefined8 **)pCVar2)
                    (pCVar2,s___User_cpp_00a7b420,0x3499,0,in_stack_ffffffffffffff48 & 0xffffff00);
          (**(code **)(*(longlong *)pCVar2 + 200))(pCVar2);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
      }
    }
    else {
      if (*(int *)(*(longlong *)(this + 0x588) + 0x618) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d__not_GM_is_in_invisi_mod_00a845f0,
                     s___User_cpp_00a7b420,0x3488);
      }
      else {
        FUN_0086c340(*(undefined8 *)(this + 0x2670),&DAT_0098c090,
                     u_disable_invisi_mode_first_00a84638);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  else {
    FUN_0086c340(*(undefined8 *)(this + 0x2670),&DAT_0098c090,&DAT_00a84670);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

