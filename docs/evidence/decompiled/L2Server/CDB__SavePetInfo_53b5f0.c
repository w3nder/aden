// void CDB::SavePetInfo(CPet *pPet) @ 0x53b5f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SavePetInfo(CPet *pPet) */

void __thiscall CDB::SavePetInfo(CDB *this,CPet *pPet)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong *local_40;
  undefined4 local_38;
  longlong *local_30;
  undefined4 local_28;
  
  if ((DAT_011116f0 & 1) == 0) {
    DAT_011116f0 = DAT_011116f0 | 1;
    _DAT_011116ec = FUN_00401500(u_void_CDB__SavePetInfo_CPet__pPet_009c9b10);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__SavePetInfo_CPet__pPet_009c9b10;
  FUN_004745f0(&DAT_0e412130,&local_30,*(undefined4 *)(*(longlong *)(pPet + 0x588) + 0x144));
  FUN_004745f0(&DAT_0e412130,&local_40,*(undefined4 *)(*(longlong *)(pPet + 0x588) + 0x150));
  uVar2 = 0;
  uVar3 = 0;
  if (local_30 != (longlong *)0x0) {
    uVar2 = (**(code **)(*local_30 + 0x2c8))();
  }
  if (local_40 != (longlong *)0x0) {
    uVar3 = (**(code **)(*local_40 + 0x2c8))();
  }
  uVar6 = *(uint *)(pPet + 0x1a58);
  lVar4 = *(longlong *)(pPet + 0x588);
  CDBSocket::Send(*(CDBSocket **)(this + 0x28),s_cdddddffdddd_009c9af8,0x8d,0,uVar6,
                  *(undefined4 *)(pPet + 0x1a80),*(undefined4 *)(lVar4 + 0x11c),
                  *(undefined4 *)(lVar4 + 0x444),*(undefined8 *)(lVar4 + 0x188),
                  *(undefined8 *)(lVar4 + 400),*(undefined4 *)(lVar4 + 0x120),
                  *(undefined4 *)(lVar4 + 0x814),uVar2,uVar3);
  if (local_40 != (longlong *)0x0) {
    uVar6 = uVar6 & 0xffffff00;
    (**(code **)*local_40)(local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,uVar6)
    ;
    local_40 = (longlong *)0x0;
  }
  if (local_30 != (longlong *)0x0) {
    (**(code **)*local_30)
              (local_30,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_28,uVar6 & 0xffffff00
              );
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

