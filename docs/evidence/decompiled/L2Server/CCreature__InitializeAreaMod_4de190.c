// void CCreature::InitializeAreaMod() @ 0x4de190 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::InitializeAreaMod() */

void __thiscall CCreature::InitializeAreaMod(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01048418 & 1) == 0) {
    DAT_01048418 = DAT_01048418 | 1;
    _DAT_01048414 = FUN_00401500(u_void_CCreature__InitializeAreaMo_009b2b20);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__InitializeAreaMo_009b2b20;
  *(undefined8 *)(this + 0xb20) = 0;
  *(undefined8 *)(this + 0xb28) = 0;
  *(undefined8 *)(this + 0xb30) = 0;
  this[0xb39] = (CCreature)0x0;
  this[0xb38] = (CCreature)0x0;
  this[0xb3a] = (CCreature)0x0;
  this[0xb3b] = (CCreature)0x0;
  this[0xb3c] = (CCreature)0x0;
  this[0xb3d] = (CCreature)0x0;
  this[0xb3e] = (CCreature)0x0;
  this[0xb3f] = (CCreature)0x0;
  this[0xb40] = (CCreature)0x0;
  this[0xb41] = (CCreature)0x0;
  this[0xb42] = (CCreature)0x0;
  this[0xb43] = (CCreature)0x0;
  this[0xb44] = (CCreature)0x0;
  this[0xb45] = (CCreature)0x0;
  this[0xb46] = (CCreature)0x0;
  this[0xb47] = (CCreature)0x0;
  this[0xb48] = (CCreature)0x0;
  this[0xb49] = (CCreature)0x0;
  this[0xb4a] = (CCreature)0x0;
  *(undefined8 *)(this + 0xb50) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xb58) = 0;
  *(undefined8 *)(this + 0xb60) = 0;
  *(undefined4 *)(this + 0xb68) = 0;
  *(undefined8 *)(this + 0xb70) = 0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

