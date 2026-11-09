// void CWorld::DoorStatusUpdate(CDoor *pDoor) @ 0x8b7500 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWorld::DoorStatusUpdate(CDoor *pDoor) */

void __thiscall CWorld::DoorStatusUpdate(CWorld *this,CDoor *pDoor)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined **local_30;
  CDoor *local_28;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_198e7c68 & 1) == 0) {
    DAT_198e7c68 = DAT_198e7c68 | 1;
    _DAT_198e7c64 = FUN_00401500(u_void_CWorld__DoorStatusUpdate_CD_00a9e3e0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CWorld__DoorStatusUpdate_CD_00a9e3e0;
  (**(code **)(*(longlong *)pDoor + 8))(pDoor,s___world_server_cpp_00a9cdd0,0xdc6,0x11,uVar4);
  local_30 = &PTR_LAB_00a9c838;
  local_28 = pDoor;
  AddExecutable(this + 0x18,this,ASYNCHRONOUS_SERIALIZE_IMPL1,&local_30);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

