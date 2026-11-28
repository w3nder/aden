// void CDB::RequestPartyTelBookMark(User * pUser, WCHAR* szBookMarkName) @ 0x521710 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestPartyTelBookMark(User * pUser, WCHAR* szBookMarkName) */

void __thiscall CDB::RequestPartyTelBookMark(CDB *this,User *pUser,WCHAR *szBookMarkName)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_01110f5c & 1) == 0) {
    DAT_01110f5c = DAT_01110f5c | 1;
    _DAT_01110f58 = FUN_00401500(u_void_CDB__RequestPartyTelBookMar_009bd450);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestPartyTelBookMar_009bd450;
  if (pUser == (User *)0x0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x8d8,0x15);
    lVar4 = *(longlong *)this;
    uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
    uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
    (**(code **)(lVar4 + 0x78))(this,&DAT_0098e138,0x59,uVar3,uVar2,szBookMarkName,uVar6);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

