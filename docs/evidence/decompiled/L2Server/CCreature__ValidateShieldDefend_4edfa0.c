// bool CCreature::ValidateShieldDefend() @ 0x4edfa0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateShieldDefend() */

bool __thiscall CCreature::ValidateShieldDefend(CCreature *this)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  double dVar6;
  uint in_stack_ffffffffffffffb8;
  uint uVar7;
  CItem *local_30;
  undefined4 local_28;
  
  if ((DAT_01048628 & 1) == 0) {
    DAT_01048628 = DAT_01048628 | 1;
    _DAT_01048624 = FUN_00401500(u_bool_CCreature__ValidateShieldDe_009b59f0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CCreature__ValidateShieldDe_009b59f0;
  *(undefined8 *)(this + 0xba0) = 0;
  *(undefined8 *)(this + 0xb98) = 0;
  cVar1 = (**(code **)(*(longlong *)this + 0xe0))(this);
  if (cVar1 == '\0') {
    iVar2 = *(int *)(*(longlong *)(this + 0x588) + 0x148);
    if ((((-1 < iVar2) && (iVar2 < DAT_00bf71c0)) &&
        (lVar4 = (longlong)iVar2 * 0x90 + DAT_0e412138, lVar4 != 0)) &&
       (*(int *)(lVar4 + 0x74) == 1)) {
      lVar3 = FUN_0078de20(lVar4);
      *(undefined8 *)(this + 0xba0) = *(undefined8 *)(lVar3 + 0xe0);
      if ((*(int *)(lVar3 + 0x5c) < 6) && (-1 < *(int *)(lVar3 + 0x5c))) {
        FUN_004745f0(&DAT_0e412130,&local_30,*(undefined4 *)(lVar4 + 0x28));
        if (local_30 == (CItem *)0x0) {
          uVar7 = 0x1aa7;
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__ValidateShieldDefend_fa_009b59a0,
                       s___Creature_server_cpp_009b18b8,0x1aa7);
          if (local_30 != (CItem *)0x0) {
            (*(code *)**(undefined8 **)local_30)
                      (local_30,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_28,
                       uVar7 & 0xffffff00);
          }
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                         0x4c158) * 4) + -1;
          return false;
        }
        iVar2 = CItem::EnchantAddValueShield(local_30);
        *(double *)(this + 0xb98) =
             ((double)iVar2 + *(double *)(lVar3 + 0xe8)) * *(double *)(this + 0xa20) +
             *(double *)(this + 0xa28);
        if (local_30 != (CItem *)0x0) {
          (*(code *)**(undefined8 **)local_30)
                    (local_30,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_28,
                     in_stack_ffffffffffffffb8 & 0xffffff00);
        }
      }
      else {
        *(double *)(this + 0xb98) =
             *(double *)(this + 0xa20) * *(double *)(lVar3 + 0xe8) + *(double *)(this + 0xa28);
      }
    }
  }
  else {
    lVar4 = (**(code **)(*(longlong *)this + 0x120))(this);
    *(undefined8 *)(this + 0xba0) = *(undefined8 *)(*(longlong *)(lVar4 + 0x19d0) + 0x218);
    lVar4 = (**(code **)(*(longlong *)this + 0x120))(this);
    *(double *)(this + 0xb98) =
         *(double *)(*(longlong *)(lVar4 + 0x19d0) + 0x220) * *(double *)(this + 0xa20) +
         *(double *)(this + 0xa28);
  }
  dVar6 = (double)(**(code **)(*(longlong *)this + 0x650))(this);
  *(double *)(this + 0xba0) = dVar6 * *(double *)(this + 0x830) * *(double *)(this + 0xba0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

