// CUser::CUser(...) @ 0x4aec70 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUser::CUser(...) */

void __thiscall CUser::CUser(CUser *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  CUser *pCVar3;
  MemoryObject *this_00;
  MemoryObject *this_01;
  DWORD DVar4;
  MemoryObject *this_02;
  LPCWSTR in_stack_00000004;
  LPCWSTR in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  wchar_t *in_stack_000000c4;
  undefined4 *in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000dc;
  undefined2 in_stack_000000e0;
  undefined2 in_stack_000000e4;
  undefined2 in_stack_000000e8;
  undefined2 in_stack_000000ec;
  undefined2 in_stack_000000f0;
  undefined2 in_stack_000000f4;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000104;
  undefined4 in_stack_00000108;
  undefined4 in_stack_0000010c;
  undefined8 in_stack_00000110;
  undefined8 in_stack_00000118;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iStack_ac;
  void *pvStack_6c;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_004fc843;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  MemoryObject::MemoryObject((MemoryObject *)this);
  local_44 = 0;
  *(undefined ***)this = &PTR_LAB_0053dfa4;
  CBitStorage();
  RWLock::RWLock(this + 0x3c);
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  local_44._0_1_ = 3;
  CIOCriticalSection::CIOCriticalSection(this + 0x1ec);
  local_44._0_1_ = 4;
  iVar2 = FUN_00490ab0();
  *(int *)(this + 0x20c) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(this + 0x20c) + 4) = *(int *)(this + 0x20c);
  *(undefined4 *)*(undefined4 *)(this + 0x20c) = *(undefined4 *)(this + 0x20c);
  *(int *)(*(int *)(this + 0x20c) + 8) = *(int *)(this + 0x20c);
  *(undefined4 *)(this + 0x210) = 0;
  local_44._0_1_ = 5;
  iVar2 = FUN_00490ab0();
  *(int *)(this + 0x218) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(this + 0x218) + 4) = *(int *)(this + 0x218);
  *(undefined4 *)*(undefined4 *)(this + 0x218) = *(undefined4 *)(this + 0x218);
  *(int *)(*(int *)(this + 0x218) + 8) = *(int *)(this + 0x218);
  *(undefined4 *)(this + 0x21c) = 0;
  local_44._0_1_ = 6;
  iVar2 = FUN_00490ab0();
  *(int *)(this + 0x224) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(this + 0x224) + 4) = *(int *)(this + 0x224);
  *(undefined4 *)*(undefined4 *)(this + 0x224) = *(undefined4 *)(this + 0x224);
  *(int *)(*(int *)(this + 0x224) + 8) = *(int *)(this + 0x224);
  *(undefined4 *)(this + 0x228) = 0;
  if ((DAT_01e95a04 & 1) == 0) {
    DAT_01e95a04 = DAT_01e95a04 | 1;
    local_44._0_1_ = 8;
    MemoryObject::CastItem(this_02);
    _DAT_01e95a00 = extraout_EAX;
  }
  iVar2 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar1) * 4) = L"CUser::CUser(...)";
  local_44._0_1_ = 9;
  InitializeSSQInfo(this);
  *(undefined4 *)(this + 0x3b8) = 0;
  *(undefined4 *)(this + 0x3bc) = 0;
  *(undefined4 *)(this + 0x3c0) = 0;
  _memset(this + 100,0,0x30);
  _memset(this + 0x94,0,0x30);
  _memset(this + 200,0,0x30);
  FUN_004b0430(in_stack_00000004,this + 100);
  lstrcpyW((LPWSTR)(this + 0x94),in_stack_00000004);
  lstrcpyW((LPWSTR)(this + 200),in_stack_00000008);
  *(undefined4 *)(this + 0x3cc) = in_stack_00000104;
  *(undefined4 *)(this + 0x3d0) = in_stack_00000108;
  *(undefined2 *)(this + 0x1dc) = in_stack_000000e0;
  *(undefined2 *)(this + 0x1de) = in_stack_000000e4;
  *(undefined2 *)(this + 0x1e2) = in_stack_000000e8;
  *(undefined2 *)(this + 0x1e4) = in_stack_000000ec;
  *(undefined2 *)(this + 0x1e6) = in_stack_000000f0;
  *(undefined4 *)(this + 0xc4) = in_stack_0000000c;
  *(undefined4 *)(this + 0xf8) = in_stack_00000010;
  *(undefined2 *)(this + 0x1e8) = in_stack_000000f4;
  *(undefined4 *)(this + 0x3c4) = in_stack_000000fc;
  *(undefined4 *)(this + 0x3c8) = in_stack_00000100;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  *(undefined4 *)(this + 0x1d8) = 0;
  pCVar3 = this + 0x434;
  iVar2 = 0x10;
  do {
    *(undefined4 *)(pCVar3 + -4) = 0;
    *(undefined4 *)pCVar3 = 0;
    *(undefined4 *)(pCVar3 + 4) = 0;
    pCVar3 = pCVar3 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0049d9d0(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030,
               in_stack_00000034,in_stack_00000038,in_stack_00000040,in_stack_00000048,
               in_stack_00000050,in_stack_00000058,in_stack_0000005c,in_stack_00000060,
               in_stack_00000064,in_stack_00000068,in_stack_0000006c,in_stack_00000070,
               in_stack_00000074,in_stack_00000078,in_stack_0000007c,in_stack_00000080,
               in_stack_00000084,in_stack_00000088,in_stack_0000008c,in_stack_00000090,
               in_stack_00000094,in_stack_00000098,in_stack_0000009c,in_stack_000000a0,
               in_stack_000000a4,in_stack_000000a8,in_stack_000000ac,in_stack_000000b0,
               in_stack_000000b4,in_stack_000000b8,in_stack_000000bc,in_stack_000000c0,
               in_stack_000000f8,in_stack_000000fc,in_stack_00000100,in_stack_00000104,
               in_stack_00000108,in_stack_00000110,in_stack_00000118,in_stack_0000010c,
               in_stack_00000120,in_stack_00000124);
  _wcscpy_s((wchar_t *)(this + 0x3d4),0x18,in_stack_000000c4);
  pCVar3 = this + 0x404;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pCVar3 = *in_stack_000000c8;
    in_stack_000000c8 = in_stack_000000c8 + 1;
    pCVar3 = pCVar3 + 4;
  }
  *(undefined4 *)(this + 0x424) = in_stack_000000cc;
  *(undefined4 *)(this + 0x428) = in_stack_000000d0;
  *(undefined4 *)(this + 0x42c) = in_stack_000000d4;
  this_00 = (MemoryObject *)FUN_0044b290(0x74,1,L"CWareHouse");
  InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_01f4dd74 * 4));
  iVar2 = DAT_01f4dd74;
  (&DAT_009404a8)[DAT_01f4dd74] = "CWareHouse";
  *(undefined4 *)(&DAT_009804a8 + iVar2 * 4) = 0x74;
  local_44._0_1_ = 10;
  if (this_00 == (MemoryObject *)0x0) {
    this_00 = (MemoryObject *)0x0;
  }
  else {
    MemoryObject::MemoryObject(this_00);
    local_44._0_1_ = 0xb;
    *(undefined ***)this_00 = &PTR_FUN_0050d7b4;
    RWLock::RWLock(this_00 + 0x14);
    local_44._0_1_ = 0xc;
    CObjectMap();
  }
  local_44._0_1_ = 9;
  this_01 = (MemoryObject *)FUN_0044b290(0x74,1,L"CWareHouse");
  InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_01f4dd74 * 4));
  iVar2 = DAT_01f4dd74;
  (&DAT_009404a8)[DAT_01f4dd74] = "CWareHouse";
  *(undefined4 *)(&DAT_009804a8 + iVar2 * 4) = 0x74;
  local_44._0_1_ = 0xd;
  if (this_01 == (MemoryObject *)0x0) {
    this_01 = (MemoryObject *)0x0;
  }
  else {
    MemoryObject::MemoryObject(this_01);
    local_44._0_1_ = 0xe;
    *(undefined ***)this_01 = &PTR_FUN_0050d7b4;
    RWLock::RWLock(this_01 + 0x14);
    local_44._0_1_ = 0xf;
    CObjectMap();
  }
  *(undefined4 *)(this_00 + 0x68) = in_stack_0000000c;
  local_44 = CONCAT31(local_44._1_3_,9);
  *(undefined4 *)(this_01 + 0x68) = in_stack_0000000c;
  FUN_004b1d30(0,1);
  FUN_004b1d30(1,1);
  SetObject(this_00);
  SetObject(this_01);
  uVar8 = 0;
  uVar7 = 1;
  uVar6 = 0x6b;
  pcVar5 = ".\\User.cpp";
  (*(code *)**(undefined4 **)this_00)();
  (*(code *)**(undefined4 **)this_01)(".\\User.cpp",0x6c,1,0,pcVar5,uVar6,uVar7,uVar8);
  this[0x530] = (CUser)0x0;
  *(undefined4 *)(this + 0x534) = 0;
  *(undefined4 *)(this + 0x538) = 0;
  *(undefined4 *)(this + 0x53c) = 0;
  this[0x540] = (CUser)0x0;
  *(undefined4 *)(this + 0x544) = 0;
  *(undefined4 *)(this + 0x548) = 0;
  *(undefined4 *)(this + 0x54c) = 0;
  *(undefined4 *)(this + 0x550) = in_stack_000000dc;
  *(undefined4 *)(this + 0x554) = 0;
  *(undefined4 *)(this + 0x558) = 0;
  DVar4 = GetTickCount();
  *(DWORD *)(this + 0x34) = DVar4;
  *(undefined4 *)(this + 0x38) = in_stack_0000005c;
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x264) = 0;
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x26c) = 0;
  *(undefined4 *)(this + 0x270) = 0;
  *(undefined4 *)(this + 0x274) = 0;
  this[0x560] = (CUser)0x0;
  *(undefined4 *)(this + 0x564) = 0;
  *(undefined4 *)(this + 0x230) = 0xffffffff;
  *(undefined4 *)(this + 0x234) = 0xffffffff;
  *(undefined4 *)(this + 0x238) = 0xffffffff;
  *(undefined4 *)(this + 0x23c) = 0xffffffff;
  *(undefined4 *)(this + 0x240) = 0xffffffff;
  *(undefined4 *)(this + 0x244) = 0xffffffff;
  *(int *)(&DAT_008ea678 + *(int *)(iStack_ac + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iStack_ac + 8) * 4) + -1;
  ExceptionList = pvStack_6c;
  return;
}

