// void CAnnounce::ReadAnnounce(bool bReload) @ 0x421030 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CAnnounce::ReadAnnounce(bool bReload) */

void __thiscall CAnnounce::ReadAnnounce(void *this,bool bReload)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  undefined1 auStack_628 [4];
  undefined4 local_624;
  undefined1 local_620 [1040];
  undefined1 local_210 [512];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f04e4;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_628;
  ExceptionList = &local_c;
  if ((DAT_00570dd0 & 1) == 0) {
    DAT_00570dd0 = DAT_00570dd0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00570dcc = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar3) * 4) = &PTR_DAT_0050c170;
  local_4 = 1;
  if ((*(char *)((int)this + 0x18) == '\0') || (bReload)) {
    FUN_00428a80();
    local_4 = CONCAT31(local_4._1_3_,2);
    local_624 = 0;
    _memset(local_210,0,0x1fe);
    _memset((void *)((int)this + 0x19),0,0x1000);
    *(undefined4 *)((int)this + 0x101c) = 0;
    FUN_0042a720(&local_624);
    FUN_0042a4e0(local_210,0x1fe);
    iVar4 = 0;
    cVar2 = FUN_0042aff0(local_620,PTR_PTR_0056afc4);
    if (cVar2 != '\0') {
      cVar2 = FUN_0042a140();
      for (; (cVar2 != '\0' && (iVar4 < 10)); iVar4 = iVar4 + 1) {
        iVar3 = Assemble(*(int *)((int)this + 0x101c) + 0x19 + (int)this,
                         0x1000 - *(int *)((int)this + 0x101c),&DAT_00505c64,iVar4,local_210);
        if (0 < iVar3) {
          *(int *)((int)this + 0x101c) = *(int *)((int)this + 0x101c) + iVar3;
        }
        cVar2 = FUN_0042a140();
      }
    }
    *(int *)((int)this + 0x1020) = iVar4;
    *(undefined1 *)((int)this + 0x18) = 1;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    iVar4 = *(int *)(iVar1 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar4 * 4) = *(int *)(&DAT_008ea678 + iVar4 * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

