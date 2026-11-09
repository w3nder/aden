// CObject* CItem::Copy() @ 0x62b860 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CObject* CItem::Copy() */

undefined8 __thiscall CItem::Copy(CItem *this)

{
  int iVar1;
  CItem *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_06f8a77c & 1) == 0) {
    DAT_06f8a77c = DAT_06f8a77c | 1;
    _DAT_06f8a778 = FUN_00401500(u_CObject__CItem__Copy___00a080b8);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CObject__CItem__Copy___00a080b8;
  pCVar2 = (CItem *)FUN_00670140(&DAT_01557e00,0x58,1,u_CItem_00a06c28,uVar5);
  LOCK();
  (&DAT_06f92320)[DAT_03e9dfb0] = (&DAT_06f92320)[DAT_03e9dfb0] + 1;
  UNLOCK();
  lVar3 = (longlong)DAT_03e9dfb0;
  (&DAT_06fd2320)[lVar3] = s_CItem_00a06c20;
  (&DAT_07052320)[lVar3] = 0x58;
  if (pCVar2 == (CItem *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = CItem(pCVar2,this);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return uVar5;
}

