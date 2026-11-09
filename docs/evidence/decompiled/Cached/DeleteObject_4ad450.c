// void DeleteObject(int id, char *caller=NULL, int line=-1) @ 0x4ad450 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void DeleteObject(int id, char *caller=NULL, int line=-1) */

void DeleteObject(int id,char *caller_NULL,int line__1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  uint uVar4;
  MemoryObject *in_ECX;
  uint uVar5;
  MemoryObject *local_1c;
  int local_18;
  int local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc436;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95984 & 1) == 0) {
    DAT_01e95984 = DAT_01e95984 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_01e95980 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"void DeleteObject(int id, char *caller=NULL, int line=-1)";
  uVar5 = id >> 0x1f;
  uVar4 = id ^ uVar5;
  local_4 = 1;
  FUN_0045d000(0,0);
  FUN_00456250(&local_1c,&id);
  local_10 = *(int *)(in_ECX + ((int)(uVar4 - uVar5) % 0x3fff) * 0xc + 4);
  if ((local_1c == (MemoryObject *)0x0) ||
     (local_1c != in_ECX + ((int)(uVar4 - uVar5) % 0x3fff) * 0xc)) {
    FUN_004d7275(0,0,0,0,0);
  }
  if (local_18 != local_10) {
    if (caller_NULL == (char *)0x0) {
      caller_NULL = "d:\\work\\cached\\ThreadSafeLibrary.h";
      line__1 = 0x245;
    }
    if (local_1c == (MemoryObject *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (local_18 == *(int *)(local_1c + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    (**(code **)**(undefined4 **)(local_18 + 0x10))(caller_NULL,line__1,7,0);
    FUN_00403800(&id);
  }
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return;
}

