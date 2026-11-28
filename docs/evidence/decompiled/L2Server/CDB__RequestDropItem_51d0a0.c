// void CDB::RequestDropItem(CItem* pItem, User* pUser, FVector pos, FAngle ang) const @ 0x51d0a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestDropItem(CItem* pItem, User* pUser, FVector pos, FAngle ang) const */

void __thiscall
CDB::RequestDropItem
          (CDB *this,longlong *param_2,longlong *param_3,double *param_4,undefined4 *param_5,
          undefined4 param_6,undefined4 *param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  
  if ((DAT_01110e14 & 1) == 0) {
    DAT_01110e14 = DAT_01110e14 | 1;
    _DAT_01110e10 = FUN_00401500(u_void_CDB__RequestDropItem_CItem__009bb160);
  }
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar5) * 8) =
       u_void_CDB__RequestDropItem_CItem__009bb160;
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0x3fd,0x15);
  }
  *(undefined2 *)((longlong)param_5 + 2) = 0;
  uVar6 = *param_5;
  dVar1 = param_4[2];
  dVar2 = param_4[1];
  dVar3 = *param_4;
  lVar10 = *(longlong *)this;
  cVar4 = *(char *)(param_7 + 1);
  uVar7 = (**(code **)(*param_2 + 0x2c8))(param_2);
  uVar8 = (**(code **)(*param_3 + 0x2c8))(param_3);
  uVar9 = (**(code **)(*param_3 + 0x780))();
  (**(code **)(lVar10 + 0x78))
            (this,s_cddddddddhdddddd_009bb148,6,(int)dVar3,(int)dVar2,(int)dVar1,uVar9,uVar8,uVar7,
             0x12,1,1,uVar6,param_6,(int)param_2[5],param_7[2],*param_7,cVar4 == '\x01');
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

