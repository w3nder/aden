// void CSkillEffect_i_holything_possess::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7ac460 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_holything_possess::Instant(CCreature *pSkillUser, CObject *pTarget,
   CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_holything_possess::Instant
          (undefined8 param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  int iVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0e4184b8 & 1) == 0) {
    DAT_0e4184b8 = DAT_0e4184b8 | 1;
    _DAT_0e4184b4 = FUN_00401500(u_void_CSkillEffect_i_holything_po_00a64a90);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSkillEffect_i_holything_po_00a64a90;
  cVar2 = (**(code **)(*param_3 + 0x178))(param_3);
  if (cVar2 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    plVar3 = (longlong *)(**(code **)(*param_3 + 0x1d8))(param_3);
    (**(code **)(*plVar3 + 0x310))(plVar3,param_2,*plVar3,param_4,uVar6);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

