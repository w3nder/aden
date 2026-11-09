// bool CDBNPC::InitDBNPC() @ 0x44e500 (L2NPC.exe)

/* bool CDBNPC::InitDBNPC() */

bool __thiscall CDBNPC::InitDBNPC(CDBNPC *this)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  CDBNPCSocket *pCVar4;
  CIOSocket *this_00;
  longlong lVar5;
  longlong lVar6;
  undefined2 uVar7;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  
  if ((DAT_09d52118 & 1) == 0) {
    DAT_09d52118 = DAT_09d52118 | 1;
    DAT_09d52114 = FUN_0041abd0(L"bool CDBNPC::InitDBNPC()");
    uVar7 = (undefined2)DAT_09d52114;
  }
  else {
    uVar7 = (undefined2)DAT_09d52114;
  }
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar6 * 4);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar6 * 1000 + (longlong)iVar2) * 8) = L"bool CDBNPC::InitDBNPC()";
  lVar5 = lVar6 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar7;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) = (char)iVar2;
  uVar3 = Ordinal_23(2);
  local_28 = 2;
  this_00 = (CIOSocket *)0x0;
  local_24 = 0;
  local_26 = 0;
  iVar2 = Ordinal_2(uVar3,&local_28,0x10);
  if (iVar2 == -1) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"Can\'t bind socket to cache server");
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    bVar1 = false;
  }
  else {
    local_28 = 2;
    local_24 = DAT_00781b70;
    local_26 = Ordinal_9(DAT_00781b6c);
    iVar2 = Ordinal_4(uVar3,&local_28,0x10);
    if (iVar2 == -1) {
      FUN_004aaae0(&DAT_0638c7d0,2,L"Can\'t connect to cache server");
      lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
      bVar1 = false;
    }
    else {
      FUN_004aaae0(&DAT_0638c7d0,0,L"Connected to cache server");
      if (DAT_020fc788 == 0) {
        lVar5 = FUN_00619790(0x201d8);
        if (lVar5 == 0) {
          DAT_020fc788 = 0;
        }
        else {
          DAT_020fc788 = FUN_004ba1c0(lVar5);
        }
      }
      pCVar4 = (CDBNPCSocket *)FUN_004ba430(DAT_020fc788,200,1,L"CDBNPCSocket");
      LOCK();
      (&DAT_020fc790)[DAT_0328bbac] = (&DAT_020fc790)[DAT_0328bbac] + 1;
      UNLOCK();
      lVar5 = (longlong)DAT_0328bbac;
      (&DAT_0213c790)[lVar5] = "CDBNPCSocket";
      (&DAT_021bc790)[lVar5] = 200;
      if (pCVar4 != (CDBNPCSocket *)0x0) {
        this_00 = (CIOSocket *)CDBNPCSocket::CDBNPCSocket(pCVar4,uVar3);
      }
      DAT_0328bba0 = this_00;
      CIOSocket::Initialize(this_00);
      SendVersion((CDBNPC *)&DAT_0328bb88);
      lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
      bVar1 = true;
    }
  }
  return bVar1;
}

