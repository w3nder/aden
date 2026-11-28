// CSkillEffect_i_cp::Instant() @ 0x7b3770 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_cp::Instant() */

void __thiscall CSkillEffect_i_cp::Instant(CSkillEffect_i_cp *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *in_RDX;
  longlong lVar5;
  longlong *in_R8;
  ulonglong uVar6;
  double dVar7;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar8;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar9;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  if ((DAT_0e4185e0 & 1) == 0) {
    DAT_0e4185e0 = DAT_0e4185e0 | 1;
    _DAT_0e4185dc = FUN_00401500(u_CSkillEffect_i_cp__Instant___00a66f70);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_CSkillEffect_i_cp__Instant___00a66f70;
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
    if (*(char *)(lVar5 + 0x787) == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      if (*(int *)(this + 0x14) == 0) {
        cVar1 = (**(code **)(*in_R8 + 0x28))();
        if (cVar1 != '\0') {
          lVar5 = (**(code **)(*in_R8 + 0x50))();
          dVar7 = ((double)*(int *)(this + 0x10) * *(double *)(*(longlong *)(lVar5 + 0x588) + 0x198)
                  ) / DAT_0098e5a0;
          if (_DAT_0097f7d0 < dVar7) {
            iVar2 = (**(code **)(*in_RDX + 0xb8))();
            iVar3 = (**(code **)(*in_R8 + 0xb8))();
            if (iVar2 == iVar3) {
              CSocket::Send((CSocket *)in_R8[0x4ce],s_cdddd_00977f68,100,0x57d,1,CONCAT44(uVar8,1),
                            CONCAT44(uVar9,(int)dVar7));
            }
            else {
              cVar1 = (**(code **)(*in_RDX + 0x28))();
              if (cVar1 == '\0') {
                cVar1 = (**(code **)(*in_RDX + 0xe0))();
                if (cVar1 != '\0') {
                  lVar5 = (**(code **)(*in_R8 + 0x58))();
                  CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cdddddd_00994608,100,0x57e,2,
                                CONCAT44(uVar8,2),CONCAT44(uVar9,(int)in_RDX[5]),1,(int)dVar7);
                }
              }
              else {
                lVar5 = (**(code **)(*in_RDX + 0x58))();
                lVar5 = *(longlong *)(lVar5 + 0x588);
                lVar4 = (**(code **)(*in_R8 + 0x58))();
                CSocket::Send(*(CSocket **)(lVar4 + 0x2670),s_cdddSdd_00978018,100,0x57e,2,0,
                              lVar5 + 200,1,(int)dVar7);
              }
            }
          }
        }
        FUN_004db180();
      }
      else if (*(int *)(this + 0x14) == 1) {
        cVar1 = (**(code **)(*in_R8 + 0x28))();
        if ((cVar1 != '\0') && (0 < *(int *)(this + 0x10))) {
          iVar2 = (**(code **)(*in_RDX + 0xb8))();
          iVar3 = (**(code **)(*in_R8 + 0xb8))();
          if (iVar2 == iVar3) {
            CSocket::Send((CSocket *)in_R8[0x4ce],s_cdddd_00977f68,100,0x57d,1,CONCAT44(uVar8,1),
                          CONCAT44(uVar9,*(undefined4 *)(this + 0x10)));
          }
          else {
            cVar1 = (**(code **)(*in_RDX + 0x28))();
            if (cVar1 == '\0') {
              cVar1 = (**(code **)(*in_RDX + 0xe0))();
              if (cVar1 != '\0') {
                lVar5 = (**(code **)(*in_R8 + 0x58))();
                CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cdddddd_00994608,100,0x57e,2,
                              CONCAT44(uVar8,2),CONCAT44(uVar9,(int)in_RDX[5]),1,
                              *(undefined4 *)(this + 0x10));
              }
            }
            else {
              lVar5 = (**(code **)(*in_RDX + 0x58))();
              lVar5 = *(longlong *)(lVar5 + 0x588);
              lVar4 = (**(code **)(*in_R8 + 0x58))();
              CSocket::Send(*(CSocket **)(lVar4 + 0x2670),s_cdddSdd_00978018,100,0x57e,2,0,
                            lVar5 + 200,1,*(undefined4 *)(this + 0x10));
            }
          }
        }
        FUN_004db210();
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

