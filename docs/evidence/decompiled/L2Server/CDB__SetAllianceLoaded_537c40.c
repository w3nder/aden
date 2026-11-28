// void CDB::SetAllianceLoaded() @ 0x537c40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SetAllianceLoaded() */

void __thiscall CDB::SetAllianceLoaded(CDB *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R9;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01111624 & 1) == 0) {
    DAT_01111624 = DAT_01111624 | 1;
    _DAT_01111620 = FUN_00401500(u_void_CDB__SetAllianceLoaded___009c8bb8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__SetAllianceLoaded___009c8bb8;
  FUN_007819c0(this + 0x78,0,0,in_R9,uVar4);
  *(int *)(this + 0x4c) = *(int *)(this + 0x4c) + 1;
  if (*(int *)(this + 0x48) <= *(int *)(this + 0x4c)) {
    CJobFinishSignal::NotifyFinish(this,1);
  }
  FUN_00781de0(this + 0x78);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

