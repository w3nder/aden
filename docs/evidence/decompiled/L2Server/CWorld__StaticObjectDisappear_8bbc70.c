// bool CWorld::StaticObjectDisappear(CStaticObject *pStaticObject) @ 0x8bbc70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::StaticObjectDisappear(CStaticObject *pStaticObject) */

bool __thiscall CWorld::StaticObjectDisappear(CWorld *this,CStaticObject *pStaticObject)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined **local_30;
  CStaticObject *local_28;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_198e7ccc & 1) == 0) {
    DAT_198e7ccc = DAT_198e7ccc | 1;
    _DAT_198e7cc8 = FUN_00401500(u_bool_CWorld__StaticObjectDisappe_00a9e980);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CWorld__StaticObjectDisappe_00a9e980;
  (**(code **)(*(longlong *)pStaticObject + 8))
            (pStaticObject,s___world_server_cpp_00a9cdd0,0x74b,0x11,uVar4);
  local_30 = &PTR_LAB_00a9c790;
  local_28 = pStaticObject;
  AddExecutable(this + 0x18,this,ASYNCHRONOUS_SERIALIZE_IMPL1,&local_30);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

