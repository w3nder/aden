// bool CDB::InitCacheD() @ 0x51aec0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CDB::InitCacheD() */

bool __thiscall CDB::InitCacheD(CDB *this)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  CDBSocket *pCVar4;
  CIOSocket *this_00;
  longlong lVar5;
  ulonglong uVar6;
  undefined2 local_48;
  undefined2 local_46;
  undefined4 local_44;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  
  if ((DAT_01110d9c & 1) == 0) {
    DAT_01110d9c = DAT_01110d9c | 1;
    _DAT_01110d98 = FUN_00401500(u_bool_CDB__InitCacheD___009ba5e0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CDB__InitCacheD___009ba5e0;
  uVar3 = Ordinal_23(2);
  local_48 = 2;
  this_00 = (CIOSocket *)0x0;
  local_44 = 0;
  local_46 = 0;
  iVar2 = Ordinal_2(uVar3,&local_48,0x10);
  if (iVar2 == -1) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Can_t_bind_socket_to_cache_serve_009a6f30);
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
    local_48 = 2;
    local_44 = DAT_00c6b6dc;
    local_46 = Ordinal_9(DAT_00c6b6b4);
    iVar2 = Ordinal_4(uVar3,&local_48,0x10);
    if (iVar2 == -1) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Can_t_connect_to_cache_server_009ba5a0);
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
      FUN_0064dc60(&DAT_06f90a90,0,u_Connected_to_cache_server_009ba568);
      pCVar4 = (CDBSocket *)FUN_00670140(&DAT_01557e00,200,1,u_CDBSocket_009ba0c0);
      LOCK();
      (&DAT_06f92320)[DAT_0111197c] = (&DAT_06f92320)[DAT_0111197c] + 1;
      UNLOCK();
      lVar5 = (longlong)DAT_0111197c;
      (&DAT_06fd2320)[lVar5] = s_CDBSocket_009ba0b0;
      (&DAT_07052320)[lVar5] = 200;
      if (pCVar4 == (CDBSocket *)0x0) {
        DAT_01048908 = (CIOSocket *)0x0;
      }
      else {
        DAT_01048908 = (CIOSocket *)CDBSocket::CDBSocket(pCVar4,uVar3,PTR_DAT_00bf0338);
      }
      CIOSocket::Initialize(DAT_01048908);
      uVar3 = Ordinal_23(2);
      local_38 = 2;
      local_34 = 0;
      local_36 = 0;
      iVar2 = Ordinal_2(uVar3,&local_38,0x10);
      if (iVar2 == -1) {
        FUN_0064dc60(&DAT_06f90a90,2,u_Can_t_bind_socket_to_cache_serve_009a6f30);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8)
                                     + 0x4c158) * 4) + -1;
        bVar1 = false;
      }
      else {
        local_38 = 2;
        local_34 = DAT_00c6b6dc;
        local_36 = Ordinal_9(DAT_00c6b6b4);
        iVar2 = Ordinal_4(uVar3,&local_38,0x10);
        if (iVar2 == -1) {
          FUN_0064dc60(&DAT_06f90a90,2,u_Can_t_connect_to_cache_server_009ba5a0);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                         0x4c158) * 4) + -1;
          bVar1 = false;
        }
        else {
          pCVar4 = (CDBSocket *)FUN_00670140(&DAT_01557e00,200,1,u_CDBSocket_009ba0c0);
          LOCK();
          (&DAT_06f92320)[DAT_0111197c] = (&DAT_06f92320)[DAT_0111197c] + 1;
          UNLOCK();
          lVar5 = (longlong)DAT_0111197c;
          (&DAT_06fd2320)[lVar5] = s_CDBSocket_009ba0b0;
          (&DAT_07052320)[lVar5] = 200;
          if (pCVar4 != (CDBSocket *)0x0) {
            this_00 = (CIOSocket *)CDBSocket::CDBSocket(pCVar4,uVar3,PTR_DAT_00bf0338);
          }
          _DAT_01048910 = this_00;
          CIOSocket::Initialize(this_00);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                         0x4c158) * 4) + -1;
          bVar1 = true;
        }
      }
    }
  }
  return bVar1;
}

