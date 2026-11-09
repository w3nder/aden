// bool CWorld::StaticObjectAppear(CStaticObject *pStaticObject, FVector pos) @ 0x8bbad0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::StaticObjectAppear(CStaticObject *pStaticObject, FVector pos) */

undefined8 __thiscall
CWorld::StaticObjectAppear(CWorld *this,longlong *param_2,undefined8 *param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined **local_50;
  longlong *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if ((DAT_198e7cc4 & 1) == 0) {
    DAT_198e7cc4 = DAT_198e7cc4 | 1;
    _DAT_198e7cc0 =
         FUN_00401500(u_bool_CWorld__StaticObjectAppear__00a9e8c0,param_2,param_3,param_4,
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CWorld__StaticObjectAppear__00a9e8c0;
  (**(code **)(*param_2 + 8))(param_2,s___world_server_cpp_00a9cdd0,0x739,0x11);
  local_40 = *param_3;
  local_38 = param_3[1];
  local_30 = param_3[2];
  local_50 = &PTR_LAB_00a9c778;
  local_48 = param_2;
  AddExecutable(this + 0x18,this,ASYNCHRONOUS_SERIALIZE_IMPL2,&local_50);
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return CONCAT71((int7)(int3)((uint)iVar1 >> 8),1);
}

