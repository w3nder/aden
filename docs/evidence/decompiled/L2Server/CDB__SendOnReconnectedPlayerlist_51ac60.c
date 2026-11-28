// bool CDB::SendOnReconnectedPlayerlist() @ 0x51ac60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CDB::SendOnReconnectedPlayerlist() */

bool __thiscall CDB::SendOnReconnectedPlayerlist(CDB *this)

{
  int iVar1;
  undefined4 uVar2;
  longlong *plVar3;
  MemoryObject *this_00;
  void *_Dst;
  int in_EDX;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  MemoryObject *pMVar8;
  
  uVar7 = 0xfffffffffffffffe;
  lVar5 = (longlong)in_EDX;
  if ((DAT_01110d94 & 1) == 0) {
    DAT_01110d94 = DAT_01110d94 | 1;
    _DAT_01110d90 = FUN_00401500(u_bool_CDB__SendOnReconnectedPlaye_009ba4f0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CDB__SendOnReconnectedPlaye_009ba4f0;
  this_00 = (MemoryObject *)FUN_00670140(&DAT_01557e00,0x30,1,u_CIOObject_009b1488,uVar7);
  LOCK();
  (&DAT_06f92320)[DAT_039a8408] = (&DAT_06f92320)[DAT_039a8408] + 1;
  UNLOCK();
  lVar4 = (longlong)DAT_039a8408;
  (&DAT_06fd2320)[lVar4] = s____CIOObject_009b1475 + 3;
  (&DAT_07052320)[lVar4] = 0x18;
  if (this_00 == (MemoryObject *)0x0) {
    this_00 = (MemoryObject *)0x0;
  }
  else {
    iVar1 = *(int *)(this + lVar5 * 4 + 0xc8044);
    uVar2 = *(undefined4 *)(this + lVar5 * 4 + 0xc81d4);
    plVar3 = *(longlong **)(this + 0x38);
    pMVar8 = this_00;
    MemoryObject::MemoryObject(this_00);
    *(undefined ***)this_00 = &PTR_FUN_009ba228;
    *(undefined4 *)(this_00 + 0x18) = uVar2;
    *(int *)(this_00 + 0x1c) = iVar1;
    _Dst = (void *)FUN_009164a0((longlong)iVar1);
    *(void **)(this_00 + 0x20) = _Dst;
    memcpy(_Dst,this + lVar5 * 0x2000 + 0x41,(longlong)iVar1);
    *(longlong **)(this_00 + 0x28) = plVar3;
    (**(code **)(*plVar3 + 8))(plVar3,s___db_cpp_009ba210,0xa7,0,uVar7,pMVar8);
  }
  CIOCPMessage::Post((CIOCPMessage *)this_00,0);
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return SUB41(iVar1,0);
}

