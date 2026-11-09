// CPledge::CPledge(unsigned int nId, const WCHAR *sName, unsigned int nRulerId, const WCHAR *sRulerName) @ 0x4536e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledge::CPledge(unsigned int nId, const WCHAR *sName, unsigned int nRulerId, const WCHAR
   *sRulerName) */

CPledge * __thiscall
CPledge::CPledge(CPledge *this,undefined4 param_2,wchar_t *param_3,undefined4 param_4,
                wchar_t *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  undefined4 *puVar4;
  MemoryObject *this_00;
  void *unaff_EBP;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f4edf;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  MemoryObject::MemoryObject((MemoryObject *)this);
  *(undefined ***)this = &PTR_LAB_0051ace4;
  *(undefined4 *)(this + 0xd4) = 0;
  local_4 = 1;
  RWLock::RWLock(this + 0xd8);
  local_4._0_1_ = 2;
  RWLock::RWLock(this + 0xfc);
  local_4._0_1_ = 3;
  RWLock::RWLock(this + 0x11c);
  local_4._0_1_ = 4;
  iVar2 = FUN_0041d630();
  *(int *)(this + 0x140) = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(int *)(*(int *)(this + 0x140) + 4) = *(int *)(this + 0x140);
  *(undefined4 *)*(undefined4 *)(this + 0x140) = *(undefined4 *)(this + 0x140);
  *(int *)(*(int *)(this + 0x140) + 8) = *(int *)(this + 0x140);
  *(undefined4 *)(this + 0x144) = 0;
  if ((DAT_01693734 & 1) == 0) {
    DAT_01693734 = DAT_01693734 | 1;
    local_4._0_1_ = 6;
    MemoryObject::CastItem(this_00);
    _DAT_01693730 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar2 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar3) * 4) =
       L"CPledge::CPledge(unsigned int nId, const WCHAR *sName, unsigned int nRulerId, const WCHAR *sRulerName)"
  ;
  local_4._0_1_ = 7;
  *(undefined4 *)(this + 0x14) = param_2;
  _wcscpy_s((wchar_t *)(this + 0x18),0x18,param_3);
  *(undefined4 *)(this + 0x48) = param_4;
  _wcscpy_s((wchar_t *)(this + 0x4c),0x18,param_5);
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  this[0xd0] = (CPledge)0x0;
  iVar3 = FUN_0044b290(0x74,1,L"CWareHouse");
  InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_01f4dd74 * 4));
  iVar1 = DAT_01f4dd74;
  (&DAT_009404a8)[DAT_01f4dd74] = "CWareHouse";
  *(undefined4 *)(&DAT_009804a8 + iVar1 * 4) = 0x74;
  local_4._0_1_ = 8;
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00427040();
  }
  local_4 = CONCAT31(local_4._1_3_,7);
  puVar4[0x1a] = *(undefined4 *)(this + 0x14);
  FUN_004b1d30(2,1);
  SetObject(puVar4);
  (**(code **)*puVar4)(".\\Pledge.cpp",0x23,1,0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = unaff_EBP;
  return this;
}

