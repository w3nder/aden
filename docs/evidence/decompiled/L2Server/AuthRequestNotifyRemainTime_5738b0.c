// static bool AuthRequestNotifyRemainTime(CDBSocket *socket, const unsigned char *packet) @ 0x5738b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static bool AuthRequestNotifyRemainTime(CDBSocket *socket, const unsigned char *packet) */

longlong AuthRequestNotifyRemainTime(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  CSocket *pCVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 **ppuVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  int local_78;
  undefined4 local_74;
  uint local_70 [2];
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  local_68 = 0xfffffffffffffffe;
  if ((DAT_01111f04 & 1) == 0) {
    DAT_01111f04 = DAT_01111f04 | 1;
    _DAT_01111f00 = FUN_00401500(u_static_bool_AuthRequestNotifyRem_009d9080);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       u_static_bool_AuthRequestNotifyRem_009d9080;
  puVar9 = &local_74;
  Disassemble(param_2,&DAT_00981748,local_70,&local_78,puVar9);
  uVar11 = (undefined4)((ulonglong)puVar9 >> 0x20);
  FUN_00627d10(&DAT_0e8a84c8,u___DBSocket_cpp_009cd220,0x4429);
  puVar10 = DAT_0e768540;
  cVar1 = *(char *)((longlong)DAT_0e768540[1] + 0x29);
  puVar4 = (undefined8 *)DAT_0e768540[1];
  local_58 = DAT_0e768540;
  while (puVar5 = puVar4, cVar1 == '\0') {
    if (*(uint *)(puVar5 + 3) < local_70[0]) {
      puVar4 = (undefined8 *)puVar5[2];
      puVar5 = local_58;
    }
    else {
      puVar4 = (undefined8 *)*puVar5;
    }
    cVar1 = *(char *)((longlong)puVar4 + 0x29);
    local_58 = puVar5;
  }
  local_60 = &DAT_0e768538;
  if ((local_58 == DAT_0e768540) || (local_70[0] < *(uint *)(local_58 + 3))) {
    local_48 = DAT_0e768540;
    local_50 = &DAT_0e768538;
    ppuVar6 = &local_50;
  }
  else {
    ppuVar6 = &local_60;
  }
  puVar4 = *ppuVar6;
  local_40 = puVar4;
  local_38 = ppuVar6[1];
  if ((puVar4 == (undefined8 *)0x0) || (puVar4 != &DAT_0e768538)) {
    uVar11 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  puVar5 = local_38;
  if (local_38 != puVar10) {
    if (puVar4 == (undefined8 *)0x0) {
      puVar10 = puVar4;
      FUN_00912aa0(0,0,0,0,0);
      uVar11 = (undefined4)((ulonglong)puVar10 >> 0x20);
    }
    if (puVar5 == (undefined8 *)puVar4[1]) {
      uVar11 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar3 = (CSocket *)puVar5[4];
    if (pCVar3 != (CSocket *)0x0) {
      CSocket::Send(pCVar3,s_cdddddddd_00994048,100,0x580,CONCAT44(uVar11,3),1,local_78 / 0xe10,1,
                    (local_78 % 0xe10) / 0x3c,1,local_74);
      *(undefined4 *)(pCVar3 + 400) = local_74;
      *(int *)(pCVar3 + 0x160) = local_78;
    }
  }
  FUN_00628010(&DAT_0e8a84c8,u___DBSocket_cpp_009cd220,0x443c);
  iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1
  ;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar2 >> 8) << 8;
}

