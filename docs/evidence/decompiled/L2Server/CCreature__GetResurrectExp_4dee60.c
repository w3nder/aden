// int CCreature::GetResurrectExp(CCreature* pSpeller, int restorerate) @ 0x4dee60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CCreature::GetResurrectExp(CCreature* pSpeller, int restorerate) */

int __thiscall CCreature::GetResurrectExp(CCreature *this,CCreature *pSpeller,int restorerate)

{
  int iVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if ((DAT_01048440 & 1) == 0) {
    DAT_01048440 = DAT_01048440 | 1;
    _DAT_0104843c = FUN_00401500(u_int_CCreature__GetResurrectExp_C_009b2fc0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_int_CCreature__GetResurrectExp_C_009b2fc0;
  dVar8 = 0.0;
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(longlong *)this + 0xe0))(this);
    if (cVar2 != '\0') {
      plVar3 = (longlong *)(**(code **)(*(longlong *)this + 0x120))(this);
      cVar2 = (**(code **)(*plVar3 + 0xe8))(plVar3);
      if (cVar2 != '\0') {
        dVar7 = (double)restorerate / DAT_0098e5a0;
        dVar8 = ((double)restorerate + DAT_009b2fb8) / DAT_0098e5a0;
        dVar6 = (double)(**(code **)(*(longlong *)pSpeller + 0x670))(pSpeller);
        if (dVar8 <= dVar6 * dVar7) {
          dVar6 = dVar8;
        }
        else {
          dVar6 = (double)(**(code **)(*(longlong *)pSpeller + 0x670))(pSpeller);
          dVar6 = dVar6 * dVar7;
        }
        if (dVar6 <= _DAT_0097e8d8) {
          dVar6 = (double)(**(code **)(*(longlong *)pSpeller + 0x670))(pSpeller);
          if (dVar6 * dVar7 < dVar8) {
            dVar8 = (double)(**(code **)(*(longlong *)pSpeller + 0x670))(pSpeller);
            dVar8 = dVar8 * dVar7;
          }
          dVar8 = (double)*(int *)(this + 0xba8) * DAT_009b1f28 * dVar8;
        }
        else {
          dVar8 = (double)*(int *)(this + 0xba8) * DAT_009b1f28;
        }
      }
    }
  }
  else {
    dVar7 = (double)restorerate / DAT_0098e5a0;
    dVar8 = ((double)restorerate + DAT_009b2fb8) / DAT_0098e5a0;
    dVar6 = (double)(**(code **)(*(longlong *)pSpeller + 0x670))(pSpeller);
    if (dVar8 <= dVar6 * dVar7) {
      dVar6 = dVar8;
    }
    else {
      dVar6 = (double)(**(code **)(*(longlong *)pSpeller + 0x670))(pSpeller);
      dVar6 = dVar6 * dVar7;
    }
    if (dVar6 <= _DAT_0097e8d8) {
      dVar6 = (double)(**(code **)(*(longlong *)pSpeller + 0x670))(pSpeller);
      if (dVar6 * dVar7 < dVar8) {
        dVar8 = (double)(**(code **)(*(longlong *)pSpeller + 0x670))(pSpeller);
        dVar8 = dVar8 * dVar7;
      }
      dVar8 = (double)*(int *)(this + 0xba8) * DAT_009b1f28 * dVar8;
    }
    else {
      dVar8 = (double)*(int *)(this + 0xba8) * DAT_009b1f28;
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return (int)dVar8;
}

