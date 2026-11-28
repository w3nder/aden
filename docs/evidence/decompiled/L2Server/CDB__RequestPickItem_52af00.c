// void CDB::RequestPickItem(User* pUser, CItem * pItem) const @ 0x52af00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestPickItem(User* pUser, CItem * pItem) const */

void __thiscall CDB::RequestPickItem(CDB *this,longlong *param_2,longlong *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  bool bVar12;
  undefined8 in_stack_ffffffffffffff68;
  undefined8 in_stack_ffffffffffffff70;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff70 >> 0x20);
  if ((DAT_0111125c & 1) == 0) {
    DAT_0111125c = DAT_0111125c | 1;
    _DAT_01111258 = FUN_00401500(u_void_CDB__RequestPickItem_User__p_009c2060);
  }
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar4) * 8) =
       u_void_CDB__RequestPickItem_User__p_009c2060;
  bVar12 = *(int *)(param_3[7] + 0x10) == 8;
  lVar11 = param_3[6];
  if (bVar12) {
    dVar1 = *(double *)(lVar11 + 0x18);
    dVar2 = *(double *)(lVar11 + 0x10);
    dVar3 = *(double *)(lVar11 + 8);
    lVar5 = *(longlong *)this;
    uVar6 = (**(code **)(*param_3 + 0x2c8))();
    uVar7 = (**(code **)(*param_2 + 0x780))();
    uVar8 = (**(code **)(*param_2 + 0x2c8))(param_2);
    (**(code **)(lVar5 + 0x78))
              (this,s_cddddddddhddd_009c2050,0x9f,uVar8,uVar7,*(undefined4 *)(lVar11 + 0x70),
               *(undefined4 *)(lVar11 + 0x80),uVar6,CONCAT44(uVar9,*(undefined4 *)(lVar11 + 0x24)),
               CONCAT44(uVar10,*(undefined4 *)(lVar11 + 0x68)),
               *(undefined4 *)((longlong)param_3 + 0x4c),bVar12,(int)dVar3,(int)dVar2,(int)dVar1);
  }
  else {
    lVar5 = *(longlong *)this;
    uVar6 = (**(code **)(*param_3 + 0x2c8))(param_3);
    uVar7 = (**(code **)(*param_2 + 0x780))(param_2);
    uVar8 = (**(code **)(*param_2 + 0x2c8))(param_2);
    (**(code **)(lVar5 + 0x78))
              (this,s_cddddddddh_009bb038,0x9f,uVar8,uVar7,*(undefined4 *)(lVar11 + 0x70),
               *(undefined4 *)(lVar11 + 0x80),uVar6,CONCAT44(uVar9,*(undefined4 *)(lVar11 + 0x24)),
               CONCAT44(uVar10,*(undefined4 *)(lVar11 + 0x68)),
               *(undefined4 *)((longlong)param_3 + 0x4c),0);
  }
  if ((char)param_3[10] == '\x01') {
    lVar11 = param_2[0xb1];
    lVar5 = param_3[6];
    uVar9 = (**(code **)(*param_2 + 0x778))(param_2);
    uVar10 = (**(code **)(*param_2 + 0x2c8))(param_2);
    FUN_0064dc60(&DAT_06f90a90,8,u__d__u__u__________d__d___________009c2000,0x592,uVar10,uVar9,
                 *(undefined4 *)((longlong)param_3 + 0x4c),*(undefined4 *)(lVar5 + 0x70),
                 lVar11 + 200,(longlong)param_2 + 0x27fc);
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

