// void CDB::RequestChangeSubJobForNpc(User *pUser, int nNpcIndex, int nUserIndex, int nSubJobId) @ 0x534030 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestChangeSubJobForNpc(User *pUser, int nNpcIndex, int nUserIndex, int nSubJobId) */

void __thiscall
CDB::RequestChangeSubJobForNpc(CDB *this,User *pUser,int nNpcIndex,int nUserIndex,int nSubJobId)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_011114ec & 1) == 0) {
    DAT_011114ec = DAT_011114ec | 1;
    _DAT_011114e8 = FUN_00401500(u_void_CDB__RequestChangeSubJobFor_009c6ce0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestChangeSubJobFor_009c6ce0;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x161f,0x15);
  lVar5 = *(longlong *)this;
  lVar2 = *(longlong *)(pUser + 0x588);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  uVar4 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar5 + 0x78))
            (this,s_cdddddddffdddddd_009c6c18,0xf1,uVar4,uVar3,0,nNpcIndex,nUserIndex,nSubJobId,
             *(undefined4 *)(lVar2 + 0x98),*(undefined8 *)(lVar2 + 0x188),
             *(undefined8 *)(lVar2 + 400),*(undefined4 *)(lVar2 + 0x120),
             *(undefined4 *)(lVar2 + 0x11c),*(undefined4 *)(lVar2 + 0x444),
             *(undefined4 *)(lVar2 + 0x434),*(undefined4 *)(lVar2 + 0x438),
             *(undefined4 *)(lVar2 + 0x43c),uVar7);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

