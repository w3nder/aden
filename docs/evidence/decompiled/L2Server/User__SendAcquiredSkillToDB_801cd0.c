// void User::SendAcquiredSkillToDB(int SkillID, int SkillLevel, bool bMayDown) @ 0x801cd0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendAcquiredSkillToDB(int SkillID, int SkillLevel, bool bMayDown) */

void __thiscall User::SendAcquiredSkillToDB(User *this,int SkillID,int SkillLevel,bool bMayDown)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c73cc & 1) == 0) {
    DAT_0e6c73cc = DAT_0e6c73cc | 1;
    _DAT_0e6c73c8 = FUN_00401500(u_void_User__SendAcquiredSkillToDB_00a7c8d0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SendAcquiredSkillToDB_00a7c8d0;
  FUN_00520a60(&DAT_010488e0,*(undefined4 *)(this + 0x20),SkillID,SkillLevel,bMayDown);
  CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,this,0,1);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

