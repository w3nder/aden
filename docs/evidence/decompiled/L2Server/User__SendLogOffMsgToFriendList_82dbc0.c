// void User::SendLogOffMsgToFriendList() @ 0x82dbc0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendLogOffMsgToFriendList() */

void __thiscall User::SendLogOffMsgToFriendList(User *this)

{
  int iVar1;
  CSocket *pCVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 *in_stack_ffffffffffffdef8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 local_20e8;
  undefined4 local_20e4;
  undefined4 local_20e0;
  undefined4 local_20dc;
  CFriends *local_20d8;
  undefined4 local_20d0;
  undefined8 *local_20c8;
  undefined4 local_20c0;
  undefined8 local_20b8;
  undefined1 local_20a8 [112];
  char local_2038 [8216];
  
  local_20b8 = 0xfffffffffffffffe;
  if ((DAT_0e6c7a38 & 1) == 0) {
    DAT_0e6c7a38 = DAT_0e6c7a38 | 1;
    _DAT_0e6c7a34 = FUN_00401500(u_void_User__SendLogOffMsgToFriend_00a83d10);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SendLogOffMsgToFriend_00a83d10;
  FUN_0054e510(this,&local_20d8);
  if (local_20d8 != (CFriends *)0x0) {
    local_20dc = 0;
    uVar3 = CFriends::GetFriendList(local_20d8,0x2000,local_2038,(int)&local_20dc);
    pcVar5 = local_2038;
    if (0 < (int)uVar3) {
      uVar7 = (ulonglong)uVar3;
      do {
        local_20e8 = 0;
        local_20e0 = 0;
        local_20e4 = 0;
        puVar9 = &local_20e0;
        in_stack_ffffffffffffdef8 = local_20a8;
        pcVar5 = (char *)::Disassemble(pcVar5,&DAT_009cabc8,&local_20e8,100,
                                       in_stack_ffffffffffffdef8,puVar9,&local_20e4);
        uVar10 = (undefined4)((ulonglong)puVar9 >> 0x20);
        FUN_00479090(&DAT_0e4e7160,&local_20c8,local_20e8);
        if (local_20c8 != (undefined8 *)0x0) {
          in_stack_ffffffffffffdef8 = (undefined1 *)(*(longlong *)(this + 0x588) + 200);
          pCVar2 = (CSocket *)local_20c8[0x4ce];
          uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
          CSocket::Send(pCVar2,&DAT_009de2d8,0xfc,0,in_stack_ffffffffffffdef8,CONCAT44(uVar10,uVar4)
                       );
        }
        if (local_20c8 != (undefined8 *)0x0) {
          in_stack_ffffffffffffdef8 =
               (undefined1 *)((ulonglong)in_stack_ffffffffffffdef8 & 0xffffffffffffff00);
          (**(code **)*local_20c8)
                    (local_20c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_20c0,
                     in_stack_ffffffffffffdef8);
          local_20c8 = (undefined8 *)0x0;
        }
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  if (local_20d8 != (CFriends *)0x0) {
    (*(code *)**(undefined8 **)local_20d8)
              (local_20d8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_20d0,
               (ulonglong)in_stack_ffffffffffffdef8 & 0xffffffffffffff00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

