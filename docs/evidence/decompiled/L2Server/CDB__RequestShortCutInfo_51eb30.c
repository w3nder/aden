// void CDB::RequestShortCutInfo(User *pUser) const @ 0x51eb30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestShortCutInfo(User *pUser) const */

void __thiscall CDB::RequestShortCutInfo(CDB *this,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_01110e94 & 1) == 0) {
    DAT_01110e94 = DAT_01110e94 | 1;
    _DAT_01110e90 = FUN_00401500(u_void_CDB__RequestShortCutInfo_Us_009bbff0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestShortCutInfo_Us_009bbff0;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x6a6,0x15);
  lVar5 = *(longlong *)this;
  lVar2 = param_2[0xb1];
  uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
  uVar4 = (**(code **)(*param_2 + 0x780))(param_2);
  (**(code **)(lVar5 + 0x78))
            (this,&DAT_00985390,0xf,uVar4,uVar3,*(undefined4 *)(lVar2 + 0x98),uVar7);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

