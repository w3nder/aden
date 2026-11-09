// CWareHouseSP CPledge::GetWareHouse() @ 0x452d70 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouseSP CPledge::GetWareHouse() */

undefined4 __thiscall CPledge::GetWareHouse(CPledge *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4d06;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01693704 & 1) == 0) {
    DAT_01693704 = DAT_01693704 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01693700 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CWareHouseSP CPledge::GetWareHouse()";
  local_4 = 1;
  GetObjct(param_2);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return param_2;
}

