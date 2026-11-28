// void CDB::RequestSavePledgeContribution(blablabla...) @ 0x53d020 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSavePledgeContribution(blablabla...) */

void __thiscall
CDB::RequestSavePledgeContribution
          (CDB *this,undefined4 param_2,char param_3,char param_4,longlong param_5)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  int iVar8;
  undefined1 local_2068 [8232];
  
  if ((DAT_01111738 & 1) == 0) {
    DAT_01111738 = DAT_01111738 | 1;
    _DAT_01111734 = FUN_00401500(u_void_CDB__RequestSavePledgeContr_009c9f80);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar7) * 8) =
       u_void_CDB__RequestSavePledgeContr_009c9f80;
  iVar7 = 0;
  iVar8 = 0;
  plVar6 = (longlong *)**(undefined8 **)(param_5 + 8);
  while (plVar6 != *(longlong **)(param_5 + 8)) {
    if (plVar6 == *(longlong **)(param_5 + 8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar6 == *(longlong **)(param_5 + 8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar4 = ::Assemble();
    iVar7 = iVar7 + iVar4;
    iVar8 = iVar8 + 1;
    if (*(char *)((longlong)plVar6 + 0x29) == '\0') {
      plVar2 = (longlong *)plVar6[2];
      if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x29);
        plVar6 = plVar2;
        plVar2 = (longlong *)*plVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x29);
          plVar6 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x29);
        plVar3 = (longlong *)plVar6[1];
        plVar2 = plVar6;
        while ((plVar6 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar6[2]))) {
          cVar1 = *(char *)(plVar6[1] + 0x29);
          plVar3 = (longlong *)plVar6[1];
          plVar2 = plVar6;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  if (iVar8 == 0) {
    if (param_4 != '\0') {
      (**(code **)(*(longlong *)this + 0x78))
                (this,s_cdddd_00977f68,0x6f,param_2,param_3 != '\0',1,0);
    }
  }
  else {
    (**(code **)(*(longlong *)this + 0x78))
              (this,s_cddddb_009a4a74,0x6f,param_2,param_3 != '\0',param_4 != '\0',iVar8,iVar7,
               local_2068);
  }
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

