// bool CPetWarehouse::PetUseItem(int nItemID, ItemConsumeType ConsumeType) @ 0x4b5da0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPetWarehouse::PetUseItem(int nItemID, ItemConsumeType ConsumeType) */

void __thiscall
CPetWarehouse::PetUseItem(CPetWarehouse *this,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined4 uVar5;
  CItem *pCVar6;
  CItem *unaff_EBX;
  CSocket *unaff_retaddr;
  undefined4 uStack_440;
  int local_43c;
  undefined4 uStack_438;
  int iStack_434;
  undefined4 local_430 [2];
  undefined1 auStack_428 [1044];
  void *pvStack_14;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd20f;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&uStack_440;
  local_430[0] = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4db70 & 1) == 0) {
    DAT_01f4db70 = DAT_01f4db70 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db6c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = &PTR_DAT_00540940;
  local_4 = 1;
  (**(code **)(*(int *)this + 0x40))(&local_43c,param_4);
  pvStack_c._0_1_ = 2;
  if (unaff_EBX == (CItem *)0x0) {
    FUN_00447150(&DAT_008ff138,2,L"[%s][%d] CPetWarehouse::PetUseItem failed. invalid item(%d)",
                 &PTR_DAT_0053f304,0x1699,param_4);
LAB_004b60c5:
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
    if (unaff_EBX != (CItem *)0x0) {
      (*(code *)**(undefined4 **)unaff_EBX)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_440,0);
    }
  }
  else {
    iVar4 = CItem::Amount();
    if (0 < iVar4) {
      FUN_00428a80();
      pvStack_c._0_1_ = 3;
      FUN_0042a720(&local_43c);
      cVar3 = FUN_0042aff0(auStack_428,PTR_u_EXEC_lin_AmountChange__d___d___d_0056ad90,
                           *(undefined4 *)(this + 0x68),param_4,0xffffffff,param_3 != 1);
      if ((cVar3 != '\0') && (cVar3 = FUN_0042a140(), cVar3 != '\0')) {
        if (local_43c < 0) {
          FUN_00447150(&DAT_008ff138,2,
                       L"[%s][%d] CPetWarehouse::PetUseItem failed. item amount(%d) < 0",
                       &PTR_DAT_0053f304,0x16b2);
          pvStack_c._0_1_ = 2;
          FUN_00428e00();
          pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
          FUN_004072b0();
          *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
               *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        }
        else {
          iVar4 = local_43c;
          pCVar6 = (CItem *)FUN_004064f0();
          CItem::SetAmount(pCVar6,iVar4);
          pCVar6 = (CItem *)FUN_004064f0();
          iVar4 = CItem::Amount(pCVar6);
          if ((iVar4 == 0) && (param_3 != 1)) {
            iStack_434 = *(int *)this;
            pCVar6 = (CItem *)FUN_004064f0();
            uVar5 = CItem::ItemID(pCVar6);
            (**(code **)(iStack_434 + 0x44))(local_430,uVar5);
            FUN_004072b0();
          }
          CSocket::Send(unaff_retaddr,uStack_438,"cdddd",0x80,1,unaff_retaddr,param_4,local_43c);
          pvStack_c._0_1_ = 2;
          FUN_00428e00();
          pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
          FUN_004072b0();
          *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
               *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        }
        goto LAB_004b60fb;
      }
      FUN_00447150(&DAT_008ff138,2,L"[%s][%d] CPetWarehouse::PetUseItem failed. db failed",
                   &PTR_DAT_0053f304,0x16ab);
      pvStack_c._0_1_ = 2;
      FUN_00428e00();
      goto LAB_004b60c5;
    }
    if (unaff_EBX == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uVar5 = CItem::Amount(unaff_EBX);
    FUN_00447150(&DAT_008ff138,2,L"[%s][%d] CPetWarehouse::PetUseItem failed. item count(%d) < 1",
                 &PTR_DAT_0053f304,0x16a0,uVar5);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
    if (unaff_EBX != (CItem *)0x0) {
      (*(code *)**(undefined4 **)unaff_EBX)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_440,0);
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_004b60fb:
  ExceptionList = pvStack_14;
  FUN_004d7999();
  return;
}

