// CSocket* NPCServer::Connect(char* pszAddress,int nPort,CSocket* (*Allocator)(SOCKET)) @ 0x5814d0 (L2NPC.exe)

/* CSocket* NPCServer::Connect(char* pszAddress,int nPort,CSocket* (*Allocator)(SOCKET)) */

CIOSocket * __thiscall NPCServer::Connect(undefined8 param_1,undefined8 param_2,undefined2 param_3)

{
  int iVar1;
  CServerSocket *pCVar2;
  CIOSocket *this;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  
  if ((DAT_09d509c4 & 1) == 0) {
    DAT_09d509c4 = DAT_09d509c4 | 1;
    DAT_09d509c0 = FUN_0041abd0(
                               L"CSocket* NPCServer::Connect(char* pszAddress,int nPort,CSocket* (*Allocator)(SOCKET))"
                               );
    uVar6 = (undefined2)DAT_09d509c0;
  }
  else {
    uVar6 = (undefined2)DAT_09d509c0;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"CSocket* NPCServer::Connect(char* pszAddress,int nPort,CSocket* (*Allocator)(SOCKET))";
  lVar4 = DAT_020fc690;
  lVar3 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(lVar5 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  pCVar2 = (CServerSocket *)Ordinal_23(2);
  if (pCVar2 == (CServerSocket *)0xffffffffffffffff) {
    FUN_00582e70("Can\'t make socket");
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    this = (CIOSocket *)0x0;
  }
  else {
    local_40 = 2;
    local_3c = 0;
    local_3e = 0;
    iVar1 = Ordinal_2(pCVar2,&local_40,0x10);
    if (iVar1 == -1) {
      FUN_00582e70("Can\'t bind socket");
      Ordinal_3(pCVar2);
      lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
      this = (CIOSocket *)0x0;
    }
    else {
      local_40 = 2;
      local_3c = Ordinal_11(param_2);
      local_3e = Ordinal_9(param_3);
      iVar1 = Ordinal_4(pCVar2,&local_40,0x10);
      if ((iVar1 == -1) && (iVar1 = Ordinal_111(), iVar1 != 0x2733)) {
        Ordinal_3(pCVar2);
        FUN_00582e70("failed to make connection. code=%d",iVar1);
        lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
        *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
        return (CIOSocket *)0x0;
      }
      this = (CIOSocket *)CServerSocket::Allocate(pCVar2);
      (**(code **)(*(longlong *)this + 8))(this,".\\NPCServer.cpp",0x88,0);
      CIOSocket::Initialize(this);
      lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    }
  }
  return this;
}

