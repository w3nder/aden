// void CNpcMaker::SiegeEvent(int nResidenceID, int nEventID, bool bContinued) @ 0x54bbe0 (L2NPC.exe)

/* void CNpcMaker::SiegeEvent(int nResidenceID, int nEventID, bool bContinued) */

void __thiscall CNpcMaker::SiegeEvent(CNpcMaker *this,int nResidenceID,int nEventID,bool bContinued)

{
  int iVar1;
  longlong lVar2;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  longlong lVar3;
  undefined7 in_register_00000089;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d52680 & 1) == 0) {
    DAT_09d52680 = DAT_09d52680 | 1;
    DAT_09d5267c = FUN_0041abd0(L"void CNpcMaker::SiegeEvent(int nResidenceID, int nEventID, bool bContinued)"
                                ,CONCAT44(in_register_00000014,nResidenceID),
                                CONCAT44(in_register_00000084,nEventID),
                                CONCAT71(in_register_00000089,bContinued),0xfffffffffffffffe);
    uVar5 = (undefined2)DAT_09d5267c;
  }
  else {
    uVar5 = (undefined2)DAT_09d5267c;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void CNpcMaker::SiegeEvent(int nResidenceID, int nEventID, bool bContinued)";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar4) = (char)iVar1;
  if (nEventID == 1) {
    this[0x188] = (CNpcMaker)0x1;
    CreateNPC(this);
  }
  else if (nEventID == 2) {
    this[0x188] = (CNpcMaker)0x0;
    DespawnAll(this);
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}

