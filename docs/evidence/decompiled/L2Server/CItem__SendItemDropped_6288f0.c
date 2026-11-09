// void CItem::SendItemDropped(CUserSocket *pSocket, CCreature *pDropper) @ 0x6288f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::SendItemDropped(CUserSocket *pSocket, CCreature *pDropper) */

void __thiscall CItem::SendItemDropped(CItem *this,CSocket *param_2,longlong param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  double *pdVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 local_54;
  undefined8 local_50;
  undefined1 local_48 [40];
  
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffffa0 >> 0x20);
  local_50 = 0xfffffffffffffffe;
  if ((DAT_06f8a6d4 & 1) == 0) {
    DAT_06f8a6d4 = DAT_06f8a6d4 | 1;
    _DAT_06f8a6d0 = FUN_00401500(u_void_CItem__SendItemDropped_CUse_00a07100);
  }
  uVar13 = (ulonglong)_tls_index;
  lVar14 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar14 * 4);
  *(int *)(&DAT_01579d70 + lVar14 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar14 * 1000 + (longlong)iVar4) * 8) =
       u_void_CItem__SendItemDropped_CUse_00a07100;
  if (param_3 == 0) {
    *(int *)(&DAT_01579d70 + lVar14 * 4) = *(int *)(&DAT_01579d70 + lVar14 * 4) + -1;
  }
  else {
    uVar5 = *(undefined4 *)(param_3 + 0x24);
    uVar6 = *(undefined4 *)(this + 0x24);
    uVar7 = *(undefined4 *)(this + 0x28);
    pdVar9 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_48);
    dVar1 = *pdVar9;
    lVar14 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
    dVar2 = *(double *)(lVar14 + 8);
    lVar14 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
    dVar3 = *(double *)(lVar14 + 0x10);
    puVar10 = (undefined4 *)(**(code **)(*(longlong *)this + 0xb0))(this,&local_54);
    *(undefined2 *)((longlong)puVar10 + 2) = 0;
    local_54 = *puVar10;
    if (param_2 == (CSocket *)0x0) {
      FUN_0064dc60(&DAT_06f90a90,2,u________00a070e8);
    }
    else {
      cVar8 = (**(code **)(*(longlong *)this + 0x160))();
      if ((cVar8 == '\0') || (*(int *)(*(longlong *)(this + 0x38) + 0x10) != 8)) {
        iVar4 = *(int *)(*(longlong *)(this + 0x30) + 0x80);
        if ((iVar4 == 2) || (iVar4 == 3)) {
          uVar12 = 1;
        }
        else {
          uVar12 = 0;
        }
        CSocket::Send(param_2,s_cddddddddd_009a91d0,0xc,uVar5,uVar6,uVar7,(int)dVar1,(int)dVar2,
                      (int)dVar3,uVar12,*(undefined4 *)(*(longlong *)(this + 0x30) + 0x68),0);
      }
      else {
        iVar4 = *(int *)(*(longlong *)(this + 0x30) + 0x80);
        if ((iVar4 == 2) || (iVar4 == 3)) {
          uVar11 = 1;
        }
        else {
          uVar11 = 0;
        }
        CSocket::Send(param_2,s_cddddddddd_009a91d0,0xc,uVar5,uVar6,uVar7,(int)dVar1,(int)dVar2,
                      (int)dVar3,uVar11,*(undefined4 *)(*(longlong *)(this + 0x30) + 0x68),
                      CONCAT44(uVar12,local_54));
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

