// CWorld::ReportDistribution() @ 0x8b15f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::ReportDistribution() */

void __thiscall CWorld::ReportDistribution(CWorld *this)

{
  int iVar1;
  int iVar2;
  int in_EDX;
  longlong lVar3;
  ulonglong uVar4;
  int local_res10;
  
  if ((DAT_198e7c0c & 1) == 0) {
    DAT_198e7c0c = DAT_198e7c0c | 1;
    _DAT_198e7c08 = FUN_00401500(u_CWorld__ReportDistribution___00a9d938);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CWorld__ReportDistribution___00a9d938;
  if (in_EDX == 0) {
    FUN_0064db10(&DAT_06f90a90,0,s______________________Creature_Di_00a9d800);
    iVar1 = GetSize();
    iVar2 = GetSize();
    local_res10 = iVar1 + iVar2;
  }
  else if (in_EDX == 1) {
    FUN_0064db10(&DAT_06f90a90,0,s______________________User_Distri_00a9d850);
    local_res10 = GetSize();
  }
  else if (in_EDX == 2) {
    FUN_0064db10(&DAT_06f90a90,0,s______________________NPC_Distrib_00a9d8a0);
    local_res10 = GetSize();
  }
  else if (in_EDX == 3) {
    FUN_0064db10(&DAT_06f90a90,0,s______________________Item_Distri_00a9d8f0);
    local_res10 = 0;
  }
  FUN_0064db10(&DAT_06f90a90,0,s_Total____d___include_inactivated_00a9d7d8,0,local_res10);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

