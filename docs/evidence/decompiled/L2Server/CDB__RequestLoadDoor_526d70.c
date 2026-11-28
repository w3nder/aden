// void CDB::RequestLoadDoor(CDoor *pDoor) @ 0x526d70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadDoor(CDoor *pDoor) */

void __thiscall CDB::RequestLoadDoor(CDB *this,CDoor *pDoor)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0111111c & 1) == 0) {
    DAT_0111111c = DAT_0111111c | 1;
    _DAT_01111118 = FUN_00401500(u_void_CDB__RequestLoadDoor_CDoor___009c0120);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadDoor_CDoor___009c0120;
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_009bde98,0x5b,pDoor + 0xd8,(int)*(double *)(pDoor + 0x1b8));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

