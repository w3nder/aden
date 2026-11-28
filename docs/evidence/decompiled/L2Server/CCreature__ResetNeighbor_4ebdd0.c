// CCreature::ResetNeighbor() @ 0x4ebdd0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::ResetNeighbor() */

void __thiscall CCreature::ResetNeighbor(CCreature *this)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 in_R8;
  undefined8 in_R9;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_010485e0 & 1) == 0) {
    DAT_010485e0 = DAT_010485e0 | 1;
    _DAT_010485dc = FUN_00401500(u_CCreature__ResetNeighbor___009b53c8);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_CCreature__ResetNeighbor___009b53c8;
  *(undefined4 *)(this + 0xc68) = 0;
  cVar1 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0xc40) + 8) + 0x21);
  plVar4 = *(longlong **)(*(longlong *)(this + 0xc40) + 8);
  while (cVar1 == '\0') {
    FUN_0041f170(this + 0xc38,plVar4[2],in_R8,in_R9,uVar7);
    plVar3 = (longlong *)*plVar4;
    if (plVar4 != (longlong *)0x0) {
      FUN_0066e730(&DAT_01557e00,plVar4);
    }
    plVar4 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x21);
  }
  *(longlong *)(*(longlong *)(this + 0xc40) + 8) = *(longlong *)(this + 0xc40);
  *(undefined8 *)(this + 0xc48) = 0;
  *(undefined8 *)*(undefined8 *)(this + 0xc40) = *(undefined8 *)(this + 0xc40);
  *(longlong *)(*(longlong *)(this + 0xc40) + 0x10) = *(longlong *)(this + 0xc40);
  cVar1 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0xc58) + 8) + 0x21);
  plVar4 = *(longlong **)(*(longlong *)(this + 0xc58) + 8);
  while (cVar1 == '\0') {
    FUN_0041f170(this + 0xc50,plVar4[2],in_R8,in_R9,uVar7);
    plVar3 = (longlong *)*plVar4;
    if (plVar4 != (longlong *)0x0) {
      FUN_0066e730(&DAT_01557e00,plVar4);
    }
    plVar4 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x21);
  }
  *(longlong *)(*(longlong *)(this + 0xc58) + 8) = *(longlong *)(this + 0xc58);
  *(undefined8 *)(this + 0xc60) = 0;
  *(undefined8 *)*(undefined8 *)(this + 0xc58) = *(undefined8 *)(this + 0xc58);
  *(longlong *)(*(longlong *)(this + 0xc58) + 0x10) = *(longlong *)(this + 0xc58);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

