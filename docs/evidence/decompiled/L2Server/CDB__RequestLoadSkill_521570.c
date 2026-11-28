// void CDB::RequestLoadSkill(User * pUser) const @ 0x521570 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadSkill(User * pUser) const */

void __thiscall CDB::RequestLoadSkill(CDB *this,longlong *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_01110f54 & 1) == 0) {
    DAT_01110f54 = DAT_01110f54 | 1;
    _DAT_01110f50 = FUN_00401500(u_void_CDB__RequestLoadSkill_User___009bd3c0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadSkill_User___009bd3c0;
  if (param_2 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x8a7,0x15);
    lVar4 = *(longlong *)this;
    uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
    uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
    (**(code **)(lVar4 + 0x78))(this,&DAT_00979998,0x2d,uVar3,uVar2);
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

