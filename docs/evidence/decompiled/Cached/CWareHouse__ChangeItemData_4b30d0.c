// CWareHouse::ChangeItemData(CSocket* pSocket, const unsigned char* packet) @ 0x4b30d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouse::ChangeItemData(CSocket* pSocket, const unsigned char* packet) */

undefined4 __thiscall
CWareHouse::ChangeItemData(CWareHouse *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  CItem *this_00;
  undefined4 extraout_EAX;
  undefined4 uVar3;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  CItem *local_2c;
  undefined4 uStack_28;
  CItem *local_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fcff6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4db30 & 1) == 0) {
    DAT_01f4db30 = DAT_01f4db30 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db2c = extraout_EAX;
  }
  local_30 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_30 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"CWareHouse::ChangeItemData(CSocket* pSocket, const unsigned char* packet)";
  local_4 = 1;
  uVar3 = Disassemble(param_3,&DAT_00505ae0,&local_34);
  local_38 = 0;
  if (0 < local_34) {
    do {
      local_40 = 0;
      local_60 = 0;
      local_44 = 0;
      local_48 = 0;
      local_4c = 0;
      local_50 = 0;
      local_54 = 0;
      local_58 = 0;
      local_5c = 0;
      local_3c = 0;
      uVar3 = Disassemble(uVar3,"dddddddddd",&local_40,&local_60,&local_44,&local_48,&local_4c,
                          &local_50,&local_54,&local_58,&local_5c,&local_3c);
      if (local_40 == 2) {
        (**(code **)(*(int *)this + 0x40))(&local_2c,local_60);
        this_00 = local_2c;
        local_4 = CONCAT31(local_4._1_3_,2);
        if (local_2c == (CItem *)0x0) {
          FUN_00447150(&DAT_008ff138,2,
                       L"[%S][%d]Cannot find item[%d] [%d][%d][%d][%d][%d][%d][%d][%d][%d]",
                       ".\\WareHouse.cpp",0xfed,local_60,local_40,local_44,local_48,local_4c,
                       local_50,local_54,local_58,local_5c,local_3c);
        }
        else {
          FUN_004b16f0();
          CItem::Set(this_00);
          if (puStack_1c != (undefined4 *)0x0) {
            (**(code **)*puStack_1c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_18,0);
            puStack_1c = (undefined4 *)0x0;
          }
          if (local_2c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CItem::Save(local_2c,true);
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        if (local_2c != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_2c)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_28,0);
          local_2c = (CItem *)0x0;
        }
      }
      else {
        if (local_40 != 3) {
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d] flase flag [%d][%d][%d][%d][%d][%d][%d][%d][%d]",
                       ".\\WareHouse.cpp",0x1000,local_40,local_44,local_48,local_4c,local_50,
                       local_54,local_58,local_5c,local_3c);
          break;
        }
        (**(code **)(*(int *)this + 0x40))(&local_24,local_60);
        local_4 = CONCAT31(local_4._1_3_,3);
        if (local_24 == (CItem *)0x0) {
          FUN_00447150(&DAT_008ff138,2,
                       L"[%S][%d]Cannot find item[%d][%d][%d][%d][%d][%d][%d][%d][%d]",
                       ".\\WareHouse.cpp",0xffa,local_40,local_44,local_48,local_4c,local_50,
                       local_54,local_58,local_5c,local_3c);
        }
        else {
          (**(code **)(*(int *)this + 0x44))(&puStack_14,local_60);
          if (puStack_14 != (undefined4 *)0x0) {
            (**(code **)*puStack_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_10,0);
            puStack_14 = (undefined4 *)0x0;
          }
          if (local_24 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CItem::Delete(local_24);
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        if (local_24 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_24)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20,0);
          local_24 = (CItem *)0x0;
        }
      }
      local_38 = local_38 + 1;
    } while (local_38 < local_34);
  }
  iVar1 = *(int *)(local_30 + 8);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

