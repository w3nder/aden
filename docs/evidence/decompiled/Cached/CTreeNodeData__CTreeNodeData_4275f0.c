// CTreeNodeData::CTreeNodeData(int nTreeCount, int nTreeBufLen, char * pTreeBuf) @ 0x4275f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CTreeNodeData::CTreeNodeData(int nTreeCount, int nTreeBufLen, char * pTreeBuf) */

void __thiscall
CTreeNodeData::CTreeNodeData(void *this,int nTreeCount,int nTreeBufLen,char *pTreeBuf)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f0c3e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0057291c & 1) == 0) {
    DAT_0057291c = DAT_0057291c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00572918 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CTreeNodeData::CTreeNodeData(int nTreeCount, int nTreeBufLen, char * pTreeBuf)";
  *(int *)((int)this + 4) = nTreeCount;
  *(int *)((int)this + 8) = nTreeBufLen;
  _memset((void *)((int)this + 0xc),0,0x400);
  _memcpy((void *)((int)this + 0xc),pTreeBuf,*(size_t *)((int)this + 8));
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

