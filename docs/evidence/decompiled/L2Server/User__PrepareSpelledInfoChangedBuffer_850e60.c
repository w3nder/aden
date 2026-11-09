// int User::PrepareSpelledInfoChangedBuffer(char *pBuf, int nBufSize) @ 0x850e60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::PrepareSpelledInfoChangedBuffer(char *pBuf, int nBufSize) */

int __thiscall User::PrepareSpelledInfoChangedBuffer(User *this,char *pBuf,int nBufSize)

{
  int iVar1;
  longlong lVar2;
  long *pTimeVar;
  int iVar3;
  ulonglong uVar4;
  undefined4 in_register_00000084;
  int iVar5;
  int iVar6;
  undefined4 local_res8 [2];
  char *local_res10;
  int *local_res18;
  
  local_res18 = (int *)CONCAT44(in_register_00000084,nBufSize);
  local_res10 = pBuf;
  if ((DAT_0e6c7e70 & 1) == 0) {
    DAT_0e6c7e70 = DAT_0e6c7e70 | 1;
    _DAT_0e6c7e6c = FUN_00401500(u_int_User__PrepareSpelledInfoChan_00a881a0);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar6) * 8) =
       u_int_User__PrepareSpelledInfoChan_00a881a0;
  iVar6 = 0;
  local_res8[0] = 0;
  FUN_00627d10(this + 0xde0,u___UserBroadcast_cpp_00a88178,0x1db);
  pTimeVar = (long *)0x2aaaaaaaaaaaaaab;
  if (*(longlong *)(this + 0xe48) == 0) {
    iVar3 = 0;
  }
  else {
    lVar2 = *(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48);
    pTimeVar = (long *)(lVar2 / 6 + (lVar2 >> 0x3f));
    iVar3 = (int)((longlong)pTimeVar >> 2) - (int)((longlong)pTimeVar >> 0x3f);
    if (0x14 < iVar3) {
      iVar3 = 0x14;
    }
  }
  iVar5 = 0;
  CIOObject::SetTimeStamp((CIOObject *)local_res8,pTimeVar);
  uVar4 = 0;
  if (0 < iVar3) {
    do {
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar4))
      {
        FUN_00912aa0(0,0,0,0,0);
      }
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar4))
      {
        FUN_00912aa0(0,0,0,0,0);
      }
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar4))
      {
        FUN_00912aa0(0,0,0,0,0);
      }
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar4))
      {
        FUN_00912aa0(0,0,0,0,0);
      }
      iVar1 = ::Assemble();
      if (iVar1 < 1) break;
      iVar5 = iVar5 + iVar1;
      iVar6 = iVar6 + 1;
      uVar4 = uVar4 + 1;
    } while ((longlong)uVar4 < (longlong)iVar3);
  }
  FUN_00628010(this + 0xde0,u___UserBroadcast_cpp_00a88178,0x1f1);
  *local_res18 = iVar5;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return iVar6;
}

