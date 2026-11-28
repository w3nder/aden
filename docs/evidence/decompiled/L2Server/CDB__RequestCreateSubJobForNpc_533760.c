// void CDB::RequestCreateSubJobForNpc(User *pUser, int nNpcIndex, int nUserIndex, int nNewSubJobId, int nNewClass) @ 0x533760 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCreateSubJobForNpc(User *pUser, int nNpcIndex, int nUserIndex, int nNewSubJobId,
   int nNewClass) */

void __thiscall
CDB::RequestCreateSubJobForNpc
          (CDB *this,User *pUser,int nNpcIndex,int nUserIndex,int nNewSubJobId,int nNewClass)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_011114cc & 1) == 0) {
    DAT_011114cc = DAT_011114cc | 1;
    _DAT_011114c8 = FUN_00401500(u_void_CDB__RequestCreateSubJobFor_009c6920);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestCreateSubJobFor_009c6920;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x15a7,0x15);
  lVar5 = *(longlong *)this;
  lVar2 = *(longlong *)(pUser + 0x588);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  uVar4 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar5 + 0x78))
            (this,s_cddddddddffdddddd_009c6838,0xef,uVar4,uVar3,0,nNpcIndex,nUserIndex,nNewSubJobId,
             nNewClass,*(undefined4 *)(lVar2 + 0x98),*(undefined8 *)(lVar2 + 0x188),
             *(undefined8 *)(lVar2 + 400),*(undefined4 *)(lVar2 + 0x120),
             *(undefined4 *)(lVar2 + 0x11c),*(undefined4 *)(lVar2 + 0x444),
             *(undefined4 *)(lVar2 + 0x434),*(undefined4 *)(lVar2 + 0x438),
             *(undefined4 *)(lVar2 + 0x43c));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

