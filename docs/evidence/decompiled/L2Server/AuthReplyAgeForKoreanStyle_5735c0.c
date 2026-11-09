// static bool AuthReplyAgeForKoreanStyle(CDBSocket *socket, const unsigned char *packet) @ 0x5735c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static bool AuthReplyAgeForKoreanStyle(CDBSocket *socket, const unsigned char *packet) */

longlong AuthReplyAgeForKoreanStyle(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined *local_60;
  undefined8 *local_58;
  undefined *local_50;
  undefined8 *local_48;
  undefined *local_40;
  undefined8 *local_38;
  
  local_68 = 0xfffffffffffffffe;
  if ((DAT_01111efc & 1) == 0) {
    DAT_01111efc = DAT_01111efc | 1;
    _DAT_01111ef8 = FUN_00401500(u_static_bool_AuthReplyAgeForKorea_009d8fa0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar2) * 8) =
       u_static_bool_AuthReplyAgeForKorea_009d8fa0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  puVar12 = &local_6c;
  puVar10 = &local_70;
  Disassemble(param_2,&DAT_009d8f98,&local_78,&local_74,puVar10,puVar12);
  uVar13 = (undefined4)((ulonglong)puVar12 >> 0x20);
  uVar11 = (undefined4)((ulonglong)puVar10 >> 0x20);
  if (local_74 == 0) {
    AuthPlayFail(0x10488e0);
  }
  else {
    FUN_007819c0(&DAT_01110c98,u___DBSocket_cpp_009cd220,0x4403);
    puVar4 = DAT_01110c50;
    cVar1 = *(char *)((longlong)DAT_01110c50[1] + 0x41);
    puVar5 = (undefined8 *)DAT_01110c50[1];
    local_58 = DAT_01110c50;
    while (puVar6 = puVar5, cVar1 == '\0') {
      if (*(uint *)(puVar6 + 3) < local_78) {
        puVar5 = (undefined8 *)puVar6[2];
        puVar6 = local_58;
      }
      else {
        puVar5 = (undefined8 *)*puVar6;
      }
      cVar1 = *(char *)((longlong)puVar5 + 0x41);
      local_58 = puVar6;
    }
    local_60 = &DAT_01110c48;
    if ((local_58 == DAT_01110c50) || (local_78 < *(uint *)(local_58 + 3))) {
      local_48 = DAT_01110c50;
      local_50 = &DAT_01110c48;
      ppuVar7 = &local_50;
    }
    else {
      ppuVar7 = &local_60;
    }
    puVar3 = *ppuVar7;
    local_40 = puVar3;
    local_38 = (undefined8 *)ppuVar7[1];
    if ((puVar3 == (undefined *)0x0) || (puVar3 != &DAT_01110c48)) {
      uVar11 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar5 = local_38;
    if (local_38 == puVar4) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__account_not_found____ac_009ca2c0,
                   s___DBSocket_cpp_009cf168,CONCAT44(uVar11,0x4408),CONCAT44(uVar13,local_78));
    }
    else {
      if (puVar3 == (undefined *)0x0) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (puVar5 == *(undefined8 **)(puVar3 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      *(undefined4 *)((longlong)puVar5 + 0x2c) = local_70;
    }
    FUN_00781de0(&DAT_01110c98);
    FUN_0053ea30(&DAT_010488e0,local_78);
  }
  iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1
  ;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar2 >> 8) << 8;
}

