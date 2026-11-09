// void User::SetAlliance(CAlliance *pAlliance, bool bMasterPledge) @ 0x8011c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SetAlliance(CAlliance *pAlliance, bool bMasterPledge) */

void __thiscall User::SetAlliance(User *this,CAlliance *pAlliance,bool bMasterPledge)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 in_R9;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_0e6c73a4 & 1) == 0) {
    DAT_0e6c73a4 = DAT_0e6c73a4 | 1;
    _DAT_0e6c73a0 = FUN_00401500(u_void_User__SetAlliance_CAlliance_00a7c5c0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SetAlliance_CAlliance_00a7c5c0;
  if (pAlliance == (CAlliance *)0x0) {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x324) = 0;
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x328) = 0xffffffff;
    *(undefined4 *)(this + 0x2b7c) = 0;
    *(undefined4 *)(this + 0x2be0) = 0;
  }
  else {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x324) =
         *(undefined4 *)(*(longlong *)(pAlliance + 0x38) + 100);
    uVar3 = (**(code **)(*(longlong *)pAlliance + 0xb8))(pAlliance);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x328) = uVar3;
    *(undefined4 *)(this + 0x2b7c) = *(undefined4 *)(*(longlong *)(pAlliance + 0x38) + 0xa0);
    if ((bMasterPledge) && (*(char *)(*(longlong *)(this + 0x588) + 800) != '\0')) {
      *(undefined4 *)(this + 0x2be0) = 1;
    }
  }
  lVar5 = DAT_0e285910;
  uVar2 = *(uint *)(this + 0x2be4);
  if (uVar2 != 0xffffffff) {
    FUN_00912310((ulonglong)uVar2 * 0x1964 + 0x6598 + DAT_0e285910,0,0x1964,in_R9,uVar7);
    puVar4 = (undefined1 *)((longlong)(int)uVar2 + 0x6598 + lVar5);
    lVar5 = 0x1964;
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 0x1964;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  *(uint *)(this + 0x2b6c) = *(uint *)(this + 0x2b6c) | 4;
  LOCK();
  *(undefined4 *)(this + 0x2b70) = 2;
  UNLOCK();
  if (*(int *)(*(longlong *)(this + 0x588) + 0xa0) != 0) {
    CHeroSystem::SetHeroAlliance((CHeroSystem *)&DAT_0159a440,this);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

