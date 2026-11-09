// FUN_52df80() @ 0x52df80 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0052df80(longlong *param_1,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01111334 & 1) == 0) {
    DAT_01111334 = DAT_01111334 | 1;
    _DAT_01111330 = FUN_00401500(u_RequestLoadPlayTime_009c3718);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_RequestLoadPlayTime_009c3718;
  (**(code **)(*param_1 + 0x78))(param_1,&DAT_0098d7b8,0xc4,param_2,uVar4);
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
}

