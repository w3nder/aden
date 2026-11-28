// void CDB::DeleteRecipeBookChapter(int nUserDBID, int nRecipeId, int nUserServerId) @ 0x52fb40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::DeleteRecipeBookChapter(int nUserDBID, int nRecipeId, int nUserServerId) */

void __thiscall
CDB::DeleteRecipeBookChapter(CDB *this,int nUserDBID,int nRecipeId,int nUserServerId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_011113b4 & 1) == 0) {
    DAT_011113b4 = DAT_011113b4 | 1;
    _DAT_011113b0 = FUN_00401500(u_void_CDB__DeleteRecipeBookChapte_009c45f0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__DeleteRecipeBookChapte_009c45f0;
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_00985390,0xd7,nUserDBID,nRecipeId,nUserServerId,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

