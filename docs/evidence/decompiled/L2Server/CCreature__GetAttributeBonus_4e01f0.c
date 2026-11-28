// double CCreature::GetAttributeBonus(CCreature *pOppenentCreature) @ 0x4e01f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double CCreature::GetAttributeBonus(CCreature *pOppenentCreature) */

double __thiscall CCreature::GetAttributeBonus(CCreature *this,CCreature *pOppenentCreature)

{
  int iVar1;
  CCreature *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  double dVar5;
  
  if ((DAT_01048460 & 1) == 0) {
    DAT_01048460 = DAT_01048460 | 1;
    _DAT_0104845c = FUN_00401500(u_double_CCreature__GetAttributeBo_009b3270);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_double_CCreature__GetAttributeBo_009b3270;
  dVar5 = _DAT_0097e8d8;
  (**(code **)(*(longlong *)pOppenentCreature + 8))
            (pOppenentCreature,s___Creature_server_cpp_009b18b8,0x2d7c,0x14);
  switch(*(undefined4 *)(*(longlong *)(pOppenentCreature + 0x588) + 0x56c)) {
  case 1:
    dVar5 = *(double *)(this + 0x1230);
    break;
  case 2:
    dVar5 = *(double *)(this + 0x1238);
    break;
  case 3:
    dVar5 = *(double *)(this + 0x1240);
    break;
  case 4:
    dVar5 = *(double *)(this + 0x1248);
    break;
  case 5:
    dVar5 = *(double *)(this + 0x1250);
    break;
  case 6:
    dVar5 = *(double *)(this + 0x1258);
    break;
  case 7:
    dVar5 = *(double *)(this + 0x1260);
    break;
  case 8:
    dVar5 = *(double *)(this + 0x1300);
    break;
  case 9:
    dVar5 = *(double *)(this + 0x1308);
  }
  lVar3 = 8;
  pCVar2 = this + 0x1270;
  do {
    if (((lVar3 != 0x1b) && (lVar3 != 0x1c)) &&
       (pOppenentCreature[lVar3 + 0x1200] != (CCreature)0x0)) {
      dVar5 = dVar5 * *(double *)(pCVar2 + -8);
    }
    if (((lVar3 != 0x1a) && (lVar3 != 0x1b)) &&
       (pOppenentCreature[lVar3 + 0x1201] != (CCreature)0x0)) {
      dVar5 = dVar5 * *(double *)pCVar2;
    }
    lVar3 = lVar3 + 2;
    pCVar2 = pCVar2 + 0x10;
  } while (lVar3 < 0x22);
  (*(code *)**(undefined8 **)pOppenentCreature)
            (pOppenentCreature,s___Creature_server_cpp_009b18b8,0x2da8,0x14,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return dVar5;
}

