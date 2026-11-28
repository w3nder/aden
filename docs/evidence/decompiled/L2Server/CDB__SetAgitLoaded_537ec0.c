// void CDB::SetAgitLoaded() @ 0x537ec0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SetAgitLoaded() */

void __thiscall CDB::SetAgitLoaded(CDB *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R9;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01111634 & 1) == 0) {
    DAT_01111634 = DAT_01111634 | 1;
    _DAT_01111630 = FUN_00401500(u_void_CDB__SetAgitLoaded___009c8c88);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__SetAgitLoaded___009c8c88;
  FUN_007819c0(this + 0x78,0,0,in_R9,uVar4);
  *(int *)(this + 0x5c) = *(int *)(this + 0x5c) + 1;
  if (*(int *)(this + 0x58) <= *(int *)(this + 0x5c)) {
    CJobFinishSignal::NotifyFinish(this,3);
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

