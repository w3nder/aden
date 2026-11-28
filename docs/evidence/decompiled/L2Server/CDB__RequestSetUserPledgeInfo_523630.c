// void CDB::RequestSetUserPledgeInfo(unsigned int nUserDbId, unsigned int nUpdateFieldName, unsigned int nUpdateValue) @ 0x523630 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetUserPledgeInfo(unsigned int nUserDbId, unsigned int nUpdateFieldName,
   unsigned int nUpdateValue) */

void __thiscall
CDB::RequestSetUserPledgeInfo(CDB *this,uint nUserDbId,uint nUpdateFieldName,uint nUpdateValue)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01111004 & 1) == 0) {
    DAT_01111004 = DAT_01111004 | 1;
    _DAT_01111000 = FUN_00401500(u_void_CDB__RequestSetUserPledgeIn_009be2c0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetUserPledgeIn_009be2c0;
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_00985390,0x48,nUserDbId,nUpdateFieldName,nUpdateValue,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

