// void CDB::RequestGetPledgeEmblem(User *pUser, unsigned int nPledgeEmblemDbId) @ 0x523a90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestGetPledgeEmblem(User *pUser, unsigned int nPledgeEmblemDbId) */

void __thiscall CDB::RequestGetPledgeEmblem(CDB *this,User *pUser,uint nPledgeEmblemDbId)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0111101c & 1) == 0) {
    DAT_0111101c = DAT_0111101c | 1;
    _DAT_01111018 = FUN_00401500(u_void_CDB__RequestGetPledgeEmblem_009be580);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestGetPledgeEmblem_009be580;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0xa40,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar3 + 0x78))(this,&DAT_009b49a8,0xf7,0x1b,uVar2,nPledgeEmblemDbId,uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

