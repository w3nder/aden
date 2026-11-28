// void CDB::PingOneAdenaDrop(User* pUser1, int nStartTime) @ 0x528370 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::PingOneAdenaDrop(User* pUser1, int nStartTime) */

void __thiscall CDB::PingOneAdenaDrop(CDB *this,User *pUser1,int nStartTime)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  __time32_t _Var5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong *in_R9;
  longlong *in_stack_00000028;
  double *in_stack_00000030;
  int in_stack_00000038;
  undefined4 in_stack_00000040;
  
  if ((DAT_0111118c & 1) == 0) {
    DAT_0111118c = DAT_0111118c | 1;
    _DAT_01111188 = FUN_00401500(u_void_CDB__PingOneAdenaDrop_User__009c0b90);
  }
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar4) * 8) =
       u_void_CDB__PingOneAdenaDrop_User__009c0b90;
  _Var5 = _time32((__time32_t *)0x0);
  (**(code **)(*(longlong *)pUser1 + 8))(pUser1,s___db_cpp_009ba210,0xe88,0x15);
  dVar1 = in_stack_00000030[2];
  dVar2 = in_stack_00000030[1];
  dVar3 = *in_stack_00000030;
  lVar9 = *(longlong *)this;
  uVar6 = (**(code **)(*in_R9 + 0x2c8))();
  uVar7 = (**(code **)(*in_stack_00000028 + 0x2c8))(in_stack_00000028);
  uVar8 = (**(code **)(*in_stack_00000028 + 0x780))(in_stack_00000028);
  (**(code **)(lVar9 + 0x78))
            (this,s_cddddddddddd_009c0b78,0x7e,0,nStartTime,_Var5,(int)dVar3,(int)dVar2,(int)dVar1,
             uVar8,uVar7,uVar6,(in_stack_00000038 + 1) % 0x12,in_stack_00000040);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

