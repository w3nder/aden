// void CDB::RequestDeletePledgeByTimer(CPledge *pPledge) @ 0x51e430 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestDeletePledgeByTimer(CPledge *pPledge) */

void __thiscall CDB::RequestDeletePledgeByTimer(CDB *this,CPledge *pPledge)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01110e74 & 1) == 0) {
    DAT_01110e74 = DAT_01110e74 | 1;
    _DAT_01110e70 = FUN_00401500(u_void_CDB__RequestDeletePledgeByT_009bbaf0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestDeletePledgeByT_009bbaf0;
  (**(code **)(*(longlong *)pPledge + 8))(pPledge,s___db_cpp_009ba210,0x66e,0x15);
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_00979998,0x42,*(undefined4 *)(pPledge + 0x24),
             *(undefined4 *)(*(longlong *)(pPledge + 0x38) + 100));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

