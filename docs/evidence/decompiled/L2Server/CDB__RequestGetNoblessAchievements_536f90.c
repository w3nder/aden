// void CDB::RequestGetNoblessAchievements(int nCharId, int nWantCount) @ 0x536f90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestGetNoblessAchievements(int nCharId, int nWantCount) */

void __thiscall CDB::RequestGetNoblessAchievements(CDB *this,int nCharId,int nWantCount)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_011115d4 & 1) == 0) {
    DAT_011115d4 = DAT_011115d4 | 1;
    _DAT_011115d0 = FUN_00401500(u_void_CDB__RequestGetNoblessAchie_009c83a0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestGetNoblessAchie_009c83a0;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_009b49a8,0xf7,0x1e,nCharId,nWantCount,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

