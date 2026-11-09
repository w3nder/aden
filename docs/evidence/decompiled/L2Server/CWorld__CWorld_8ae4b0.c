// CWorld::CWorld() @ 0x8ae4b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::CWorld() */

void __thiscall CWorld::CWorld(CWorld *this)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 in_R9;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  MemoryObject::MemoryObject((MemoryObject *)this);
  *(undefined ***)this = &PTR_FUN_00a9c448;
  uVar2 = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0;
  FUN_00912310(this + 0x2c,0,&DAT_0a037a00,in_R9,uVar5);
  FUN_00912310(this + 0xa037a30,0,&DAT_01005900);
  if ((DAT_0e8aa82c & 1) == 0) {
    DAT_0e8aa82c = DAT_0e8aa82c | 1;
    _DAT_0e8aa828 = FUN_00401500(u_CWorld__CWorld___00a9c418);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) = u_CWorld__CWorld___00a9c418;
  FUN_0064dc60(&DAT_06f90a90,0,u_Creating_g_World_00a9c3f0);
  lVar3 = FUN_00912d80(0x3ef0);
  if (lVar3 != 0) {
    uVar2 = CGeoData(lVar3);
  }
  *(undefined8 *)(this + 0xb03d338) = uVar2;
  FUN_0064dc60(&DAT_06f90a90,0,u_g_World_Created_00a9c3d0,in_R9,uVar5,lVar3);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

