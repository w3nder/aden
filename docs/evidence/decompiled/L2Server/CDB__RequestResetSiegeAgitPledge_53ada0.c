// void CDB::RequestResetSiegeAgitPledge(CSiegeAgit *pSiegeAgit) @ 0x53ada0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0053aea9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestResetSiegeAgitPledge(CSiegeAgit *pSiegeAgit) */

void __thiscall CDB::RequestResetSiegeAgitPledge(CDB *this,CSiegeAgit *pSiegeAgit)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  longlong in_stack_ffffffffffffdf88;
  uint uVar10;
  undefined1 local_2048 [8232];
  
  if ((DAT_011116e0 & 1) == 0) {
    DAT_011116e0 = DAT_011116e0 | 1;
    _DAT_011116dc = FUN_00401500(u_void_CDB__RequestResetSiegeAgitP_009c9980);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar8) * 8) =
       u_void_CDB__RequestResetSiegeAgitP_009c9980;
  uVar7 = 0;
  iVar9 = 0;
  iVar8 = 0;
  FUN_00627d10(pSiegeAgit + 0x508,u___db_cpp_009c1728,0xbfe);
  plVar6 = (longlong *)**(undefined8 **)(pSiegeAgit + 0x4f8);
  while (uVar10 = (uint)((ulonglong)in_stack_ffffffffffffdf88 >> 0x20),
        plVar6 != *(longlong **)(pSiegeAgit + 0x4f8)) {
    if (plVar6 == *(longlong **)(pSiegeAgit + 0x4f8)) {
      uVar10 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar6 == *(longlong **)(pSiegeAgit + 0x4f8)) {
      uVar10 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    in_stack_ffffffffffffdf88 = (ulonglong)uVar10 << 0x20;
    iVar4 = ::Assemble();
    iVar8 = iVar8 + iVar4;
    iVar9 = iVar9 + 1;
    if (*(char *)((longlong)plVar6 + 0x21) == '\0') {
      plVar2 = (longlong *)plVar6[2];
      if (*(char *)((longlong)plVar2 + 0x21) == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x21);
        plVar6 = plVar2;
        plVar2 = (longlong *)*plVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x21);
          plVar6 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x21);
        plVar3 = (longlong *)plVar6[1];
        plVar2 = plVar6;
        while ((plVar6 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar6[2]))) {
          cVar1 = *(char *)(plVar6[1] + 0x21);
          plVar3 = (longlong *)plVar6[1];
          plVar2 = plVar6;
        }
      }
    }
    else {
      in_stack_ffffffffffffdf88 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  FUN_00628010(pSiegeAgit + 0x508,u___db_cpp_009c1728,0xc06);
  if (*(longlong *)(pSiegeAgit + 0x18) != 0) {
    uVar7 = *(undefined4 *)(*(longlong *)(pSiegeAgit + 0x18) + 0x50);
  }
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_009bd6c8,0xdc,uVar7,CONCAT44(uVar10,iVar9),iVar8,local_2048);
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

