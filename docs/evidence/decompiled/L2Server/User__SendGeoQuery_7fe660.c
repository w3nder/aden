// void User::SendGeoQuery() @ 0x7fe660 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendGeoQuery() */

void __thiscall User::SendGeoQuery(User *this)

{
  CSocket *pCVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  char local_88 [8];
  undefined8 local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [40];
  
  local_80 = 0xfffffffffffffffe;
  if ((DAT_0e6c72f4 & 1) == 0) {
    DAT_0e6c72f4 = DAT_0e6c72f4 | 1;
    _DAT_0e6c72f0 = FUN_00401500(u_void_User__SendGeoQuery___00a7bb30);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar4) * 8) =
       u_void_User__SendGeoQuery___00a7bb30;
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_78);
  local_60 = local_78;
  local_58 = local_70;
  local_50 = local_68;
  lVar7 = DAT_198e7b78;
  if (DAT_198e7b78 == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,0x7d);
    lVar7 = 0;
  }
  pdVar6 = (double *)CGeoData::GetTestPos(lVar7,local_48,&local_60,local_88);
  local_78 = *pdVar6;
  local_70 = pdVar6[1];
  local_68 = pdVar6[2];
  if (local_88[0] == '\0') {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Invalid__d__d__d__GetTe_00a7bae0,u___User_cpp_00a7b5c8,
                 0x485,(int)local_78,(int)local_70,(int)local_68);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    do {
      uVar2 = rand();
    } while ((uVar2 & 0xf8000000) == 0x48000000);
    *(int *)(this + 0x19c0) = (int)local_78;
    *(int *)(this + 0x19c4) = (int)local_70;
    DVar3 = GetTickCount();
    *(DWORD *)(this + 0x19b8) = DVar3;
    *(undefined4 *)(this + 0x19bc) = 0;
    iVar9 = (int)local_70;
    iVar8 = (int)local_78;
    pCVar1 = *(CSocket **)(this + 0x2670);
    iVar4 = rand();
    iVar5 = rand();
    CSocket::Send(pCVar1,s_cddddd_0099436c,0x61,uVar2,iVar8,iVar9,iVar5,iVar4);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

