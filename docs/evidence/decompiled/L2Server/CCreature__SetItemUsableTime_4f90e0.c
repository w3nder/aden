// void CCreature::SetItemUsableTime(int itemClassID, DWORD* stamp, DWORD reusedelay) @ 0x4f90e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::SetItemUsableTime(int itemClassID, DWORD* stamp, DWORD reusedelay) */

void __thiscall
CCreature::SetItemUsableTime(CCreature *this,int itemClassID,DWORD *stamp,DWORD reusedelay)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 in_register_00000014;
  longlong lVar6;
  bool bVar7;
  CCreature *pCVar8;
  undefined4 in_register_0000008c;
  ulonglong uVar9;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined8 local_48;
  CCreature *local_40;
  undefined8 *local_38;
  
  local_48 = 0xfffffffffffffffe;
  if ((DAT_010486f0 & 1) == 0) {
    DAT_010486f0 = DAT_010486f0 | 1;
    _DAT_010486ec =
         FUN_00401500(u_void_CCreature__SetItemUsableTim_009b6b50,
                      CONCAT44(in_register_00000014,itemClassID),stamp,
                      CONCAT44(in_register_0000008c,reusedelay));
  }
  uVar9 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar2) * 8) =
       u_void_CCreature__SetItemUsableTim_009b6b50;
  local_58 = 0;
  FUN_00627d10(this + 0xf90,u___Creature_server_cpp_009b19a8,0x2580);
  if (stamp == (DWORD *)0x0) {
    CIOObject::SetShortTimeStamp((CIOObject *)&local_58);
    local_50 = local_58;
    pCVar8 = this + 0xfc0;
    puVar3 = (undefined8 *)(*(undefined8 **)(this + 0xfc8))[1];
    bVar7 = true;
    cVar1 = *(char *)((longlong)puVar3 + 0x21);
    puVar4 = *(undefined8 **)(this + 0xfc8);
    while (cVar1 == '\0') {
      bVar7 = itemClassID < *(int *)(puVar3 + 3);
      if (bVar7) {
        puVar5 = (undefined8 *)*puVar3;
      }
      else {
        puVar5 = (undefined8 *)puVar3[2];
      }
      puVar4 = puVar3;
      puVar3 = puVar5;
      cVar1 = *(char *)((longlong)puVar5 + 0x21);
    }
    local_54 = itemClassID;
    local_40 = pCVar8;
    local_38 = puVar4;
    if (bVar7 != false) {
      if (puVar4 == (undefined8 *)**(undefined8 **)(this + 0xfc8)) {
        FUN_004f3360(pCVar8,&local_40,1,puVar4,&local_54);
        goto LAB_004f9283;
      }
      FUN_008cddb0(&local_40);
    }
    if (*(int *)(local_38 + 3) < itemClassID) {
      FUN_004f3360(pCVar8,&local_40,bVar7,puVar4,&local_54);
    }
  }
  else {
    CIOObject::SetShortTimeStamp((CIOObject *)stamp);
  }
LAB_004f9283:
  FUN_00628010(this + 0xf90,u___Creature_server_cpp_009b19a8,0x258a);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

