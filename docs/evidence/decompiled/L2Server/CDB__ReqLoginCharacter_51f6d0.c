// void CDB::ReqLoginCharacter(int nUserDbId, in_addr ip) @ 0x51f6d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::ReqLoginCharacter(int nUserDbId, in_addr ip) */

void __thiscall CDB::ReqLoginCharacter(CDB *this,undefined4 param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01110ecc & 1) == 0) {
    DAT_01110ecc = DAT_01110ecc | 1;
    _DAT_01110ec8 = FUN_00401500(u_void_CDB__ReqLoginCharacter_int_n_009bc660);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__ReqLoginCharacter_int_n_009bc660;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cddddd_0099436c,0x16,param_2,param_3 & 0xff,param_3 >> 8 & 0xff,
             param_3 >> 0x10 & 0xff,param_3 >> 0x18,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

