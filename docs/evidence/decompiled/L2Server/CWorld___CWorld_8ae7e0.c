// CWorld::~CWorld() @ 0x8ae7e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::~CWorld() */

void __thiscall CWorld::_CWorld(CWorld *this)

{
  int iVar1;
  ulonglong in_RDX;
  longlong lVar2;
  
  *(undefined ***)this = &PTR_FUN_00a9c448;
  if ((DAT_0e8aa834 & 1) == 0) {
    DAT_0e8aa834 = DAT_0e8aa834 | 1;
    _DAT_0e8aa830 = FUN_00401500(u_CWorld___CWorld___00a9c4c8);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) = u_CWorld___CWorld___00a9c4c8
  ;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  *(undefined ***)this = &PTR_FUN_0097e3b8;
  if ((in_RDX & 1) != 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Never_Call_Oprator_Delete____Mem_0097e440,
                 u_d__work_l2server_obj_h_0097e4c0,0x15e);
    FUN_005b8e30(2);
  }
  return;
}

