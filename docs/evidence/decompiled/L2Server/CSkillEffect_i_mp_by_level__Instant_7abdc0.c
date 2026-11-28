// CSkillEffect_i_mp_by_level::Instant() @ 0x7abdc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_mp_by_level::Instant() */

void __thiscall CSkillEffect_i_mp_by_level::Instant(CSkillEffect_i_mp_by_level *this)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong *in_RDX;
  ulonglong uVar5;
  longlong *in_R8;
  longlong lVar6;
  longlong in_R9;
  double dVar7;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar8;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar9;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  if ((DAT_0e4184a8 & 1) == 0) {
    DAT_0e4184a8 = DAT_0e4184a8 | 1;
    _DAT_0e4184a4 = FUN_00401500(u_CSkillEffect_i_mp_by_level__Inst_00a649a0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar2) * 8) =
       u_CSkillEffect_i_mp_by_level__Inst_00a649a0;
  if (in_RDX == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else {
    if ((in_R8 != (longlong *)0x0) && (cVar1 = (**(code **)(*in_R8 + 0x38))(), cVar1 != '\0')) {
      cVar1 = (**(code **)(*in_R8 + 0x250))();
      if (cVar1 == '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      if (in_R9 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      lVar6 = (**(code **)(*in_R8 + 0x50))();
      if (*(char *)(lVar6 + 0x788) == '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      iVar2 = *(int *)(this + 0x10);
      if ((double)iVar2 * DAT_00a64998 <= (double)(iVar2 + (int)in_R8[0x12e])) {
        dVar7 = (double)*(int *)(this + 0x10) * DAT_00a64998;
      }
      else {
        dVar7 = (double)(iVar2 + (int)in_R8[0x12e]);
      }
      iVar4 = (*(int *)(in_R8[0xb1] + 0x444) - *(int *)(in_R9 + 0x10)) + -5;
      iVar2 = iVar4;
      if (iVar4 < 0) {
        iVar2 = 0;
      }
      if ((10 - iVar2) * 10 < 0) {
        iVar2 = 0;
      }
      else {
        if (iVar4 < 0) {
          iVar4 = 0;
        }
        iVar2 = (10 - iVar4) * 10;
      }
      dVar7 = ((double)iVar2 * dVar7) / DAT_0098e5a0;
      *(double *)(in_R8[0xb1] + 400) = dVar7 + *(double *)(in_R8[0xb1] + 400);
      lVar6 = in_R8[0xb1];
      if (0.0 <= *(double *)(lVar6 + 400)) {
        if (*(double *)(lVar6 + 0x4c8) < *(double *)(lVar6 + 400)) {
          *(double *)(lVar6 + 400) = *(double *)(lVar6 + 0x4c8);
        }
      }
      else {
        *(undefined8 *)(lVar6 + 400) = 0;
      }
      (**(code **)(*in_R8 + 0x638))(0,0xb);
      cVar1 = (**(code **)(*in_R8 + 0x28))();
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*in_RDX + 0xb8))();
        iVar4 = (**(code **)(*in_R8 + 0xb8))();
        if (iVar2 == iVar4) {
          CSocket::Send((CSocket *)in_R8[0x4ce],s_cdddd_00977f68,100,0x42c,1,CONCAT44(uVar8,1),
                        CONCAT44(uVar9,(int)dVar7));
        }
        else {
          cVar1 = (**(code **)(*in_RDX + 0x28))();
          if (cVar1 == '\0') {
            cVar1 = (**(code **)(*in_RDX + 0xe0))();
            if (cVar1 != '\0') {
              lVar6 = (**(code **)(*in_R8 + 0x58))();
              CSocket::Send(*(CSocket **)(lVar6 + 0x2670),s_cdddddd_00994608,100,0x42d,2,
                            CONCAT44(uVar8,2),CONCAT44(uVar9,(int)in_RDX[5]),1,(int)dVar7);
            }
          }
          else {
            lVar6 = (**(code **)(*in_RDX + 0x58))();
            lVar6 = *(longlong *)(lVar6 + 0x588);
            lVar3 = (**(code **)(*in_R8 + 0x58))();
            CSocket::Send(*(CSocket **)(lVar3 + 0x2670),s_cdddSdd_00978018,100,0x42d,2,0,lVar6 + 200
                          ,1,(int)dVar7);
          }
        }
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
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

