// void User::SendDeleteObject(CObject* pObject) @ 0x8110e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendDeleteObject(CObject* pObject) */

void __thiscall User::SendDeleteObject(User *this,CObject *pObject)

{
  int iVar1;
  char cVar2;
  CLostTargetMessage *pCVar3;
  CIOCPMessage *this_00;
  ulonglong uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined **local_38;
  int local_30;
  
  if ((DAT_0e6c7730 & 1) == 0) {
    DAT_0e6c7730 = DAT_0e6c7730 | 1;
    _DAT_0e6c772c = FUN_00401500(u_void_User__SendDeleteObject_CObj_00a80290);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SendDeleteObject_CObj_00a80290;
  if (pObject == (CObject *)0x0) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else {
    uVar5 = 0;
    if (*(int *)(this + 0xcd0) == *(int *)(pObject + 0x24)) {
      (**(code **)(*(longlong *)this + 0x630))(this,0,0);
      pCVar3 = (CLostTargetMessage *)FUN_00670140(&DAT_01557e00,0x28,1,u_CIOObject_009b1488);
      LOCK();
      (&DAT_06f92320)[DAT_039a8408] = (&DAT_06f92320)[DAT_039a8408] + 1;
      UNLOCK();
      lVar6 = (longlong)DAT_039a8408;
      (&DAT_06fd2320)[lVar6] = s____CIOObject_009b1475 + 3;
      (&DAT_07052320)[lVar6] = 0x18;
      if (pCVar3 == (CLostTargetMessage *)0x0) {
        this_00 = (CIOCPMessage *)0x0;
      }
      else {
        this_00 = (CIOCPMessage *)CLostTargetMessage::CLostTargetMessage(pCVar3,this,pObject);
      }
      CIOCPMessage::Post(this_00,0);
    }
    if (*(int *)(pObject + 0x24) == *(int *)(this + 0xce4)) {
      local_38 = &PTR_LAB_00a7b600;
      local_30 = *(int *)(pObject + 0x24);
      AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),FUN_006a4220,
                    &local_38);
    }
    cVar2 = (**(code **)(*(longlong *)pObject + 0xe0))(pObject);
    if (cVar2 != '\0') {
      lVar6 = (**(code **)(*(longlong *)pObject + 0x120))(pObject);
      if (*(char *)(lVar6 + 0x1a3c) != '\0') {
        uVar5 = 1;
      }
    }
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00979998,0x12,*(undefined4 *)(pObject + 0x24),
                  uVar5);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

