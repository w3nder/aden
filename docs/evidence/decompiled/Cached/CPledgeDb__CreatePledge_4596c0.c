// int CPledgeDb::CreatePledge(WCHAR *sPledgeName, int nPledgeRulerId) @ 0x4596c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CPledgeDb::CreatePledge(WCHAR *sPledgeName, int nPledgeRulerId) */

int __thiscall CPledgeDb::CreatePledge(CPledgeDb *this,WCHAR *sPledgeName,int nPledgeRulerId)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  CPledge *this_00;
  int iVar4;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  uint unaff_EDI;
  CPledgeDb *pCStack_468;
  CPledge *local_464;
  undefined4 *local_460;
  undefined4 local_45c;
  undefined1 local_450 [1024];
  undefined1 auStack_50 [16];
  undefined1 local_40 [36];
  void *pvStack_1c;
  undefined1 uStack_14;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f587d;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&pCStack_468;
  ExceptionList = &pvStack_c;
  if ((DAT_016938cc & 1) == 0) {
    DAT_016938cc = DAT_016938cc | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016938c8 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"int CPledgeDb::CreatePledge(WCHAR *sPledgeName, int nPledgeRulerId)";
  local_4 = 1;
  GetPledge(this,&local_460,sPledgeName);
  local_4._0_1_ = 2;
  if (local_460 == (undefined4 *)0x0) {
    FUN_00428a80();
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_0042a720(&local_464);
    FUN_0042a4e0(local_40,0x30);
    cVar3 = FUN_0042aff0(local_450,PTR_PTR_0056add0,sPledgeName,nPledgeRulerId);
    if (((cVar3 == '\0') || (cVar3 = FUN_0042a140(), cVar3 == '\0')) || (unaff_EDI == 0)) {
      uStack_14 = 2;
      FUN_00428e00();
      uStack_14 = 1;
      if (unaff_EBP != (undefined4 *)0x0) {
        (**(code **)*unaff_EBP)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,unaff_EBX,0);
      }
      *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
    }
    else {
      pCStack_468 = this + 4;
      FUN_0045d000(0,0);
      local_464 = (CPledge *)FUN_00456fc0(0x148);
      uStack_14 = 4;
      if (local_464 == (CPledge *)0x0) {
        this_00 = (CPledge *)0x0;
      }
      else {
        this_00 = (CPledge *)
                  CPledge::CPledge(local_464,unaff_EDI,sPledgeName,nPledgeRulerId,auStack_50);
      }
      uStack_14 = 3;
      CPledge::AddMember(this_00,(uint)puStack_8);
      InsertIntoMap(this,unaff_EDI,sPledgeName,this_00);
      FUN_0045d230();
      (*(code *)**(undefined4 **)this_00)(".\\PledgeDb.cpp",0x269,1,0);
      uStack_14 = 2;
      FUN_00428e00();
      uStack_14 = 1;
      FUN_004072b0();
      *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
    }
  }
  else {
    local_4 = CONCAT31(local_4._1_3_,1);
    (**(code **)*local_460)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_45c,0);
    *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_1c;
  iVar4 = FUN_004d7999();
  return iVar4;
}

