// void CCreature::EraseCubicNotSelfCast() @ 0x4f2400 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::EraseCubicNotSelfCast() */

void __thiscall CCreature::EraseCubicNotSelfCast(CCreature *this)

{
  int iVar1;
  undefined8 *puVar2;
  bool bVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  if ((DAT_010486b0 & 1) == 0) {
    DAT_010486b0 = DAT_010486b0 | 1;
    _DAT_010486ac = FUN_00401500(u_void_CCreature__EraseCubicNotSel_009b6560);
  }
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__EraseCubicNotSel_009b6560;
  bVar3 = false;
  FUN_00627d10(this + 0xe10,u___Creature_server_cpp_009b19a8,0x2a05);
  puVar7 = *(undefined8 **)(this + 0xe68);
  if (*(undefined8 **)(this + 0xe70) < puVar7) {
    FUN_00912aa0(0,0,0,0,0);
  }
  while( true ) {
    puVar6 = *(undefined8 **)(this + 0xe70);
    if (puVar6 < *(undefined8 **)(this + 0xe68)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (this == (CCreature *)0xfffffffffffff1a0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (puVar7 == puVar6) break;
    if (this == (CCreature *)0xfffffffffffff1a0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (*(undefined8 **)(this + 0xe70) <= puVar7) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (*(char *)(puVar7 + 5) == '\0') {
      bVar3 = true;
      puVar2 = *(undefined8 **)(this + 0xe70);
      puVar6 = puVar7 + 6;
      if (puVar6 != puVar2) {
        puVar5 = puVar7;
        do {
          if (this == (CCreature *)0xfffffffffffff1a0) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if (*(undefined8 **)(this + 0xe70) <= puVar5) {
            FUN_00912aa0(0,0,0,0,0);
          }
          *puVar5 = *puVar6;
          *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar6 + 1);
          *(undefined4 *)((longlong)puVar5 + 0xc) = *(undefined4 *)((longlong)puVar6 + 0xc);
          *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar6 + 2);
          *(undefined4 *)((longlong)puVar5 + 0x14) = *(undefined4 *)((longlong)puVar6 + 0x14);
          *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(puVar6 + 3);
          *(undefined4 *)((longlong)puVar5 + 0x1c) = *(undefined4 *)((longlong)puVar6 + 0x1c);
          puVar5[4] = puVar6[4];
          *(undefined1 *)(puVar5 + 5) = *(undefined1 *)(puVar6 + 5);
          if (*(undefined8 **)(this + 0xe70) <= puVar5) {
            FUN_00912aa0(0,0,0,0,0);
          }
          puVar5 = puVar5 + 6;
          puVar6 = puVar6 + 6;
        } while (puVar6 != puVar2);
      }
      *(longlong *)(this + 0xe70) = *(longlong *)(this + 0xe70) + -0x30;
    }
    else {
      if (*(undefined8 **)(this + 0xe70) <= puVar7) {
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar7 = puVar7 + 6;
    }
  }
  FUN_00628010(this + 0xe10,u___Creature_server_cpp_009b19a8,0x2a13);
  if (bVar3) {
    this[0xca4] = (CCreature)0x1;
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

