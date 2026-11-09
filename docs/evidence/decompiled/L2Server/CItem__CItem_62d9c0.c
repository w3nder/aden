// CItem::CItem(bool isTrueInstance) @ 0x62d9c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::CItem(bool isTrueInstance) */

void __thiscall CItem::CItem(CItem *this,bool isTrueInstance)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  CObject::CObject((CObject *)this);
  *(undefined ***)this = &PTR_FUN_00a07cf8;
  *(undefined4 *)(this + 0x54) = 0;
  if ((DAT_06f8a7d0 & 1) == 0) {
    DAT_06f8a7d0 = DAT_06f8a7d0 | 1;
    _DAT_06f8a7cc = FUN_00401500(u_CItem__CItem_bool_isTrueInstance_00a08670);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CItem__CItem_bool_isTrueInstance_00a08670;
  if (isTrueInstance) {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d_Item_Create_fail__00a08638,s___Item_cpp_00a06d70,0x57);
  }
  else {
    lVar2 = FUN_0062af20(&DAT_0e412130,this);
    FUN_00627d10(&DAT_0e412140,u_d__work_l2server_sharedfactory_h_0097d3d0,0x7eb);
    *(int *)(lVar2 + 0x30) = DAT_0e412180;
    DAT_0e412180 = DAT_0e412180 + 1;
    FUN_00628010(&DAT_0e412140,u_d__work_l2server_sharedfactory_h_0097d3d0,0x7ef);
    *(longlong *)(this + 0x30) = lVar2;
    iVar1 = *(int *)(lVar2 + 0x30);
    if ((iVar1 < 0) || (DAT_00bf71c4 <= iVar1)) {
      lVar2 = 0;
    }
    else {
      lVar2 = (longlong)iVar1 * 0x140 + _DAT_0e412178;
    }
    *(longlong *)(this + 0x38) = lVar2;
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x50] = (CItem)0x0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

