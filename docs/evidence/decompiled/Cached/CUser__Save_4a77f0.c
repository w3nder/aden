// CUser::Save() @ 0x4a77f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUser::Save() */

void __thiscall CUser::Save(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined1 local_4b8 [1044];
  char local_a4 [32];
  uint local_84;
  void *pvStack_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  undefined1 auStack_40 [60];
  
  puStack_48 = &LAB_004fbc34;
  pvStack_4c = ExceptionList;
  local_84 = DAT_0056f3e8 ^ (uint)(auStack_40 + 0x3c);
  ExceptionList = &pvStack_4c;
  if ((DAT_01e9582c & 1) == 0) {
    DAT_01e9582c = DAT_01e9582c | 1;
    local_44 = 0;
    ExceptionList = &pvStack_4c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95828 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CUser::Save()";
  local_44 = 1;
  GetTickCount();
  GetFlagAll(local_a4);
  FUN_00428a80();
  local_44 = CONCAT31(local_44._1_3_,2);
  cVar4 = FUN_0042aff0(local_4b8,PTR_PTR_0056ad3c,*(undefined4 *)(this + 0x55c),
                       *(undefined4 *)(this + 0xfc),*(undefined4 *)(this + 0x10c),
                       *(undefined4 *)(this + 0x110),*(undefined4 *)(this + 0x114),
                       *(undefined4 *)(this + 0x118),*(undefined4 *)(this + 0x11c),
                       *(undefined4 *)(this + 0x120),*(undefined8 *)(this + 0x128),
                       *(undefined8 *)(this + 0x130),*(undefined8 *)(this + 0x140),
                       *(undefined8 *)(this + 0x148),*(undefined4 *)(this + 0x158),
                       *(undefined4 *)(this + 0x15c),*(undefined4 *)(this + 0x160),
                       *(undefined4 *)(this + 0x168),*(undefined4 *)(this + 0x16c),
                       *(undefined4 *)(this + 0x170),*(undefined4 *)(this + 0x174),
                       *(undefined4 *)(this + 0x178),*(undefined4 *)(this + 0x17c),
                       *(undefined4 *)(this + 0x180),*(undefined4 *)(this + 0x184),
                       *(undefined4 *)(this + 0x188),*(undefined4 *)(this + 0x18c),
                       *(undefined4 *)(this + 400),*(undefined4 *)(this + 0x194),
                       *(undefined4 *)(this + 0x198),*(undefined4 *)(this + 0x19c),
                       *(undefined4 *)(this + 0x1a0),*(undefined4 *)(this + 0x1a4),
                       *(undefined4 *)(this + 0x1a8),*(undefined4 *)(this + 0x1ac),
                       *(undefined4 *)(this + 0x1b0),*(undefined4 *)(this + 0x1c0),
                       *(undefined4 *)(this + 0x1bc),*(undefined4 *)(this + 0x1b8),
                       *(undefined4 *)(this + 0x5a0),*(undefined4 *)(this + 0xc4),
                       *(undefined4 *)(this + 0x3c4),*(undefined4 *)(this + 0x3c8),
                       *(undefined4 *)(this + 0x3cc),*(undefined4 *)(this + 0x3d0),
                       *(undefined8 *)(this + 0x138),*(undefined8 *)(this + 0x150),
                       *(undefined4 *)(this + 0x1b4));
  if (cVar4 == '\0') {
    FUN_00447150(&DAT_008ff138,2,L"Character save error");
  }
  local_44 = CONCAT31(local_44._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_4c;
  FUN_004d7999();
  return;
}

