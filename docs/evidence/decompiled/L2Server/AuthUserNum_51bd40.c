// AuthUserNum(int nCurrent, int nMax) @ 0x51bd40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AuthUserNum(int nCurrent, int nMax) */

void AuthUserNum(int nCurrent,int nMax)

{
  int iVar1;
  undefined4 in_register_0000000c;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01110dcc & 1) == 0) {
    DAT_01110dcc = DAT_01110dcc | 1;
    _DAT_01110dc8 = FUN_00401500(u_AuthUserNum_int_nCurrent__int_nM_009ba930);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_AuthUserNum_int_nCurrent__int_nM_009ba930;
  CDBSocket::Send(*(CDBSocket **)(CONCAT44(in_register_0000000c,nCurrent) + 0x38),&DAT_009ba928,5,
                  (int)(short)nMax,(int)(short)DAT_01557e1c);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

