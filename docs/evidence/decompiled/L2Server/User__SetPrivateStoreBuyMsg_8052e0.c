// User::SetPrivateStoreBuyMsg(const unsigned char* packet) @ 0x8052e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SetPrivateStoreBuyMsg(const unsigned char* packet) */

void __thiscall User::SetPrivateStoreBuyMsg(User *this,undefined8 param_2)

{
  User *_Dst;
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  User *pUVar8;
  short *psVar9;
  undefined4 uVar10;
  short local_d8 [32];
  short local_98 [32];
  double local_58;
  double local_50;
  double local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  if ((DAT_0e6c74b4 & 1) == 0) {
    DAT_0e6c74b4 = DAT_0e6c74b4 | 1;
    _DAT_0e6c74b0 = FUN_00401500(u_User__SetPrivateStoreBuyMsg_cons_00a7d800);
  }
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar4) * 8) =
       u_User__SetPrivateStoreBuyMsg_cons_00a7d800;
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
  _Dst = this + 0x2724;
  *(undefined8 *)_Dst = 0;
  *(undefined8 *)(this + 0x272c) = 0;
  *(undefined8 *)(this + 0x2734) = 0;
  *(undefined8 *)(this + 0x273c) = 0;
  *(undefined8 *)(this + 0x2744) = 0;
  *(undefined8 *)(this + 0x274c) = 0;
  *(undefined8 *)(this + 0x2754) = 0;
  *(undefined4 *)(this + 0x275c) = 0;
  ::Disassemble(param_2,&DAT_009863c8,0x3c,local_98);
  uVar5 = 0xffffffffffffffff;
  psVar9 = local_98;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    sVar1 = *psVar9;
    psVar9 = psVar9 + 1;
  } while (sVar1 != 0);
  memcpy(_Dst,local_98,~uVar5 * 2 - 2);
  lVar7 = -1;
  pUVar8 = _Dst;
  do {
    if (lVar7 == 0) break;
    lVar7 = lVar7 + -1;
    sVar1 = *(short *)pUVar8;
    pUVar8 = pUVar8 + 2;
  } while (sVar1 != 0);
  if (lVar7 != -2) {
    pUVar8 = _Dst;
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00996048,0xb9,*(undefined4 *)(this + 0x24),_Dst)
    ;
    uVar10 = (undefined4)((ulonglong)pUVar8 >> 0x20);
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_58);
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
    lVar7 = 0;
    lVar6 = -1;
    psVar9 = local_d8;
    do {
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
      sVar1 = *psVar9;
      psVar9 = psVar9 + 1;
    } while (sVar1 != 0);
    iVar4 = ~(uint)lVar6 - 1;
    if (0 < iVar4) {
      do {
        if (local_d8[lVar7] == 0x2c) {
          local_d8[lVar7] = 0x20;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < iVar4);
    }
    lVar7 = *(longlong *)(this + 0x588);
    uVar2 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar3 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d__s____d__d___00a77490,0x3ad,
                 CONCAT44(uVar10,uVar3),uVar2,(int)local_58,(int)local_50,(int)local_48,local_d8,
                 *(undefined4 *)(lVar7 + 0xbc),*(undefined4 *)(lVar7 + 0xc4),
                 *(undefined4 *)(lVar7 + 0xc0),*(undefined4 *)(lVar7 + 0x444),lVar7 + 200,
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

