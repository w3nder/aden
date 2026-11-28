// void CDB::SendCacheVersion() @ 0x51c1a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SendCacheVersion() */

void __thiscall CDB::SendCacheVersion(CDB *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined1 local_68 [96];
  
  local_70 = 0xfffffffffffffffe;
  if ((DAT_01110de4 & 1) == 0) {
    DAT_01110de4 = DAT_01110de4 | 1;
    _DAT_01110de0 = FUN_00401500(u_void_CDB__SendCacheVersion___009baa88);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__SendCacheVersion___009baa88;
  FUN_00918830(s__Revision__447___009ba080,s__s__d_009a6c80,local_68,0x50,local_78);
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_0098d7b8,0,local_78[0]);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

