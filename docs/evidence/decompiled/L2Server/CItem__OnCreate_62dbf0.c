// void CItem::OnCreate() @ 0x62dbf0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::OnCreate() */

void __thiscall CItem::OnCreate(CItem *this)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_06f8a7d8 & 1) == 0) {
    DAT_06f8a7d8 = DAT_06f8a7d8 | 1;
    _DAT_06f8a7d4 = FUN_00401500(u_void_CItem__OnCreate___00a086e8);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CItem__OnCreate___00a086e8;
  uVar2 = RegisterObject(&DAT_03e9dfc0,8,*(undefined4 *)(*(longlong *)(this + 0x30) + 0x28),this,
                         uVar5);
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)(DAT_0e412190 + (longlong)*(int *)(*(longlong *)(this + 0x30) + 0x28) * 4) = uVar2;
  *(undefined4 *)(*(longlong *)(this + 0x30) + 0x24) = *(undefined4 *)(this + 0x24);
  LOCK();
  DAT_01583db0 = DAT_01583db0 + 1;
  UNLOCK();
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

