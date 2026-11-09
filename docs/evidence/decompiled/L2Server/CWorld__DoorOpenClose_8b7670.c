// void CWorld::DoorOpenClose(class CDoor *pDoor, bool bOpenClose) @ 0x8b7670 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWorld::DoorOpenClose(class CDoor *pDoor, bool bOpenClose) */

void __thiscall CWorld::DoorOpenClose(CWorld *this,longlong *param_2,undefined1 param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined **local_40;
  longlong *local_38;
  undefined1 local_30;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_198e7c70 & 1) == 0) {
    DAT_198e7c70 = DAT_198e7c70 | 1;
    _DAT_198e7c6c = FUN_00401500(u_void_CWorld__DoorOpenClose_class_00a9e460);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CWorld__DoorOpenClose_class_00a9e460;
  (**(code **)(*param_2 + 8))(param_2,s___world_server_cpp_00a9cdd0,0xdcf,0x11,uVar4);
  local_40 = &PTR_LAB_00a9c850;
  local_38 = param_2;
  local_30 = param_3;
  AddExecutable(this + 0x18,this,ASYNCHRONOUS_SERIALIZE_IMPL2,&local_40);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

