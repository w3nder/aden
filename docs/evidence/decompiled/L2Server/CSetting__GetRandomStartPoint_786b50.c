// FVector CSetting::GetRandomStartPoint(ClassType ct) @ 0x786b50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* FVector CSetting::GetRandomStartPoint(ClassType ct) */

undefined8 __thiscall
CSetting::GetRandomStartPoint(CSetting *this,undefined8 param_2,byte param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0e285f60 & 1) == 0) {
    DAT_0e285f60 = DAT_0e285f60 | 1;
    _DAT_0e285f5c = FUN_00401500(u_FVector_CSetting__GetRandomStart_00a59a60);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_FVector_CSetting__GetRandomStart_00a59a60;
  GetRandomStartPoint(this,param_2,1L << (param_3 & 0x3f),param_4,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return param_2;
}

