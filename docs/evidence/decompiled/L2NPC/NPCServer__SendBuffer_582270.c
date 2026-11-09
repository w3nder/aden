// void NPCServer::SendBuffer(unsigned char* pBuffer,int nLen) @ 0x582270 (L2NPC.exe)

/* void NPCServer::SendBuffer(unsigned char* pBuffer,int nLen) */

void __thiscall NPCServer::SendBuffer(void *this,uchar *pBuffer,int nLen)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d50f90 & 1) == 0) {
    DAT_09d50f90 = DAT_09d50f90 | 1;
    DAT_09d50f8c = FUN_0041abd0(L"void NPCServer::SendBuffer(unsigned char* pBuffer,int nLen)");
    uVar5 = (undefined2)DAT_09d50f8c;
  }
  else {
    uVar5 = (undefined2)DAT_09d50f8c;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       L"void NPCServer::SendBuffer(unsigned char* pBuffer,int nLen)";
  lVar4 = DAT_020fc690;
  lVar2 = lVar3 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar3) = (char)iVar1;
  if (*(CSocket **)((longlong)this + 0x4030) != (CSocket *)0x0) {
    CSocket::Send(*(CSocket **)((longlong)this + 0x4030),&DAT_006b94d8,pBuffer,nLen,uVar6);
    lVar4 = DAT_020fc690;
  }
  lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar2) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  return;
}

