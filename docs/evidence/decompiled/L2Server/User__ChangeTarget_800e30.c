// void User::ChangeTarget(CObject* pTarget) @ 0x800e30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ChangeTarget(CObject* pTarget) */

void __thiscall User::ChangeTarget(User *this,CObject *pTarget)

{
  double dVar1;
  double dVar2;
  double dVar3;
  CSocket *pCVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  double *pdVar8;
  longlong lVar9;
  undefined1 in_R8B;
  ulonglong uVar10;
  undefined1 local_88 [8];
  undefined8 local_80;
  undefined1 local_78 [24];
  undefined1 local_60 [24];
  undefined1 local_48 [40];
  
  local_80 = 0xfffffffffffffffe;
  if ((DAT_0e6c739c & 1) == 0) {
    DAT_0e6c739c = DAT_0e6c739c | 1;
    _DAT_0e6c7398 = FUN_00401500(u_void_User__ChangeTarget_CObject__00a7c530);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar6) * 8) =
       u_void_User__ChangeTarget_CObject__00a7c530;
  CCreature::ChangeTarget((CCreature *)this,pTarget,in_R8B);
  if (pTarget != (CObject *)0x0) {
    cVar5 = (**(code **)(*(longlong *)pTarget + 0xe0))(pTarget);
    if ((cVar5 != '\0') &&
       (lVar9 = (**(code **)(*(longlong *)pTarget + 0x120))(pTarget),
       *(int *)(*(longlong *)(lVar9 + 0x588) + 0xc0) == 0x54)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    cVar5 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget);
    if (((cVar5 != '\0') &&
        (CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddddd_00994608,0xe,
                       *(undefined4 *)(pTarget + 0x24),2,10,
                       (int)*(double *)(*(longlong *)(pTarget + 0x588) + 0x4c0),9,
                       (int)*(double *)(*(longlong *)(pTarget + 0x588) + 0x188)),
        pTarget != (CObject *)this)) &&
       (cVar5 = (**(code **)(*(longlong *)pTarget + 0x38))(pTarget), cVar5 != '\0')) {
      lVar9 = (**(code **)(*(longlong *)pTarget + 0x50))(pTarget);
      iVar6 = CContainerDB::GetVehicleID
                        (&DAT_0e289b50,*(int *)(*(longlong *)(lVar9 + 0x588) + 0x34));
      if (iVar6 < 1) {
        lVar9 = (**(code **)(*(longlong *)pTarget + 0xa8))(pTarget,local_78);
        dVar1 = *(double *)(lVar9 + 0x10);
        lVar9 = (**(code **)(*(longlong *)pTarget + 0xa8))(pTarget,local_60);
        dVar2 = *(double *)(lVar9 + 8);
        pdVar8 = (double *)(**(code **)(*(longlong *)pTarget + 0xa8))(pTarget,local_48);
        dVar3 = *pdVar8;
        pCVar4 = *(CSocket **)(this + 0x2670);
        puVar7 = (undefined4 *)(**(code **)(*(longlong *)pTarget + 0xb0))(pTarget,local_88);
        CSocket::Send(pCVar4,s_cddddd_0099436c,0x61,*(undefined4 *)(pTarget + 0x24),(int)dVar3,
                      (int)dVar2,(int)dVar1,*puVar7);
      }
      else {
        lVar9 = (**(code **)(*(longlong *)pTarget + 0x50))(pTarget);
        lVar9 = *(longlong *)(lVar9 + 0x588);
        dVar1 = *(double *)(lVar9 + 0x48);
        dVar2 = *(double *)(lVar9 + 0x40);
        dVar3 = *(double *)(lVar9 + 0x38);
        pCVar4 = *(CSocket **)(this + 0x2670);
        puVar7 = (undefined4 *)(**(code **)(*(longlong *)pTarget + 0xb0))(pTarget,local_88);
        CSocket::Send(pCVar4,s_cdddddd_00994608,0x73,*(undefined4 *)(pTarget + 0x24),iVar6,
                      (int)dVar3,(int)dVar2,(int)dVar1,*puVar7);
      }
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return;
}

