// DBConn::DBConn(int nDBConn) @ 0x428bc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* DBConn::DBConn(int nDBConn) */

void __thiscall DBConn::DBConn(void *this,int nDBConn)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0df6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00573040 & 1) == 0) {
    DAT_00573040 = DAT_00573040 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_0057303c = extraout_EAX;
  }
  iVar4 = 0;
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"DBConn::DBConn(int nDBConn)";
  local_4 = 1;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = DAT_00572ff0;
  if (((nDBConn == 1) || (iVar1 = DAT_00572ff8, nDBConn == 2)) && (iVar1 == 0)) {
    FUN_00447150(&DAT_008ff138,2,L"invalid dbconnection nDBConn[%d]",nDBConn);
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(int *)((int)this + 0xc) = nDBConn;
    _memset((void *)((int)this + 0x10),0,0x400);
    iVar3 = *(int *)(iVar3 + 8);
  }
  else {
    while( true ) {
      do {
        while (nDBConn != 1) {
          if ((nDBConn == 2) && (DAT_00572ff8 != 0)) {
            FUN_004422f0(0,0);
            if (*(int *)(DAT_00572ff8 + 8) != 0) {
              *(int *)((int)this + 8) = DAT_00572ff8;
              DAT_00572ff8 = *(int *)(DAT_00572ff8 + 8);
            }
            FUN_004425e0(0,0);
            if (*(int *)((int)this + 8) != 0) goto LAB_00428dab;
            iVar4 = iVar4 + 1;
            FUN_00447150(&DAT_008ff138,2,
                         L"DBConn::DBConn(int nDBConn) no available freeSqlPool ClanBBS. Sleep 1 second. (%d times)"
                         ,iVar4);
            Sleep(1000);
          }
        }
      } while (DAT_00572ff0 == 0);
      FUN_004422f0(0,0);
      if (*(int *)(DAT_00572ff0 + 8) != 0) {
        *(int *)((int)this + 8) = DAT_00572ff0;
        DAT_00572ff0 = *(int *)(DAT_00572ff0 + 8);
      }
      FUN_004425e0(0,0);
      if (*(int *)((int)this + 8) != 0) break;
      iVar4 = iVar4 + 1;
      FUN_00447150(&DAT_008ff138,2,
                   L"DBConn::DBConn(int nDBConn) no available freeSqlPool BBS. Sleep 1 second. (%d times)"
                   ,iVar4);
      Sleep(1000);
    }
LAB_00428dab:
    *(undefined4 *)this = *(undefined4 *)(*(int *)((int)this + 8) + 4);
    *(undefined4 *)((int)this + 4) = 1;
    *(int *)((int)this + 0xc) = nDBConn;
    _memset((void *)((int)this + 0x10),0,0x400);
    iVar3 = *(int *)(iVar3 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar3 * 4) = *(int *)(&DAT_008ea678 + iVar3 * 4) + -1;
  ExceptionList = local_c;
  return;
}

