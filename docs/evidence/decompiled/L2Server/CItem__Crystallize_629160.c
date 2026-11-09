// CItem::Crystallize(...) @ 0x629160 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::Crystallize(...) */

void __thiscall CItem::Crystallize(CItem *this)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 in_R8D;
  longlong lVar3;
  
  if ((DAT_06f8a6e4 & 1) == 0) {
    DAT_06f8a6e4 = DAT_06f8a6e4 | 1;
    _DAT_06f8a6e0 = FUN_00401500(u_CItem__Crystallize______00a07548);
  }
  uVar2 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CItem__Crystallize______00a07548;
  if (*(int *)(*(longlong *)(this + 0x38) + 0x60) < 1) {
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  }
  else {
    FUN_00527550(&DAT_010488e0,this,in_R8D,
                 *(undefined4 *)
                  (&DAT_00a06ab0 + (longlong)*(int *)(*(longlong *)(this + 0x38) + 0x5c) * 4));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

