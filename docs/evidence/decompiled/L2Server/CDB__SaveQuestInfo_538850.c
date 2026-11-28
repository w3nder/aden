// void CDB::SaveQuestInfo(User *pUser) @ 0x538850 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SaveQuestInfo(User *pUser) */

void __thiscall CDB::SaveQuestInfo(CDB *this,User *pUser)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  undefined8 local_2068;
  undefined8 local_2060;
  undefined8 local_2058;
  undefined8 local_2050;
  undefined8 local_2048;
  undefined1 local_2038 [8216];
  
  local_2048 = 0xfffffffffffffffe;
  if ((DAT_01111674 & 1) == 0) {
    DAT_01111674 = DAT_01111674 | 1;
    _DAT_01111670 = FUN_00401500(u_void_CDB__SaveQuestInfo_User__pU_009c8ff0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_void_CDB__SaveQuestInfo_User__pU_009c8ff0;
  if (pUser == (User *)0x0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    uVar1 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
    local_2068 = 0;
    local_2060 = 0;
    local_2058 = 0;
    local_2050 = 0;
    uVar3 = 0;
    lVar4 = 0;
    do {
      lVar5 = *(longlong *)(pUser + 0x588);
      uVar8 = *(undefined4 *)(lVar4 + 0x1f0 + lVar5);
      uVar7 = (ulonglong)*(uint *)(lVar4 + 0x1ec + lVar5);
      iVar2 = ::Assemble(local_2038 + uVar3,0x2000 - (int)uVar3,&DAT_009812a0,
                         *(undefined4 *)(lVar4 + 0x1e4 + lVar5),
                         *(undefined4 *)(lVar4 + 0x1e8 + lVar5),uVar7,uVar8);
      if (0 < iVar2) {
        uVar3 = (ulonglong)(uint)((int)uVar3 + iVar2);
      }
      lVar4 = lVar4 + 0x10;
    } while (lVar4 < 0x100);
    lVar4 = *(longlong *)(pUser + 0x588);
    if ((DAT_0111165c & 1) == 0) {
      DAT_0111165c = DAT_0111165c | 1;
      _DAT_01111658 = FUN_00401500(u_GetFlagAll_char___sFlag__009c8ef0);
    }
    lVar5 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
    iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
    *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
         u_GetFlagAll_char___sFlag__009c8ef0;
    local_2068 = *(undefined8 *)(lVar4 + 0x2e4);
    local_2060 = *(undefined8 *)(lVar4 + 0x2ec);
    local_2058 = *(undefined8 *)(lVar4 + 0x2f4);
    local_2050 = *(undefined8 *)(lVar4 + 0x2fc);
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
    iVar2 = ::Assemble(local_2038 + uVar3,0x2000 - (int)uVar3,&DAT_009c8fe8,0x20,&local_2068,uVar7,
                       uVar8);
    if (0 < iVar2) {
      uVar3 = (ulonglong)(uint)((int)uVar3 + iVar2);
    }
    (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00978d50,0x18,uVar1,uVar3,local_2038);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

