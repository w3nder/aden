// void User::Harangue(const WCHAR *str) @ 0x823a70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::Harangue(const WCHAR *str) */

void __thiscall User::Harangue(User *this,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  short sVar4;
  char cVar5;
  __time32_t _Var6;
  undefined4 uVar7;
  longlong lVar8;
  double *pdVar9;
  ulonglong uVar10;
  longlong lVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 in_stack_fffffffffffff738;
  undefined4 uVar16;
  undefined1 local_880 [24];
  undefined1 local_868 [24];
  undefined1 local_850 [24];
  short local_838;
  undefined1 local_836 [2070];
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffff738 >> 0x20);
  if ((DAT_0e6c7948 & 1) == 0) {
    DAT_0e6c7948 = DAT_0e6c7948 | 1;
    _DAT_0e6c7944 = FUN_00401500(u_void_User__Harangue_const_WCHAR___00a82b30);
  }
  uVar15 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
  iVar14 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar14 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar14) * 8) =
       u_void_User__Harangue_const_WCHAR___00a82b30;
  if (DAT_00c6b8af == '\0') {
    if (this[0x2bb8] == (User)0x0) {
      cVar5 = (**(code **)(*(longlong *)this + 0x4e8))();
      if (cVar5 == '\0') {
        if (*(int *)(*(longlong *)(this + 0x588) + 0xa0) == 2) {
          _Var6 = _time32((__time32_t *)0x0);
          if (_Var6 - *(int *)(this + 0x2840) < 10) {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                 0x4c158) * 4) + -1;
          }
          else {
            local_838 = 0;
            FUN_00912310(local_836,0,0x7fe);
            FUN_00915dd0(&local_838,0x400);
            iVar14 = 0;
            lVar11 = -1;
            psVar12 = &local_838;
            do {
              if (lVar11 == 0) break;
              lVar11 = lVar11 + -1;
              sVar4 = *psVar12;
              psVar12 = psVar12 + 1;
            } while (sVar4 != 0);
            if (lVar11 != -2) {
              psVar12 = &local_838;
              do {
                if (*psVar12 == 0x2c) {
                  *psVar12 = 0x20;
                }
                iVar14 = iVar14 + 1;
                psVar12 = psVar12 + 1;
                uVar10 = 0xffffffffffffffff;
                psVar13 = &local_838;
                do {
                  if (uVar10 == 0) break;
                  uVar10 = uVar10 - 1;
                  sVar4 = *psVar13;
                  psVar13 = psVar13 + 1;
                } while (sVar4 != 0);
              } while ((ulonglong)(longlong)iVar14 < ~uVar10 - 1);
            }
            lVar11 = *(longlong *)(this + 0x588);
            lVar8 = (**(code **)(*(longlong *)this + 0xa8))(this,local_850);
            dVar1 = *(double *)(lVar8 + 0x10);
            lVar8 = (**(code **)(*(longlong *)this + 0xa8))(this,local_880);
            dVar2 = *(double *)(lVar8 + 8);
            pdVar9 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_868);
            dVar3 = *pdVar9;
            uVar7 = (**(code **)(*(longlong *)this + 0x2c8))(this);
            FUN_0064dc60(&DAT_06f90a90,9,u__d__d__d__d__d__d__s__s__s_00a20560,0x11,
                         CONCAT44(uVar16,uVar7),0,(int)dVar3,(int)dVar2,(int)dVar1,&local_838,
                         lVar11 + 200,&DAT_00976b04);
            *(__time32_t *)(this + 0x2840) = _Var6;
            BroadCastToAllUser(s_cddSS_0098ee68,0x4a,*(undefined4 *)(this + 0x24),0x11,
                               *(longlong *)(this + 0x588) + 200,param_2);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                 0x4c158) * 4) + -1;
          }
        }
        else {
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                               0x4c158) * 4) + -1;
        }
      }
      else {
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x256);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
    else {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x3a4);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8)
                                   + 0x4c158) * 4) + -1;
    }
  }
  else {
    FUN_00410920(*(undefined8 *)(this + 0x2670),599);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

