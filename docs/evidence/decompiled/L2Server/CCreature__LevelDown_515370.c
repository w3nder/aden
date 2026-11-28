// CCreature::LevelDown() @ 0x515370 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::LevelDown() */

void __thiscall CCreature::LevelDown(CCreature *this)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  User *pUVar7;
  undefined8 *puVar8;
  HANDLE hFileMappingObject;
  LPVOID pvVar9;
  CPledge *this_00;
  longlong *plVar10;
  ulonglong uVar11;
  int in_EDX;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  
  if ((DAT_01048844 & 1) == 0) {
    DAT_01048844 = DAT_01048844 | 1;
    _DAT_01048840 = FUN_00401500(u_CCreature__LevelDown___009b9818);
  }
  uVar16 = (ulonglong)_tls_index;
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158);
  iVar14 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar14 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar14) * 8) =
       u_CCreature__LevelDown___009b9818;
  (**(code **)(*(longlong *)this + 0x388))(this);
  (**(code **)(*(longlong *)this + 0x388))();
  *(int *)(*(longlong *)(this + 0x588) + 0x444) =
       *(int *)(*(longlong *)(this + 0x588) + 0x444) - in_EDX;
  iVar14 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
  iVar15 = 0;
  uVar13 = 0;
  while( true ) {
    lVar12 = (longlong)*(int *)(*(longlong *)(this + 0x588) + 0xc0) * 0x20;
    if (*(longlong *)(&DAT_0e417348 + lVar12) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(longlong *)(&DAT_0e417350 + lVar12) - *(longlong *)(&DAT_0e417348 + lVar12) >> 3;
    }
    if (uVar11 <= (ulonglong)(longlong)iVar15) break;
    if ((*(longlong *)(&DAT_0e417348 + lVar12) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e417350 + lVar12) - *(longlong *)(&DAT_0e417348 + lVar12) >> 3) <=
        uVar13)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar3 = *(uint **)(*(longlong *)(&DAT_0e417348 + lVar12) + uVar13 * 8);
    if (((*(char *)((longlong)puVar3 + 0x5d) != '\0') && (iVar14 < (int)puVar3[4])) &&
       (bVar4 = HaveSkill(this,*puVar3,puVar3[1]), bVar4)) {
      DeletecAquireSkill(this,*puVar3);
    }
    cVar5 = (**(code **)(*(longlong *)this + 0x28))();
    if (((cVar5 != '\0') && (*(int *)(*(longlong *)(this + 0x588) + 0x618) == 0)) &&
       ((iVar14 + 10 < (int)puVar3[4] &&
        ((iVar6 = GetAcquiredSkillLevel(this,*puVar3), iVar6 != -1 &&
         (uVar2 = puVar3[1], (int)uVar2 <= iVar6)))))) {
      if (uVar2 == 1) {
        DeletecAquireSkill(this,*puVar3);
        pUVar7 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
        User::SendDeletedSkillToDB(pUVar7,*puVar3);
      }
      else {
        bVar4 = HaveSkill(this,*puVar3,uVar2);
        if (bVar4) {
          AcquireSkill(this,*puVar3,puVar3[1] - 1);
          uVar2 = puVar3[1];
          pUVar7 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
          User::SendAcquiredSkillToDB(pUVar7,*puVar3,uVar2 - 1,true);
        }
      }
    }
    iVar15 = iVar15 + 1;
    uVar13 = uVar13 + 1;
  }
  iVar15 = 0;
  uVar13 = 0;
  while( true ) {
    lVar12 = (longlong)*(int *)(*(longlong *)(this + 0x588) + 0xc0) * 0x20;
    if (*(longlong *)(&DAT_0e417348 + lVar12) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(longlong *)(&DAT_0e417350 + lVar12) - *(longlong *)(&DAT_0e417348 + lVar12) >> 3;
    }
    if (uVar11 <= (ulonglong)(longlong)iVar15) break;
    if ((*(longlong *)(&DAT_0e417348 + lVar12) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e417350 + lVar12) - *(longlong *)(&DAT_0e417348 + lVar12) >> 3) <=
        uVar13)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar3 = *(uint **)(*(longlong *)(&DAT_0e417348 + lVar12) + uVar13 * 8);
    if ((*(char *)((longlong)puVar3 + 0x5d) != '\0') && ((int)puVar3[4] <= iVar14)) {
      AcquireSkill(this,*puVar3,puVar3[1]);
    }
    iVar15 = iVar15 + 1;
    uVar13 = uVar13 + 1;
  }
  ValidateSkillList(this);
  ValidateAllOnSIM(this);
  lVar12 = *(longlong *)(this + 0x588);
  if (*(double *)(lVar12 + 0x4c0) < *(double *)(lVar12 + 0x188)) {
    *(double *)(lVar12 + 0x188) = *(double *)(lVar12 + 0x4c0);
  }
  lVar12 = *(longlong *)(this + 0x588);
  if (*(double *)(lVar12 + 0x4c8) < *(double *)(lVar12 + 400)) {
    *(double *)(lVar12 + 400) = *(double *)(lVar12 + 0x4c8);
  }
  cVar5 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar5 != '\0') {
    lVar12 = *(longlong *)(this + 0x588);
    if (*(double *)(lVar12 + 0x4d0) < *(double *)(lVar12 + 0x198)) {
      *(double *)(lVar12 + 0x198) = *(double *)(lVar12 + 0x4d0);
    }
  }
  cVar5 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar5 != '\0') {
    pUVar7 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    if ((DAT_00c01a3c & 1) == 0) {
      DAT_00c01a3c = DAT_00c01a3c | 1;
      if (DAT_01557e30 == (undefined8 *)0x0) {
        puVar8 = (undefined8 *)FUN_00912d80(0x20);
        if (puVar8 == (undefined8 *)0x0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          hFileMappingObject =
               CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0
                                  ,u_L2SERVER_SHARED_GUARD_00977230);
          *puVar8 = hFileMappingObject;
          pvVar9 = MapViewOfFile(hFileMappingObject,2,0,0,0);
          puVar8[1] = pvVar9;
          FUN_00912310(pvVar9,0,0x2ae1f0);
          puVar8[2] = puVar8[1] + 0x2ab9e4;
          *(undefined4 *)(puVar8 + 3) = 0;
        }
        DAT_01557e30 = puVar8;
      }
      puVar8 = DAT_01557e30;
      LOCK();
      piVar1 = (int *)(DAT_01557e30 + 3);
      iVar14 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      iVar14 = iVar14 + 1;
      FUN_00912bd0((longlong)iVar14 * 400 + puVar8[1],200,u_CPledge__User__GetPledge___00979b20,0x1a
                  );
      *(undefined2 *)((longlong)iVar14 * 400 + 0x34 + puVar8[1]) = 0;
      _DAT_00c01a38 = iVar14;
    }
    lVar12 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158);
    iVar14 = *(int *)(&DAT_01579d70 + lVar12 * 4);
    *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar14 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar14) * 8) =
         u_CPledge__User__GetPledge___00979b20;
    if (*(int *)(pUVar7 + 0x2864) == 0) {
      *(int *)(&DAT_01579d70 + lVar12 * 4) = *(int *)(&DAT_01579d70 + lVar12 * 4) + -1;
    }
    else {
      this_00 = (CPledge *)GetObject();
      if (this_00 == (CPledge *)0x0) {
        *(undefined4 *)(pUVar7 + 0x2864) = 0;
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8)
                                   + 0x4c158) * 4) + -1;
      if (this_00 != (CPledge *)0x0) {
        CPledge::AddDbMember(this_00,pUVar7);
        CPledge::ValidateTotalLevel(this_00);
        CPledge::UpdateWindowPacket(this_00,pUVar7,true);
      }
    }
  }
  cVar5 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar5 != '\0') {
    plVar10 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
    (**(code **)(*plVar10 + 0x760))(plVar10,0,0);
  }
  SetMaxMagicLevel(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) *
               4) + -1;
  return;
}

