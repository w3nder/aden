// unsigned int CWareHouse::PingTest(unsigned int nBufLen, char * packet) @ 0x4ba160 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* unsigned int CWareHouse::PingTest(unsigned int nBufLen, char * packet) */

uint __thiscall CWareHouse::PingTest(CWareHouse *this,uint nBufLen,char *packet)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  uint uVar4;
  CItem *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd6de;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4dc1c & 1) == 0) {
    DAT_01f4dc1c = DAT_01f4dc1c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc18 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00541528;
  local_4 = 1;
  GetAdena(this,&local_14);
  local_4._0_1_ = 2;
  if (local_14 == (CItem *)0x0) {
    uVar4 = FID_conflict___time32((__time32_t *)0x0);
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_14 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
    }
  }
  else {
    CItem::Save(local_14,true);
    uVar4 = FID_conflict___time32((__time32_t *)0x0);
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_14 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return uVar4;
}

