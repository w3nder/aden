// void User::SetRecipeStoreMsg(const unsigned char* packet) @ 0x8069c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SetRecipeStoreMsg(const unsigned char* packet) */

void __thiscall User::SetRecipeStoreMsg(User *this,undefined8 param_2)

{
  User *_Dst;
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  short *psVar6;
  User *pUVar7;
  short *psVar8;
  int iVar9;
  undefined4 uVar10;
  short local_d8 [32];
  short local_98 [32];
  double local_58;
  double local_50;
  double local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  if ((DAT_0e6c7524 & 1) == 0) {
    DAT_0e6c7524 = DAT_0e6c7524 | 1;
    _DAT_0e6c7520 = FUN_00401500(u_void_User__SetRecipeStoreMsg_con_00a7e0c0);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar9) * 8) =
       u_void_User__SetRecipeStoreMsg_con_00a7e0c0;
  local_98[0] = 0;
  local_98[1] = 0;
  local_98[2] = 0;
  local_98[3] = 0;
  local_98[4] = 0;
  local_98[5] = 0;
  local_98[6] = 0;
  local_98[7] = 0;
  local_98[8] = 0;
  local_98[9] = 0;
  local_98[10] = 0;
  local_98[0xb] = 0;
  local_98[0xc] = 0;
  local_98[0xd] = 0;
  local_98[0xe] = 0;
  local_98[0xf] = 0;
  local_98[0x10] = 0;
  local_98[0x11] = 0;
  local_98[0x12] = 0;
  local_98[0x13] = 0;
  local_98[0x14] = 0;
  local_98[0x15] = 0;
  local_98[0x16] = 0;
  local_98[0x17] = 0;
  local_98[0x18] = 0;
  local_98[0x19] = 0;
  local_98[0x1a] = 0;
  local_98[0x1b] = 0;
  local_98[0x1c] = 0;
  local_98[0x1d] = 0;
  _Dst = this + 0x2760;
  *(undefined8 *)_Dst = 0;
  *(undefined8 *)(this + 0x2768) = 0;
  *(undefined8 *)(this + 0x2770) = 0;
  *(undefined8 *)(this + 0x2778) = 0;
  *(undefined8 *)(this + 0x2780) = 0;
  *(undefined8 *)(this + 0x2788) = 0;
  *(undefined8 *)(this + 0x2790) = 0;
  *(undefined4 *)(this + 0x2798) = 0;
  ::Disassemble(param_2,&DAT_009863c8,0x3c,local_98);
  uVar4 = 0xffffffffffffffff;
  psVar6 = local_98;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  memcpy(_Dst,local_98,~uVar4 * 2 - 2);
  lVar5 = -1;
  pUVar7 = _Dst;
  do {
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    sVar1 = *(short *)pUVar7;
    pUVar7 = pUVar7 + 2;
  } while (sVar1 != 0);
  if (lVar5 != -2) {
    pUVar7 = _Dst;
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00996048,0xdb,*(undefined4 *)(this + 0x24),_Dst)
    ;
    uVar10 = (undefined4)((ulonglong)pUVar7 >> 0x20);
    local_d8[0] = 0;
    local_d8[1] = 0;
    local_d8[2] = 0;
    local_d8[3] = 0;
    local_d8[4] = 0;
    local_d8[5] = 0;
    local_d8[6] = 0;
    local_d8[7] = 0;
    local_d8[8] = 0;
    local_d8[9] = 0;
    local_d8[10] = 0;
    local_d8[0xb] = 0;
    local_d8[0xc] = 0;
    local_d8[0xd] = 0;
    local_d8[0xe] = 0;
    local_d8[0xf] = 0;
    local_d8[0x10] = 0;
    local_d8[0x11] = 0;
    local_d8[0x12] = 0;
    local_d8[0x13] = 0;
    local_d8[0x14] = 0;
    local_d8[0x15] = 0;
    local_d8[0x16] = 0;
    local_d8[0x17] = 0;
    local_d8[0x18] = 0;
    local_d8[0x19] = 0;
    local_d8[0x1a] = 0;
    local_d8[0x1b] = 0;
    local_d8[0x1c] = 0;
    local_d8[0x1d] = 0;
    FUN_00915dd0(local_d8,0x1e,_Dst);
    iVar9 = 0;
    lVar5 = -1;
    psVar6 = local_d8;
    do {
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    if (lVar5 != -2) {
      psVar6 = local_d8;
      do {
        if (*psVar6 == 0x2c) {
          *psVar6 = 0x20;
        }
        iVar9 = iVar9 + 1;
        psVar6 = psVar6 + 1;
        uVar4 = 0xffffffffffffffff;
        psVar8 = local_d8;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          sVar1 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar1 != 0);
      } while ((ulonglong)(longlong)iVar9 < ~uVar4 - 1);
    }
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_58);
    lVar5 = *(longlong *)(this + 0x588);
    uVar2 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar3 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d__s____d__d___00a77490,0x3bf,
                 CONCAT44(uVar10,uVar3),uVar2,(int)local_58,(int)local_50,(int)local_48,local_d8,
                 *(undefined4 *)(lVar5 + 0xbc),*(undefined4 *)(lVar5 + 0xc4),
                 *(undefined4 *)(lVar5 + 0xc0),*(undefined4 *)(lVar5 + 0x444),lVar5 + 200,
                 this + 0x27fc);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

