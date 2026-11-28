// void CDB::RequestSaveCharacterForSubJob(User *pUser) @ 0x534280 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveCharacterForSubJob(User *pUser) */

void __thiscall CDB::RequestSaveCharacterForSubJob(CDB *this,User *pUser)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_011114f4 & 1) == 0) {
    DAT_011114f4 = DAT_011114f4 | 1;
    _DAT_011114f0 = FUN_00401500(u_void_CDB__RequestSaveCharacterFo_009c6de0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveCharacterFo_009c6de0;
  lVar4 = *(longlong *)this;
  lVar2 = *(longlong *)(pUser + 0x588);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar4 + 0x78))
            (this,s_cdddffffffdddddd_009c6dc8,0xf4,uVar3,*(undefined4 *)(lVar2 + 0x98),
             *(undefined4 *)(lVar2 + 0xc0),*(undefined8 *)(lVar2 + 0x188),
             *(undefined8 *)(lVar2 + 400),*(undefined8 *)(lVar2 + 0x4c0),
             *(undefined8 *)(lVar2 + 0x4c8),*(undefined8 *)(lVar2 + 0x198),
             *(undefined8 *)(lVar2 + 0x4d0),*(undefined4 *)(lVar2 + 0x120),
             *(undefined4 *)(lVar2 + 0x11c),*(undefined4 *)(lVar2 + 0x444),
             *(undefined4 *)(lVar2 + 0x434),*(undefined4 *)(lVar2 + 0x438),
             *(undefined4 *)(lVar2 + 0x43c),uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

