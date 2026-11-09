// void User::TimerExpiredOnPartyMatching() @ 0x80d550 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::TimerExpiredOnPartyMatching() */

void __thiscall User::TimerExpiredOnPartyMatching(User *this)

{
  int iVar1;
  undefined4 uVar2;
  CPartyMatchingRequest *pCVar3;
  undefined8 in_RDX;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 uVar6;
  User *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0e6c7680 & 1) == 0) {
    DAT_0e6c7680 = DAT_0e6c7680 | 1;
    _DAT_0e6c767c =
         FUN_00401500(u_void_User__TimerExpiredOnPartyMa_00a7fa60,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__TimerExpiredOnPartyMa_00a7fa60;
  if ((*(int *)(this + 0x2b60) == -1) && (this[0x2b64] != (User)0x0)) {
    *(undefined4 *)(this + 0x2b60) = 0;
  }
  iVar1 = *(int *)(this + 0x2b60);
  if ((iVar1 != -1) && (iVar1 == (iVar1 / 10) * 10)) {
    if (this[0x2b64] != (User)0x0) {
      lVar4 = *(longlong *)(this + 0x588);
      local_28 = *(User **)(lVar4 + 8);
      local_20 = *(undefined8 *)(lVar4 + 0x10);
      local_18 = *(undefined8 *)(lVar4 + 0x18);
      iVar1 = CSetting::GetRestartPointSys((CSetting *)&DAT_0e285f90,0,&local_28,1);
      if (*(int *)(this + 0x2b68) != iVar1) {
        local_20 = CONCAT44(local_20._4_4_,0x1a);
        local_28 = this;
        (**(code **)(*(longlong *)this + 8))
                  (this,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,0x1a,uVar6,&local_28);
        pCVar3 = (CPartyMatchingRequest *)FUN_004432d0();
        CPartyMatchingRequest::OnChangeLocation(pCVar3,&local_28);
        lVar4 = *(longlong *)(this + 0x588);
        local_28 = *(User **)(lVar4 + 8);
        local_20 = *(undefined8 *)(lVar4 + 0x10);
        local_18 = *(undefined8 *)(lVar4 + 0x18);
        uVar2 = CSetting::GetRestartPointSys((CSetting *)&DAT_0e285f90,0,&local_28,1);
        *(undefined4 *)(this + 0x2b68) = uVar2;
        goto LAB_0080d730;
      }
    }
    *(undefined4 *)(this + 0x2b60) = 0xffffffff;
  }
LAB_0080d730:
  if ((*(int *)(this + 0x2b60) != -1) &&
     (iVar1 = *(int *)(this + 0x2b60) + 1, *(int *)(this + 0x2b60) = iVar1, iVar1 == 0x989681)) {
    *(undefined4 *)(this + 0x2b60) = 1;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

