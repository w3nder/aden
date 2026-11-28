// void CDB::ReqLogoutCharacter(int nUserDbId, int nUseTime, int nPlayTime, SYSTEMTIME * ptmLastSaveTime, in_addr ip) @ 0x51f860 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::ReqLogoutCharacter(int nUserDbId, int nUseTime, int nPlayTime, SYSTEMTIME *
   ptmLastSaveTime, in_addr ip) */

void __thiscall
CDB::ReqLogoutCharacter
          (CDB *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,ushort *param_5,
          undefined8 param_6)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar4;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_01110ed4 & 1) == 0) {
    DAT_01110ed4 = DAT_01110ed4 | 1;
    _DAT_01110ed0 = FUN_00401500(u_void_CDB__ReqLogoutCharacter_int_009bc780);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__ReqLogoutCharacter_int_009bc780;
  FUN_0064dc60(&DAT_06f90a90,3,u_logout_save_time_used____d___d___009bc710,param_2,param_4,param_3,
               CONCAT44(uVar4,(uint)*param_5),CONCAT44(uVar5,(uint)param_5[1]),param_5[3],param_5[4]
               ,param_5[5],param_5[6],uVar6);
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cdddbdddd_009bc6f8,0x17,param_2,param_3,param_4,0x10,param_5,(undefined1)param_6
             ,param_6._1_1_,param_6._2_1_,param_6._3_1_);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

