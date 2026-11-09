// CWorld::EnterWorld() @ 0x8bc4a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::EnterWorld() */

void __thiscall CWorld::EnterWorld(CWorld *this)

{
  char cVar1;
  DWORD DVar2;
  longlong *plVar3;
  CIOCPMessage *this_00;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong *in_RDX;
  longlong lVar7;
  ulonglong uVar8;
  double *in_R8;
  int iVar9;
  int iVar10;
  double dVar11;
  undefined **local_d0 [2];
  double local_c0;
  double local_b8;
  double local_b0;
  undefined **local_a8;
  undefined4 local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  undefined8 local_50;
  double local_48;
  double local_40;
  
  local_50 = 0xfffffffffffffffe;
  if ((DAT_198e7cec & 1) == 0) {
    DAT_198e7cec = DAT_198e7cec | 1;
    _DAT_198e7ce8 = FUN_00401500(u_CWorld__EnterWorld___00a9ec20);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar9) * 8) =
       u_CWorld__EnterWorld___00a9ec20;
  if (in_RDX == (longlong *)0x0) {
    FUN_0064db10(&DAT_06f90a90,2,s_creature_null_at_file__s___line__00a9ea60,
                 s___world_server_cpp_00a9cdd0,0x760);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else if (in_RDX[0xb1] == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_creature_data_null_at_file__s___l_00a9ea30,
                 s___world_server_cpp_00a9cdd0,0x766);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    *(undefined1 *)((longlong)in_RDX + 0xbea) = 0;
    cVar1 = (**(code **)(*in_RDX + 0x28))();
    if (cVar1 != '\0') {
      *(undefined1 *)(in_RDX[0xb1] + 0x50) = 1;
      plVar3 = (longlong *)(**(code **)(*in_RDX + 0x58))();
      (**(code **)(*plVar3 + 0x728))(plVar3,0);
    }
    if (DAT_07d555d0 != '\0') {
      local_98 = *in_R8;
      local_90 = in_R8[1];
      local_88 = in_R8[2];
      local_a0 = *(undefined4 *)((longlong)in_RDX + 0x24);
      local_a8 = &PTR_LAB_00a9ccb8;
      local_68 = local_98;
      local_60 = local_90;
      local_58 = local_88;
      AddExecutable(in_RDX[0x19b] + 0xb18,in_RDX[0x19b],ASYNCHRONOUS_SERIALIZE_IMPL0,&local_a8);
    }
    local_48 = *in_R8;
    dVar11 = in_R8[1];
    iVar9 = (int)dVar11;
    iVar10 = (int)local_48;
    this_00 = (CIOCPMessage *)0x0;
    lVar7 = DAT_198e7b78;
    local_40 = dVar11;
    if (DAT_198e7b78 == 0) {
      dVar11 = (double)FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                                    s_d__work_l2server_world_h_0097e680,0x7d);
      lVar7 = 0;
    }
    uVar6 = iVar9 + 0x40000 >> 0xf;
    uVar4 = iVar10 + 0x50000 >> 0xf;
    if (((uVar4 < 0x14) && (uVar6 < 0x10)) &&
       (*(longlong *)
         (lVar7 + 0x4c0 + ((longlong)(int)(uVar4 + 10) * 0x10 + (longlong)(int)(uVar6 + 10)) * 8) !=
        0)) {
      (**(code **)(*in_RDX + 8))(dVar11,s___world_server_cpp_00a9cdd0,0x784,0x11);
      DVar2 = GetTickCount();
      *(DWORD *)(in_RDX + 0x279) = DVar2;
      local_c0 = *in_R8;
      local_b8 = in_R8[1];
      local_b0 = in_R8[2];
      local_d0[0] = &PTR_LAB_00a9c7a8;
      local_80 = local_c0;
      local_78 = local_b8;
      local_70 = local_b0;
      AddExecutable(this + 0x18,this,ASYNCHRONOUS_SERIALIZE_IMPL2,local_d0);
      FUN_008aec40(DAT_0e427ab0,in_RDX + 0x23d,(int)*in_R8,(int)in_R8[1],(int)in_R8[2]);
      Push(DAT_0e427ab0,*(undefined4 *)(in_RDX[0xb1] + 0x28));
      cVar1 = (**(code **)(*in_RDX + 0x28))();
      if (cVar1 != '\0') {
        IncreaseUserMapDensity();
        Push(DAT_0e427aa8,*(undefined4 *)(in_RDX[0xb1] + 0x28));
        lVar7 = (**(code **)(*in_RDX + 0x58))();
        if (*(char *)(lVar7 + 0x2bb8) == '\0') {
          if ((*(char *)((longlong)in_RDX + 0xb47) == '\0') &&
             (*(char *)((longlong)in_RDX + 0xb41) == '\0')) {
            lVar7 = (**(code **)(*in_RDX + 0x58))();
            if (*(char *)(lVar7 + 0x1a29) == '\0') {
              lVar7 = (**(code **)(*in_RDX + 0x58))();
              FUN_004e2080(*(undefined8 *)(lVar7 + 0x2670));
            }
            else {
              lVar7 = (**(code **)(*in_RDX + 0x58))();
              FUN_004e2280(*(undefined8 *)(lVar7 + 0x2670));
              lVar7 = (**(code **)(*in_RDX + 0x58))();
              *(undefined1 *)(lVar7 + 0x1a29) = 0;
            }
          }
          else {
            lVar7 = (**(code **)(*in_RDX + 0x58))();
            if (*(char *)(lVar7 + 0x1a29) == '\0') {
              lVar7 = (**(code **)(*in_RDX + 0x58))();
              *(undefined1 *)(lVar7 + 0x1a29) = 1;
              lVar7 = (**(code **)(*in_RDX + 0x58))();
              FUN_004e2210(*(undefined8 *)(lVar7 + 0x2670));
            }
            else {
              lVar7 = (**(code **)(*in_RDX + 0x58))();
              FUN_004e2080(*(undefined8 *)(lVar7 + 0x2670));
            }
          }
        }
      }
      lVar7 = FUN_00670140(&DAT_01557e00,0x28,1,u_CIOObject_009b1488);
      LOCK();
      (&DAT_06f92320)[DAT_039a8408] = (&DAT_06f92320)[DAT_039a8408] + 1;
      UNLOCK();
      lVar5 = (longlong)DAT_039a8408;
      (&DAT_06fd2320)[lVar5] = s____CIOObject_009b1475 + 3;
      (&DAT_07052320)[lVar5] = 0x18;
      if (lVar7 != 0) {
        this_00 = (CIOCPMessage *)FUN_008aed60(lVar7);
      }
      CIOCPMessage::Post(this_00,0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      FUN_0064db10(&DAT_06f90a90,2,s_invalid_position___d___d__at_fil_00a302f8,(int)*in_R8,
                   (int)in_R8[1],s___world_server_cpp_00a9cdd0,0x77f);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  return;
}

