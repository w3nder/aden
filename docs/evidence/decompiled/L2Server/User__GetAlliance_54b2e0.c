// CAlliance *User::GetAlliance() @ 0x54b2e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAlliance *User::GetAlliance() */

CAlliance * __thiscall User::GetAlliance(User *this)

{
  int iVar1;
  CAlliance *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01111b8c & 1) == 0) {
    DAT_01111b8c = DAT_01111b8c | 1;
    _DAT_01111b88 = FUN_00401500(u_CAlliance__User__GetAlliance___009d0968);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CAlliance__User__GetAlliance___009d0968;
  lVar3 = GetPledge(this);
  if (lVar3 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    pCVar2 = (CAlliance *)0x0;
  }
  else {
    pCVar2 = ::GetAlliance();
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return pCVar2;
}

