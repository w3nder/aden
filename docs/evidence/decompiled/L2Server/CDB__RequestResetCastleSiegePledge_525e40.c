// void CDB::RequestResetCastleSiegePledge(CCastle *pCastle) @ 0x525e40 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestResetCastleSiegePledge(CCastle *pCastle) */

void __thiscall CDB::RequestResetCastleSiegePledge(CDB *this,CCastle *pCastle)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined1 local_2048 [8232];
  
  if ((DAT_011110dc & 1) == 0) {
    DAT_011110dc = DAT_011110dc | 1;
    _DAT_011110d8 = FUN_00401500(u_void_CDB__RequestResetCastleSieg_009bf840);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar3) * 8) =
       u_void_CDB__RequestResetCastleSieg_009bf840;
  iVar7 = 0;
  iVar6 = 0;
  iVar3 = 0;
  iVar4 = 0;
  lVar2 = *(longlong *)(pCastle + 0x18);
  if (0 < *(int *)(lVar2 + 0x70)) {
    lVar5 = 0x74;
    do {
      if (*(int *)(lVar5 + *(longlong *)(pCastle + 0x18)) !=
          *(int *)(*(longlong *)(pCastle + 0x18) + 0x54)) {
        iVar1 = ::Assemble(local_2048 + iVar3,0x2004 - iVar3,&DAT_00981c10,
                           *(undefined4 *)(lVar5 + lVar2),2);
        iVar3 = iVar3 + iVar1;
        iVar6 = iVar6 + 1;
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 4;
      lVar2 = *(longlong *)(pCastle + 0x18);
    } while (iVar4 < *(int *)(lVar2 + 0x70));
  }
  lVar2 = *(longlong *)(pCastle + 0x18);
  if (0 < *(int *)(lVar2 + 0x474)) {
    lVar5 = 0x478;
    do {
      iVar4 = ::Assemble(local_2048 + iVar3,0x2004 - iVar3,&DAT_00981c10,
                         *(undefined4 *)(lVar5 + lVar2),1);
      iVar3 = iVar3 + iVar4;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 1;
      lVar5 = lVar5 + 4;
      lVar2 = *(longlong *)(pCastle + 0x18);
    } while (iVar7 < *(int *)(lVar2 + 0x474));
  }
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_009bd6c8,0x58,*(undefined4 *)(*(longlong *)(pCastle + 0x18) + 0x50),iVar6,
             iVar3,local_2048);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

