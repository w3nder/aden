// void CDB::RequestSetShortCut(User *pUser, int slotnum, int shortcut_type, int shortcut_id, WCHAR *shortcut_macro) const @ 0x51ece0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetShortCut(User *pUser, int slotnum, int shortcut_type, int shortcut_id, WCHAR
   *shortcut_macro) const */

void __thiscall
CDB::RequestSetShortCut
          (CDB *this,longlong *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined8 param_7)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_01110e9c & 1) == 0) {
    DAT_01110e9c = DAT_01110e9c | 1;
    _DAT_01110e98 = FUN_00401500(u_void_CDB__RequestSetShortCut_Use_009bc090);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetShortCut_Use_009bc090;
  lVar4 = *(longlong *)this;
  lVar2 = param_2[0xb1];
  uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
  (**(code **)(lVar4 + 0x78))
            (this,s_cddddddS_009a84c0,0x10,uVar3,*(undefined4 *)(lVar2 + 0x98),param_3,param_4,
             param_5,param_6,param_7,uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

