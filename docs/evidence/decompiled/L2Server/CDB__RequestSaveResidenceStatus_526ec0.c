// void CDB::RequestSaveResidenceStatus(CResidence *pResidence) @ 0x526ec0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveResidenceStatus(CResidence *pResidence) */

void __thiscall CDB::RequestSaveResidenceStatus(CDB *this,CResidence *pResidence)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_01111124 & 1) == 0) {
    DAT_01111124 = DAT_01111124 | 1;
    _DAT_01111120 = FUN_00401500(u_void_CDB__RequestSaveResidenceSt_009c01d0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveResidenceSt_009c01d0;
  cVar2 = (**(code **)(*(longlong *)pResidence + 0xa8))(pResidence);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(longlong *)pResidence + 0xb8))(pResidence);
    if (cVar2 != '\0') {
      lVar3 = *(longlong *)(pResidence + 0x18);
      uVar6 = 5;
      if (lVar3 == 0) {
        uVar4 = 5;
      }
      else {
        uVar4 = *(undefined4 *)(lVar3 + 0x68);
      }
      uVar5 = 0;
      if (lVar3 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(lVar3 + 0x50);
      }
      (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00985390,0x71,uVar7,3,uVar4,uVar9);
      lVar3 = *(longlong *)(pResidence + 0x18);
      if (lVar3 != 0) {
        uVar6 = *(undefined4 *)(lVar3 + 0x68);
        uVar5 = *(undefined4 *)(lVar3 + 0x50);
      }
      FUN_0064dc60(&DAT_06f90a90,0,u_set_agit__d__status__d__009c0198,uVar5,uVar6);
    }
  }
  else {
    lVar3 = *(longlong *)(pResidence + 0x18);
    if (lVar3 == 0) {
      uVar6 = 5;
      uVar4 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(lVar3 + 0x68);
      uVar4 = *(undefined4 *)(lVar3 + 0x50);
    }
    (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00979998,0x5c,uVar4,uVar6);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

