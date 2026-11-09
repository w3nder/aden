// bool User::DestroyQuest(int nQuestID) @ 0x827980 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::DestroyQuest(int nQuestID) */

bool __thiscall User::DestroyQuest(User *this,int nQuestID)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  double local_60;
  double local_58;
  double local_50;
  
  if ((DAT_0e6c7998 & 1) == 0) {
    DAT_0e6c7998 = DAT_0e6c7998 | 1;
    _DAT_0e6c7994 = FUN_00401500(u_bool_User__DestroyQuest_int_nQue_00a82f70);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__DestroyQuest_int_nQue_00a82f70;
  CQuestItemDB::DestroyQuestItem(&DAT_06f8a858,this,nQuestID,false);
  cVar2 = CSharedCreatureData::RemoveMemo(*(undefined8 *)(this + 0x588),nQuestID);
  if (cVar2 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    SendQuestList(this);
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_60);
    lVar5 = *(longlong *)(this + 0x588);
    uVar3 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009903a0,0x133,uVar4,uVar3,
                 (int)local_60,(int)local_58,(int)local_50,*(undefined4 *)(lVar5 + 0xbc),
                 *(undefined4 *)(lVar5 + 0xc4),*(undefined4 *)(lVar5 + 0xc0),
                 *(undefined4 *)(lVar5 + 0x444),nQuestID,lVar5 + 200,this + 0x27fc);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x4c158) * 4) =
         *(int *)(&DAT_01579d70 +
                 (longlong)
                 *(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                         0x4c158) * 4) + -1;
  }
  return cVar2 != '\0';
}

