// SlotType CCreature::IsEquiped(int nItemServerId, SlotType slot) @ 0x4e11d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* SlotType CCreature::IsEquiped(int nItemServerId, SlotType slot) */

int __thiscall CCreature::IsEquiped(CCreature *this,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  if ((DAT_01048480 & 1) == 0) {
    DAT_01048480 = DAT_01048480 | 1;
    _DAT_0104847c = FUN_00401500(u_SlotType_CCreature__IsEquiped_in_009b35d0);
  }
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_SlotType_CCreature__IsEquiped_in_009b35d0;
  iVar2 = 0x12;
  switch(param_3) {
  case 1:
  case 2:
    if (*(int *)(*(longlong *)(this + 0x588) + 300) == param_2) {
      iVar2 = 1;
    }
    else if (*(int *)(*(longlong *)(this + 0x588) + 0x130) == param_2) {
      iVar2 = 2;
    }
    break;
  default:
    iVar2 = 0x12;
    if (*(int *)(*(longlong *)(this + 0x588) + 0x128 + (longlong)param_3 * 4) == param_2) {
      iVar2 = param_3;
    }
    break;
  case 4:
  case 5:
    if (*(int *)(*(longlong *)(this + 0x588) + 0x138) == param_2) {
      iVar2 = 4;
    }
    else if (*(int *)(*(longlong *)(this + 0x588) + 0x13c) == param_2) {
      iVar2 = 5;
    }
    break;
  case 7:
  case 8:
  case 0xe:
    lVar1 = *(longlong *)(this + 0x588);
    if (*(int *)(lVar1 + 0x144) == param_2) {
      iVar2 = 7;
    }
    else if (*(int *)(lVar1 + 0x148) == param_2) {
      iVar2 = 8;
    }
    else if (*(int *)(lVar1 + 0x160) == param_2) {
      iVar2 = 0xe;
    }
    break;
  case 10:
  case 0xb:
  case 0xf:
    lVar1 = *(longlong *)(this + 0x588);
    if (*(int *)(lVar1 + 0x150) == param_2) {
      iVar2 = 10;
    }
    else if (*(int *)(lVar1 + 0x154) == param_2) {
      iVar2 = 0xb;
    }
    else if (*(int *)(lVar1 + 0x164) == param_2) {
      iVar2 = 0xf;
    }
  }
  *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  return iVar2;
}

