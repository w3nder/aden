// bool CWareHouse::UseRecipeItem(CSocket* pSocket, const unsigned char* packet) @ 0x4b3b20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::UseRecipeItem(CSocket* pSocket, const unsigned char* packet) */

undefined4 __thiscall
CWareHouse::UseRecipeItem(CWareHouse *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  CItem *pCVar4;
  CSocket *unaff_EBX;
  wchar_t *pwVar5;
  undefined4 uVar6;
  bool bForceSave;
  undefined4 uStack_28;
  CItem *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  CSocket *local_4;
  
  puStack_8 = &LAB_004fd05e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4db40 & 1) == 0) {
    DAT_01f4db40 = DAT_01f4db40 | 1;
    local_4 = (CSocket *)0x0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db3c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = &PTR_DAT_0053fa48;
  local_4 = (CSocket *)0x1;
  Disassemble(param_3,&DAT_00506ab0,&local_20,&local_24);
  (**(code **)(*(int *)this + 0x40))(&local_1c,local_20);
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,2);
  if (local_24 == (CItem *)0x0) {
    CSocket::Send(unaff_EBX,local_4,&PTR_DAT_00505a40,0xbe,unaff_EBX,0xffffffff);
    uVar6 = 0x10bc;
    pwVar5 = L"[%S][%d]UseRecipeItem::Cannot find item, [%d][%d]";
  }
  else {
    iVar3 = CItem::Amount();
    if (0 < iVar3) {
      if (local_24 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      iVar3 = CItem::Amount(local_24);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)(*(int *)this + 0x44))(&local_1c,uStack_28);
        if (local_1c != (undefined4 *)0x0) {
          (**(code **)*local_1c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_18,0);
        }
        pCVar4 = (CItem *)FUN_004064f0(1);
        CItem::Delete(pCVar4);
      }
      else {
        if (iVar3 < 1) {
          CSocket::Send(unaff_EBX,local_4,&PTR_DAT_00505a40,0xbe,unaff_EBX,0xffffffff);
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d]UseRecipeItem::Cannot delete recipe, [%d][%d]",
                       ".\\WareHouse.cpp",0x10d9,uStack_28,unaff_EBX);
          pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
          FUN_004072b0();
          *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
               *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
          ExceptionList = pvStack_14;
          return 0;
        }
        pCVar4 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar4,iVar3);
        bForceSave = true;
        pCVar4 = (CItem *)FUN_004064f0();
        CItem::Save(pCVar4,bForceSave);
      }
      CSocket::Send(unaff_EBX,local_4,&PTR_DAT_00505a40,0xbe,unaff_EBX,uStack_28);
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      if (local_24 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_24)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_20,0);
      }
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      ExceptionList = pvStack_14;
      return 1;
    }
    CSocket::Send(local_4,local_4,&PTR_DAT_00505a40,0xbe,unaff_EBX,0xffffffff);
    uVar6 = 0x10c3;
    pwVar5 = L"[%S][%d]UseRecipeItem::Cannot delete recipe, [%d][%d]";
  }
  FUN_00447150(&DAT_008ff138,2,pwVar5,".\\WareHouse.cpp",uVar6,uStack_28,unaff_EBX);
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
  if (local_24 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_24)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_20,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  return 0;
}

