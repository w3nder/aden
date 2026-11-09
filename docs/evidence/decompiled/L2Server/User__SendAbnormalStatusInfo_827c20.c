// void User::SendAbnormalStatusInfo() @ 0x827c20 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00827fbd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendAbnormalStatusInfo() */

void __thiscall User::SendAbnormalStatusInfo(User *this)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  long *pTimeVar;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  short sVar9;
  int iVar10;
  ulonglong in_stack_ffffffffffffdf98;
  uint uVar11;
  undefined4 uVar12;
  undefined4 local_2054;
  ulonglong local_2050;
  undefined8 local_2048;
  undefined1 local_2038 [8216];
  
  local_2048 = 0xfffffffffffffffe;
  if ((DAT_0e6c79a0 & 1) == 0) {
    DAT_0e6c79a0 = DAT_0e6c79a0 | 1;
    _DAT_0e6c799c = FUN_00401500(u_void_User__SendAbnormalStatusInf_00a83040);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar10) * 8) =
       u_void_User__SendAbnormalStatusInf_00a83040;
  local_2054 = 0;
  iVar10 = 0;
  FUN_00627d10(this + 0xde0,u___User_cpp_00a7b5c8,0x1430);
  pTimeVar = (long *)0x2aaaaaaaaaaaaaab;
  if (*(longlong *)(this + 0xe48) == 0) {
    local_2050 = 0;
  }
  else {
    lVar5 = *(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48);
    pTimeVar = (long *)(lVar5 / 6 + (lVar5 >> 0x3f));
    local_2050 = ((longlong)pTimeVar >> 2) - ((longlong)pTimeVar >> 0x3f);
    if (0x14 < (int)local_2050) {
      in_stack_ffffffffffffdf98 = CONCAT44((int)(in_stack_ffffffffffffdf98 >> 0x20),0x1435);
      pTimeVar = (long *)0x2;
      FUN_0064db10(&DAT_06f90a90,2,s_abnormal_status_exceeds_MAX_ABNO_00a82ff0,s___User_cpp_00a7b420
                   ,in_stack_ffffffffffffdf98);
      local_2050 = 0x14;
    }
  }
  uVar8 = local_2050;
  sVar9 = (short)local_2050;
  CIOObject::SetTimeStamp((CIOObject *)&local_2054,pTimeVar);
  uVar7 = 0;
  if (0 < (int)uVar8) {
    uVar8 = uVar8 & 0xffffffff;
    do {
      uVar11 = (uint)(in_stack_ffffffffffffdf98 >> 0x20);
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar7))
      {
        uVar11 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar7))
      {
        uVar11 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar7))
      {
        uVar11 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar7))
      {
        uVar11 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      in_stack_ffffffffffffdf98 = (ulonglong)uVar11 << 0x20;
      iVar4 = ::Assemble();
      if (0 < iVar4) {
        iVar10 = iVar10 + iVar4;
      }
      uVar7 = uVar7 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    uVar8 = local_2050;
  }
  FUN_00628010(this + 0xde0,u___User_cpp_00a7b5c8,0x144b);
  FUN_00627d10(this + 0xec8,u___User_cpp_00a7b5c8,0x144d);
  plVar6 = (longlong *)**(undefined8 **)(this + 0xf38);
  while (uVar12 = (undefined4)(in_stack_ffffffffffffdf98 >> 0x20),
        plVar6 != *(longlong **)(this + 0xf38)) {
    if (plVar6 == *(longlong **)(this + 0xf38)) {
      in_stack_ffffffffffffdf98 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if ((char)plVar6[5] != '\0') {
      if (plVar6 == *(longlong **)(this + 0xf38)) {
        in_stack_ffffffffffffdf98 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      uVar12 = (undefined4)(in_stack_ffffffffffffdf98 >> 0x20);
      if ((int)uVar8 == 0x1e) break;
      uVar8 = (ulonglong)((int)uVar8 + 1);
      in_stack_ffffffffffffdf98 = in_stack_ffffffffffffdf98 & 0xffffffff00000000;
      iVar4 = ::Assemble();
      if (0 < iVar4) {
        iVar10 = iVar10 + iVar4;
        sVar9 = sVar9 + 1;
      }
    }
    if (*(char *)((longlong)plVar6 + 0x31) == '\0') {
      plVar2 = (longlong *)plVar6[2];
      if (*(char *)((longlong)plVar2 + 0x31) == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x31);
        plVar6 = plVar2;
        plVar2 = (longlong *)*plVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x31);
          plVar6 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x31);
        plVar3 = (longlong *)plVar6[1];
        plVar2 = plVar6;
        while ((plVar6 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar6[2]))) {
          cVar1 = *(char *)(plVar6[1] + 0x31);
          plVar3 = (longlong *)plVar6[1];
          plVar2 = plVar6;
        }
      }
    }
    else {
      in_stack_ffffffffffffdf98 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  FUN_00628010(this + 0xec8,u___User_cpp_00a7b5c8,0x1468);
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00977188,0x7f,(int)sVar9,CONCAT44(uVar12,iVar10),
                local_2038);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

