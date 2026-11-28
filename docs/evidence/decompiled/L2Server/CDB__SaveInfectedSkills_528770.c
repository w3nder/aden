// void CDB::SaveInfectedSkills(int nUserDbid, int nNumber, int nBufLen1, char* pBuf1) const @ 0x528770 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SaveInfectedSkills(int nUserDbid, int nNumber, int nBufLen1, char* pBuf1) const */

void __thiscall
CDB::SaveInfectedSkills
          (CDB *this,undefined4 param_2,int param_3,undefined4 param_4,undefined8 param_5)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar4;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  if ((DAT_0111119c & 1) == 0) {
    DAT_0111119c = DAT_0111119c | 1;
    _DAT_01111198 = FUN_00401500(u_void_CDB__SaveInfectedSkills_int_009c0cc0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__SaveInfectedSkills_int_009c0cc0;
  if (param_3 < 1) {
    (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00979998,0x80,param_2,0);
  }
  else {
    (**(code **)(*(longlong *)this + 0x78))
              (this,&DAT_009bd6c8,0x80,param_2,CONCAT44(uVar4,param_3),param_4,param_5);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

