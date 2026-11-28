// void CDB::LoadSelectedCharacter(int nCharDBID) @ 0x522ff0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::LoadSelectedCharacter(int nCharDBID) */

void __thiscall CDB::LoadSelectedCharacter(CDB *this,int nCharDBID)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *in_R8;
  short in_R9W;
  ulonglong uVar4;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000038;
  
  if ((DAT_01110fe4 & 1) == 0) {
    DAT_01110fe4 = DAT_01110fe4 | 1;
    _DAT_01110fe0 = FUN_00401500(u_void_CDB__LoadSelectedCharacter__009bdf60);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__LoadSelectedCharacter__009bdf60;
  if (in_R9W == 0) {
    lVar3 = *(longlong *)this;
    uVar2 = (**(code **)(*in_R8 + 0xd8))();
    (**(code **)(lVar3 + 0x78))(this,&DAT_009bdf48,0x39,nCharDBID,uVar2,0);
  }
  else {
    lVar3 = *(longlong *)this;
    uVar2 = (**(code **)(*in_R8 + 0xd8))();
    (**(code **)(lVar3 + 0x78))
              (this,s_cddhddd_009bdf50,0x39,nCharDBID,uVar2,(int)in_R9W,in_stack_00000028,
               in_stack_00000030,in_stack_00000038);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

