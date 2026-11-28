// void CDB::CreatePet(int nUserSID, int nUserDBID, int nNpcCollarClassID, int nNpcClassID, int nExp, int nLevel, double dHP, double dMP) @ 0x529570 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::CreatePet(int nUserSID, int nUserDBID, int nNpcCollarClassID, int nNpcClassID, int
   nExp, int nLevel, double dHP, double dMP) */

void __thiscall
CDB::CreatePet(CDB *this,int nUserSID,int nUserDBID,int nNpcCollarClassID,int nNpcClassID,int nExp,
              int nLevel,double dHP,double dMP)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 in_stack_00000050;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_011111d4 & 1) == 0) {
    DAT_011111d4 = DAT_011111d4 | 1;
    _DAT_011111d0 = FUN_00401500(u_void_CDB__CreatePet_int_nUserSID_009c13a0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__CreatePet_int_nUserSID_009c13a0;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cddddddffd_009c1388,0x87,nUserSID,nUserDBID,nNpcCollarClassID,nNpcClassID,nExp,
             nLevel,dHP,dMP,in_stack_00000050,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

