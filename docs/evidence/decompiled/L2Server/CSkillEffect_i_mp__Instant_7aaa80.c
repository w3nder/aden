// CSkillEffect_i_mp::Instant() @ 0x7aaa80 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_mp::Instant() */

void __thiscall CSkillEffect_i_mp::Instant(CSkillEffect_i_mp *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *in_RDX;
  longlong lVar5;
  longlong *in_R8;
  ulonglong uVar6;
  double extraout_XMM0_Qa;
  double dVar7;
  double extraout_XMM0_Qa_00;
  double extraout_XMM0_Qa_01;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar8;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar9;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  if ((DAT_0e418480 & 1) == 0) {
    DAT_0e418480 = DAT_0e418480 | 1;
    _DAT_0e41847c = FUN_00401500(u_CSkillEffect_i_mp__Instant___00a64520);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_CSkillEffect_i_mp__Instant___00a64520;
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
    lVar5 = (**(code **)(*in_R8 + 0x50))();
    if (*(char *)(lVar5 + 0x788) == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      if (*(int *)(this + 0x18) == 0) {
        FUN_004db340(DAT_0098e5a0,(*(double *)(this + 0x10) + DAT_0098e5a0) / DAT_0098e5a0);
      }
      else if (*(int *)(this + 0x18) == 1) {
        cVar1 = (**(code **)(*in_R8 + 0x28))();
        dVar7 = extraout_XMM0_Qa;
        if (cVar1 != '\0') {
          dVar7 = *(double *)(this + 0x10);
          if (0.0 <= dVar7) {
            if (0.0 < dVar7) {
              iVar2 = (**(code **)(*in_RDX + 0xb8))();
              iVar3 = (**(code **)(*in_R8 + 0xb8))();
              if (iVar2 == iVar3) {
                dVar7 = (double)CSocket::Send((CSocket *)in_R8[0x4ce],s_cdddd_00977f68,100,0x42c,1,
                                              CONCAT44(uVar8,1),
                                              CONCAT44(uVar9,(int)*(double *)(this + 0x10)));
              }
              else {
                cVar1 = (**(code **)(*in_RDX + 0x28))();
                if (cVar1 == '\0') {
                  cVar1 = (**(code **)(*in_RDX + 0xe0))();
                  dVar7 = extraout_XMM0_Qa_01;
                  if (cVar1 != '\0') {
                    lVar5 = (**(code **)(*in_R8 + 0x58))();
                    dVar7 = (double)CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cdddddd_00994608,
                                                  100,0x42d,2,CONCAT44(uVar8,2),
                                                  CONCAT44(uVar9,(int)in_RDX[5]),1,
                                                  (int)*(double *)(this + 0x10));
                  }
                }
                else {
                  lVar5 = (**(code **)(*in_RDX + 0x58))();
                  lVar5 = *(longlong *)(lVar5 + 0x588);
                  lVar4 = (**(code **)(*in_R8 + 0x58))();
                  dVar7 = (double)CSocket::Send(*(CSocket **)(lVar4 + 0x2670),s_cdddSdd_00978018,100
                                                ,0x42d,2,0,lVar5 + 200,1,
                                                (int)*(double *)(this + 0x10));
                }
              }
            }
          }
          else {
            cVar1 = (**(code **)(*in_RDX + 0xe0))();
            if (cVar1 == '\0') {
              cVar1 = (**(code **)(*in_RDX + 0x28))();
              dVar7 = extraout_XMM0_Qa_00;
              if (cVar1 != '\0') {
                lVar5 = (**(code **)(*in_R8 + 0x58))();
                dVar7 = (double)CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cdddSdd_00978018,100,
                                              0x3ca,2,0,in_RDX[0xb1] + 200,1,
                                              (int)(*(double *)(this + 0x10) * DAT_009b1f28));
              }
            }
            else {
              lVar5 = (**(code **)(*in_R8 + 0x58))();
              dVar7 = (double)CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cdddddd_00994608,100,
                                            0x3ca,2,CONCAT44(uVar8,2),CONCAT44(uVar9,(int)in_RDX[5])
                                            ,1,(int)(*(double *)(this + 0x10) * DAT_009b1f28));
            }
          }
        }
        FUN_004db3d0(dVar7,*(undefined8 *)(this + 0x10));
      }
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

