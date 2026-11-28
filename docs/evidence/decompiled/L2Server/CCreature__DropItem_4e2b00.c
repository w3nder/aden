// CCreature::DropItem() @ 0x4e2b00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::DropItem() */

void __thiscall CCreature::DropItem(CCreature *this)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  double *pdVar4;
  longlong in_RDX;
  longlong lVar5;
  uint in_R8D;
  double *in_R9;
  ulonglong uVar6;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar7;
  undefined1 local_48 [40];
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  if ((DAT_010484bc & 1) == 0) {
    DAT_010484bc = DAT_010484bc | 1;
    _DAT_010484b8 = FUN_00401500(u_CCreature__DropItem___009b3bd0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_CCreature__DropItem___009b3bd0;
  iVar2 = *(int *)(*(longlong *)(in_RDX + 0x30) + 0x28);
  if ((iVar2 < 0) || (DAT_00bf71c0 <= iVar2)) {
    lVar5 = 0;
  }
  else {
    lVar5 = (longlong)iVar2 * 0x90 + DAT_0e412138;
  }
  cVar1 = FUN_006119d0(this + 0x5a0,*(undefined4 *)(lVar5 + 0x28));
  if ((cVar1 == '\0') || (*(uint *)(lVar5 + 0x68) < in_R8D)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    lVar5 = DAT_198e7b78;
    if (DAT_198e7b78 == 0) {
      uVar3 = CONCAT44(uVar7,0x7d);
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,uVar3);
      uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
      lVar5 = 0;
    }
    iVar2 = FUN_005cc860(lVar5,(int)*in_R9,(int)in_R9[1],(int)in_R9[2]);
    lVar5 = DAT_198e7b78;
    if ((iVar2 - (int)in_R9[2]) + 100U < 0xc9) {
      if (DAT_198e7b78 == 0) {
        FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                     s_d__work_l2server_world_h_0097e680,CONCAT44(uVar7,0x7d));
      }
      uVar3 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
      CGeoData::MoveStraight(lVar5,uVar3);
    }
    else {
      pdVar4 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_48);
      *in_R9 = *pdVar4;
      in_R9[1] = pdVar4[1];
      in_R9[2] = pdVar4[2];
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

