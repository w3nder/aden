// bool CDB::InitAuthD() @ 0x51b2f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CDB::InitAuthD() */

bool __thiscall CDB::InitAuthD(CDB *this)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  CDBSocket *pCVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  
  if ((DAT_01110da4 & 1) == 0) {
    DAT_01110da4 = DAT_01110da4 | 1;
    _DAT_01110da0 = FUN_00401500(u_bool_CDB__InitAuthD___009ba6f8);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CDB__InitAuthD___009ba6f8;
  uVar3 = Ordinal_23(2);
  local_28 = 2;
  local_24 = 0;
  local_26 = 0;
  iVar2 = Ordinal_2(uVar3,&local_28,0x10);
  if (iVar2 == -1) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Can_t_bind_socket_to_auth_server_009ba6b0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar1 = false;
  }
  else {
    local_28 = 2;
    local_24 = DAT_00c6b72c;
    local_26 = Ordinal_9(DAT_00c6b704);
    iVar2 = Ordinal_4(uVar3,&local_28,0x10);
    if (iVar2 == -1) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Can_t_connect_to_auth_server_009ba670);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      bVar1 = false;
    }
    else {
      FUN_0064dc60(&DAT_06f90a90,0,u_Connected_to_auth_server_009ba638);
      pCVar4 = (CDBSocket *)FUN_00670140(&DAT_01557e00,200,1,u_CDBSocket_009ba0c0);
      LOCK();
      (&DAT_06f92320)[DAT_0111197c] = (&DAT_06f92320)[DAT_0111197c] + 1;
      UNLOCK();
      lVar5 = (longlong)DAT_0111197c;
      (&DAT_06fd2320)[lVar5] = s_CDBSocket_009ba0b0;
      (&DAT_07052320)[lVar5] = 200;
      if (pCVar4 == (CDBSocket *)0x0) {
        DAT_01048918 = (CIOSocket *)0x0;
      }
      else {
        DAT_01048918 = (CIOSocket *)
                       CDBSocket::CDBSocket(pCVar4,uVar3,&PTR_AuthRequestAboutToPlay_00befbf0);
      }
      DAT_010488c0 = 0;
      CIOSocket::Initialize(DAT_01048918);
      DAT_00c6b87a = 1;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      bVar1 = true;
    }
  }
  return bVar1;
}

