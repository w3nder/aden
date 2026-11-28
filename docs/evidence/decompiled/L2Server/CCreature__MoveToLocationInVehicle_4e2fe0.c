// void CCreature::MoveToLocationInVehicle(CVehicle *pVehicle, int x, int y, int z) @ 0x4e2fe0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::MoveToLocationInVehicle(CVehicle *pVehicle, int x, int y, int z) */

void __thiscall
CCreature::MoveToLocationInVehicle(CCreature *this,CVehicle *pVehicle,int x,int y,int z)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 in_register_00000084;
  undefined4 in_register_0000008c;
  undefined **local_80;
  CVehicle *local_78;
  double local_70;
  double local_68;
  double local_60;
  
  if ((DAT_010484cc & 1) == 0) {
    DAT_010484cc = DAT_010484cc | 1;
    _DAT_010484c8 =
         FUN_00401500(u_void_CCreature__MoveToLocationIn_009b3c90,pVehicle,
                      CONCAT44(in_register_00000084,x),CONCAT44(in_register_0000008c,y),
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__MoveToLocationIn_009b3c90;
  local_70 = (double)x;
  local_68 = (double)y;
  local_60 = (double)z;
  local_80 = &PTR_LAB_009b1818;
  local_78 = pVehicle;
  AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                CCreatureController::MoveInVehicle,&local_80);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

