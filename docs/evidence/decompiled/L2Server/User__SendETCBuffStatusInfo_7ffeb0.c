// void User::SendETCBuffStatusInfo() @ 0x7ffeb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendETCBuffStatusInfo() */

void __thiscall User::SendETCBuffStatusInfo(User *this)

{
  User UVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double dVar9;
  undefined1 local_60 [24];
  undefined1 local_48 [40];
  
  if ((DAT_0e6c7354 & 1) == 0) {
    DAT_0e6c7354 = DAT_0e6c7354 | 1;
    _DAT_0e6c7350 = FUN_00401500(u_void_User__SendETCBuffStatusInfo_00a7c0f0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__SendETCBuffStatusInfo_00a7c0f0;
  uVar3 = *(undefined4 *)(this + 0xbac);
  uVar7 = 0;
  UVar1 = this[0x28ca];
  (**(code **)(*(longlong *)this + 0xa8))(this,local_60);
  (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
  if (DAT_198e7b78 == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,0x7d);
  }
  uVar4 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
  lVar5 = FUN_004249b0(&DAT_00c476f0,uVar4,7);
  if (lVar5 == 0) {
    uVar4 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
    lVar5 = FUN_004249b0(&DAT_00c476f0,uVar4,8);
    if (lVar5 == 0) {
      uVar4 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
      lVar5 = FUN_004249b0(&DAT_00c476f0,uVar4,4);
      if (lVar5 == 0) {
        uVar8 = 0;
        goto LAB_00800057;
      }
    }
  }
  uVar8 = 1;
LAB_00800057:
  dVar9 = (double)CCreature::EquipedArmorSpeedByCrystal((CCreature *)this);
  if ((dVar9 != _DAT_0097e8d8) ||
     (dVar9 = CCreature::WeaponHitCorrectionByCrystal((CCreature *)this), dVar9 != _DAT_0097f7d0)) {
    uVar7 = 1;
  }
  CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddd_0099436c,0xf3,uVar3,
                *(undefined4 *)(this + 0xb78),UVar1 != (User)0x0,uVar8,uVar7);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

