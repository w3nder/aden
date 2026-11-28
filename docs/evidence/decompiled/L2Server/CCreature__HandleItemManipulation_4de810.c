// bool CCreature::HandleItemManipulation(int nCount, ItemManip RequestList[], AtomicJob *pAtomicJob) @ 0x4de810 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::HandleItemManipulation(int nCount, ItemManip RequestList[], AtomicJob
   *pAtomicJob) */

longlong __thiscall CCreature::HandleItemManipulation(void)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01048430 & 1) == 0) {
    DAT_01048430 = DAT_01048430 | 1;
    _DAT_0104842c = FUN_00401500(u_bool_CCreature__HandleItemManipu_009b2d30);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__HandleItemManipu_009b2d30;
  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Can_t_handle_item_manip_009b2cd0,
               u___Creature_server_cpp_009b19a8,0x2188);
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
}

