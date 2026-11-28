// void CDB::UseRecipeItem(int nUserDBID, int nItemDBID, int nUserServerId) @ 0x52f880 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::UseRecipeItem(int nUserDBID, int nItemDBID, int nUserServerId) */

void __thiscall CDB::UseRecipeItem(CDB *this,int nUserDBID,int nItemDBID,int nUserServerId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_011113a4 & 1) == 0) {
    DAT_011113a4 = DAT_011113a4 | 1;
    _DAT_011113a0 = FUN_00401500(u_void_CDB__UseRecipeItem_int_nUse_009c4440);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__UseRecipeItem_int_nUse_009c4440;
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_00985390,0xd5,nUserDBID,nItemDBID,nUserServerId,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

