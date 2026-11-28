// void CDB::RequestSaveDoorStatus(CDoor *pDoor) @ 0x527260 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveDoorStatus(CDoor *pDoor) */

void __thiscall CDB::RequestSaveDoorStatus(CDB *this,CDoor *pDoor)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01111134 & 1) == 0) {
    DAT_01111134 = DAT_01111134 | 1;
    _DAT_01111130 = FUN_00401500(u_void_CDB__RequestSaveDoorStatus__009c0360);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveDoorStatus__009c0360;
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_009c0358,0x5d,pDoor + 0xd8,
             (int)*(double *)(*(longlong *)(pDoor + 0x30) + 0x68),
             (int)*(double *)(*(longlong *)(pDoor + 0x30) + 0x70),uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

