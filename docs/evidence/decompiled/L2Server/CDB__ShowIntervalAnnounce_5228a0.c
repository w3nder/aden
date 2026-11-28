// void CDB::ShowIntervalAnnounce(CUserSocket * pSocket) @ 0x5228a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::ShowIntervalAnnounce(CUserSocket * pSocket) */

void __thiscall CDB::ShowIntervalAnnounce(CDB *this,CUserSocket *pSocket)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01110fbc & 1) == 0) {
    DAT_01110fbc = DAT_01110fbc | 1;
    _DAT_01110fb8 = FUN_00401500(u_void_CDB__ShowIntervalAnnounce_C_009bdb90);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__ShowIntervalAnnounce_C_009bdb90;
  (**(code **)(**(longlong **)(pSocket + 0x158) + 8))
            (*(longlong **)(pSocket + 0x158),s___db_cpp_009ba210,0x992,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(**(longlong **)(pSocket + 0x158) + 0x780))();
  (**(code **)(lVar3 + 0x78))(this,&DAT_00979998,0xb6,uVar2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

