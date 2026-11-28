// void CDB::LoadIntervalAnnounce() @ 0x522a20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::LoadIntervalAnnounce() */

void __thiscall CDB::LoadIntervalAnnounce(CDB *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R9;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01110fc4 & 1) == 0) {
    DAT_01110fc4 = DAT_01110fc4 | 1;
    _DAT_01110fc0 = FUN_00401500(u_void_CDB__LoadIntervalAnnounce___009bdc30);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__LoadIntervalAnnounce___009bdc30;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_009951d8,0xbc,in_R9,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

