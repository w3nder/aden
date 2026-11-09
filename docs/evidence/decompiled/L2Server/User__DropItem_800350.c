// User::DropItem() @ 0x800350 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::DropItem() */

void __thiscall User::DropItem(User *this)

{
  char extraout_AL;
  undefined4 uVar1;
  uint *puVar2;
  longlong in_RDX;
  longlong lVar3;
  undefined4 in_R8D;
  int iVar4;
  undefined8 *in_R9;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0e6c7364 & 1) == 0) {
    DAT_0e6c7364 = DAT_0e6c7364 | 1;
    _DAT_0e6c7360 = FUN_00401500(u_User__DropItem___00a7c1e8);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar4) * 8) = u_User__DropItem___00a7c1e8;
  CCreature::DropItem((CCreature *)this);
  if (extraout_AL == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    lVar3 = *(longlong *)(in_RDX + 0x30);
    if ((*(int *)(lVar3 + 0x80) != 2) && (*(int *)(lVar3 + 0x80) != 3)) {
      in_R8D = 0xffffffff;
    }
    iVar4 = 0;
    puVar2 = &DAT_00a7b220;
    do {
      if ((*puVar2 & *(uint *)(lVar3 + 0x78)) != 0) break;
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 1;
    } while ((longlong)puVar2 < 0xa7b268);
    uVar1 = CCreature::IsEquiped((CCreature *)this,*(undefined4 *)(lVar3 + 0x28),iVar4);
    local_50 = *in_R9;
    local_48 = in_R9[1];
    local_40 = in_R9[2];
    CDB::RequestDropItem((CDB *)&DAT_010488e0,local_48,this,&local_50,uVar1,in_R8D,uVar6);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

