// CSkillEffect_i_heal::Instant() @ 0x7a7f70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_heal::Instant() */

void __thiscall CSkillEffect_i_heal::Instant(CSkillEffect_i_heal *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *in_RDX;
  longlong lVar5;
  ulonglong uVar6;
  longlong *in_R8;
  longlong in_R9;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 uVar7;
  double dVar8;
  undefined8 extraout_XMM0_Qa_01;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 in_stack_ffffffffffffff60;
  undefined4 uVar14;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar15;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff60 >> 0x20);
  uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  if ((DAT_0e418440 & 1) == 0) {
    DAT_0e418440 = DAT_0e418440 | 1;
    _DAT_0e41843c = FUN_00401500(u_CSkillEffect_i_heal__Instant___00a64188);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_CSkillEffect_i_heal__Instant___00a64188;
  dVar12 = 0.0;
  cVar1 = (**(code **)(*in_R8 + 0x38))();
  if (cVar1 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    cVar1 = (**(code **)(*in_R8 + 0x38))();
    uVar7 = extraout_XMM0_Qa;
    if ((cVar1 == '\0') ||
       (cVar1 = (**(code **)(*in_R8 + 0x250))(), uVar7 = extraout_XMM0_Qa_00, cVar1 != '\0')) {
      if (*(char *)((longlong)in_R8 + 0x787) == '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else {
        FUN_00443020(uVar7,u___SkillFxFunc_cpp_00a63e18,0x62e);
        lVar5 = in_RDX[0xb1];
        dVar8 = *(double *)(lVar5 + 0x5c0);
        dVar13 = dVar12;
        if (*(char *)(lVar5 + 0x368) != '\0') {
          dVar13 = dVar8 * *(double *)(lVar5 + 0x370);
        }
        FUN_00443a00();
        dVar10 = (double)*(int *)(in_R9 + 0x10);
        dVar11 = dVar10 * _DAT_00a64158 * dVar10 + dVar10 * _DAT_00a64150 + _DAT_00a64148;
        dVar10 = ((((dVar10 * _DAT_00a64180 * dVar10 * dVar10 -
                    dVar10 * _DAT_00a64178 * dVar10 * dVar10 * dVar10) -
                   dVar10 * _DAT_00a64170 * dVar10) + dVar10 * _DAT_00a64168) - _DAT_00a64160) -
                 dVar8;
        if (dVar10 <= 0.0) {
          dVar9 = dVar12;
        }
        else {
          dVar9 = dVar10;
        }
        if (0.0 < dVar11 - dVar9 / DAT_00a23ba8) {
          if (dVar10 <= 0.0) {
            dVar10 = dVar12;
          }
          dVar12 = dVar11 - dVar10 / DAT_00a23ba8;
        }
        dVar8 = (double)FUN_00916c50(dVar8 + dVar13);
        dVar12 = (dVar8 + *(double *)(this + 0x10) + dVar12 * (double)in_RDX[0x17c]) *
                 (double)in_R8[0x12f];
        cVar1 = (**(code **)(*in_R8 + 0x250))();
        if (cVar1 != '\0') {
          FUN_00516540(extraout_XMM0_Qa_01,dVar12,0);
          cVar1 = (**(code **)(*in_R8 + 0x28))();
          if (cVar1 != '\0') {
            iVar2 = (**(code **)(*in_RDX + 0xb8))();
            iVar3 = (**(code **)(*in_R8 + 0xb8))();
            if (iVar2 == iVar3) {
              CSocket::Send((CSocket *)in_R8[0x4ce],s_cdddd_00977f68,100,0x42a,1,CONCAT44(uVar14,1),
                            CONCAT44(uVar15,(int)dVar12));
            }
            else {
              cVar1 = (**(code **)(*in_RDX + 0x28))();
              if (cVar1 == '\0') {
                cVar1 = (**(code **)(*in_RDX + 0xe0))();
                if (cVar1 != '\0') {
                  lVar5 = (**(code **)(*in_R8 + 0x58))();
                  CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cdddddd_00994608,100,0x42b,2,
                                CONCAT44(uVar14,2),CONCAT44(uVar15,(int)in_RDX[5]),1,(int)dVar12);
                }
              }
              else {
                lVar5 = (**(code **)(*in_RDX + 0x58))();
                lVar5 = *(longlong *)(lVar5 + 0x588);
                lVar4 = (**(code **)(*in_R8 + 0x58))();
                CSocket::Send(*(CSocket **)(lVar4 + 0x2670),s_cdddSdd_00978018,100,0x42b,2,0,
                              lVar5 + 200,1,(int)dVar12);
              }
            }
          }
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8)
                                     + 0x4c158) * 4) + -1;
      }
    }
    else {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  return;
}

