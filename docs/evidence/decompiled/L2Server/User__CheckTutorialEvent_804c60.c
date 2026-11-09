// void User::CheckTutorialEvent(TutorialClientEventEnum Event) @ 0x804c60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::CheckTutorialEvent(TutorialClientEventEnum Event) */

void __thiscall User::CheckTutorialEvent(User *this,uint param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c749c & 1) == 0) {
    DAT_0e6c749c = DAT_0e6c749c | 1;
    _DAT_0e6c7498 = FUN_00401500(u_void_User__CheckTutorialEvent_Tu_00a7d670);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__CheckTutorialEvent_Tu_00a7d670;
  if ((param_2 & *(uint *)(this + 0x1a34)) != 0) {
    *(uint *)(this + 0x1a34) = ~param_2 & *(uint *)(this + 0x1a34);
    NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_00979998,0x35,
                    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x28),param_2);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

