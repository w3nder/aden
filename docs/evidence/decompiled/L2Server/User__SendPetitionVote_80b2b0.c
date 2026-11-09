// void User::SendPetitionVote(int *arVoteNumber, int nVoteCount, WCHAR *wszVoteMessage, int nMsgSize) @ 0x80b2b0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendPetitionVote(int *arVoteNumber, int nVoteCount, WCHAR *wszVoteMessage, int
   nMsgSize) */

void __thiscall
User::SendPetitionVote
          (User *this,int *arVoteNumber,int nVoteCount,WCHAR *wszVoteMessage,int nMsgSize)

{
  User *pUVar1;
  CSocket *pCVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  User *pUVar8;
  undefined8 uVar9;
  char local_2058 [8216];
  
  uVar9 = 0xfffffffffffffffe;
  lVar7 = (longlong)nVoteCount;
  if ((DAT_0e6c760c & 1) == 0) {
    DAT_0e6c760c = DAT_0e6c760c | 1;
    _DAT_0e6c7608 = FUN_00401500(u_void_User__SendPetitionVote_int___00a7f360);
  }
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar4) * 8) =
       u_void_User__SendPetitionVote_int___00a7f360;
  if ((*(int *)(this + 0x2668) == 0) || (pUVar1 = this + 0x2658, pUVar1 == (User *)0x0)) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else {
    *(undefined4 *)(this + 0x2668) = 0;
    FUN_00912310(local_2058,0,0x2000);
    pUVar8 = pUVar1;
    uVar3 = ::Assemble(local_2058,0x2000,&DAT_00a50084,0xe,pUVar1,nVoteCount,uVar9);
    uVar5 = 0;
    if (0 < (int)uVar3) {
      uVar5 = (ulonglong)uVar3;
    }
    lVar6 = 0;
    if (0 < lVar7) {
      do {
        iVar4 = ::Assemble(local_2058 + uVar5,0x2000 - (int)uVar5,&DAT_009951d8,arVoteNumber[lVar6],
                           pUVar8,nVoteCount,uVar9);
        if (0 < iVar4) {
          uVar5 = (ulonglong)(uint)((int)uVar5 + iVar4);
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < lVar7);
    }
    iVar4 = ::Assemble(local_2058 + uVar5,0x2000 - (int)uVar5,&DAT_00a7f358,nMsgSize,wszVoteMessage,
                       nVoteCount,uVar9);
    if (0 < iVar4) {
      uVar5 = (ulonglong)(uint)((int)uVar5 + iVar4);
    }
    CPetitionCli::RequestFeedback(&DAT_0e1f9ac0,(int)uVar5,local_2058);
    *(undefined8 *)pUVar1 = 0;
    *(undefined4 *)(this + 0x2660) = 0;
    *(undefined2 *)(this + 0x2664) = 0;
    this[0x2666] = (User)0x0;
    pCVar2 = *(CSocket **)(this + 0x2670);
    if ((DAT_00c01a2c & 1) == 0) {
      DAT_00c01a2c = DAT_00c01a2c | 1;
      _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
    }
    uVar5 = (ulonglong)_tls_index;
    lVar7 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
    iVar4 = *(int *)(&DAT_01579d70 + lVar7 * 4);
    *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar4 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar4) * 8) =
         u_void_SendSystemMessage_unsigned_i_009799a0;
    CSocket::Send(pCVar2,&DAT_00979998,100,0x4e6,0);
    lVar7 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
  }
  return;
}

