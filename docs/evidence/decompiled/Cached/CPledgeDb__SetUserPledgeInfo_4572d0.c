// bool CPledgeDb::SetUserPledgeInfo(unsigned int nUserId, unsigned int nUpdateFieldName, unsigned int nUpdateValue) @ 0x4572d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPledgeDb::SetUserPledgeInfo(unsigned int nUserId, unsigned int nUpdateFieldName, unsigned
   int nUpdateValue) */

bool __thiscall
CPledgeDb::SetUserPledgeInfo(CPledgeDb *this,uint nUserId,uint nUpdateFieldName,uint nUpdateValue)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  int iVar5;
  undefined **ppuVar6;
  undefined1 auStack_42c [4];
  undefined4 *puStack_428;
  undefined4 uStack_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f54cf;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_42c;
  ExceptionList = &local_c;
  if ((DAT_0169385c & 1) == 0) {
    DAT_0169385c = DAT_0169385c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01693858 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) = &PTR_DAT_0051c038;
  local_4 = 1;
  switch(nUpdateFieldName) {
  case 0:
    ppuVar6 = &PTR_DAT_0051c00c;
    break;
  case 1:
    ppuVar6 = &PTR_DAT_0051bf94;
    break;
  case 2:
    ppuVar6 = &PTR_DAT_0051bf68;
    break;
  case 3:
    ppuVar6 = &PTR_DAT_0051bf44;
    break;
  default:
    *(int *)(&DAT_008ea678 + iVar5 * 4) = *(int *)(&DAT_008ea678 + iVar5 * 4) + -1;
    goto LAB_004574e4;
  }
  FUN_00428a80();
  local_4._0_1_ = 2;
  cVar3 = FUN_0042aff0(local_420,PTR_PTR_0056b104,ppuVar6,nUpdateValue,nUserId);
  if (cVar3 == '\0') {
    FUN_00447150(&DAT_008ff138,2,L"Error in Updating Field user_data[%d]",nUserId);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    CUserDb::GetUser(&DAT_01e95a58,&puStack_428,nUserId,1);
    local_4._0_1_ = 3;
    if (puStack_428 != (undefined4 *)0x0) {
      if (nUpdateFieldName == 0) {
        iVar5 = FUN_004064f0();
        *(uint *)(iVar5 + 0x424) = nUpdateValue;
      }
      else if (nUpdateFieldName == 1) {
        iVar5 = FUN_004064f0();
        *(uint *)(iVar5 + 0x428) = nUpdateValue;
      }
      else if (nUpdateFieldName == 2) {
        iVar5 = FUN_004064f0();
        *(uint *)(iVar5 + 0x42c) = nUpdateValue;
      }
    }
    local_4._0_1_ = 2;
    if (puStack_428 != (undefined4 *)0x0) {
      (**(code **)*puStack_428)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_424,0);
      puStack_428 = (undefined4 *)0x0;
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
LAB_004574e4:
  ExceptionList = local_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

