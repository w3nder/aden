// void CDB::SendSetLoginAnnounce(int nAnnounceId, WCHAR* szAnnounce) @ 0x522610 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SendSetLoginAnnounce(int nAnnounceId, WCHAR* szAnnounce) */

void __thiscall CDB::SendSetLoginAnnounce(CDB *this,int nAnnounceId,WCHAR *szAnnounce)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01110fac & 1) == 0) {
    DAT_01110fac = DAT_01110fac | 1;
    _DAT_01110fa8 = FUN_00401500(u_void_CDB__SendSetLoginAnnounce_i_009bda30);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__SendSetLoginAnnounce_i_009bda30;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00996048,0x36,nAnnounceId,szAnnounce);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

