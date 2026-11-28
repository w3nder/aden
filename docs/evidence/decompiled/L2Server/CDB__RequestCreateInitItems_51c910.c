// void CDB::RequestCreateInitItems(unsigned int nCharID, int nClass, CUserSocket* pSocket) const @ 0x51c910 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCreateInitItems(unsigned int nCharID, int nClass, CUserSocket* pSocket) const */

void __thiscall
CDB::RequestCreateInitItems(CDB *this,undefined4 param_2,int param_3,longlong *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 in_stack_ffffffffffffdf18;
  undefined4 uVar11;
  int local_20b8 [20];
  undefined8 local_2068;
  undefined1 local_2058 [8216];
  
  local_2068 = 0xfffffffffffffffe;
  if ((DAT_01110e04 & 1) == 0) {
    DAT_01110e04 = DAT_01110e04 | 1;
    _DAT_01110e00 = FUN_00401500(u_void_CDB__RequestCreateInitItems_009baf50);
  }
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar8) * 8) =
       u_void_CDB__RequestCreateInitItems_009baf50;
  uVar10 = 0;
  lVar6 = (longlong)param_3 * 0x20;
  if (*(longlong *)(&DAT_0e285fb0 + lVar6) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = (int)(*(longlong *)(&DAT_0e285fb8 + lVar6) - *(longlong *)(&DAT_0e285fb0 + lVar6) >> 2);
  }
  FUN_00912310(local_20b8,0xffffffff,0x48);
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf18 >> 0x20);
  uVar9 = 0;
  if (0 < iVar8) {
    do {
      if ((*(longlong *)(&DAT_0e285fb0 + lVar6) == 0) ||
         ((ulonglong)
          (*(longlong *)(&DAT_0e285fb8 + lVar6) - *(longlong *)(&DAT_0e285fb0 + lVar6) >> 2) <=
          uVar9)) {
        in_stack_ffffffffffffdf18 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      iVar2 = *(int *)(*(longlong *)(&DAT_0e285fb0 + lVar6) + uVar9 * 4);
      if (iVar2 < 1) {
        in_stack_ffffffffffffdf18 =
             CONCAT44((int)((ulonglong)in_stack_ffffffffffffdf18 >> 0x20),0x36a);
        FUN_0064dc60(&DAT_06f90a90);
      }
      else {
        lVar4 = CObjectDB::GetObject();
        uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf18 >> 0x20);
        if (lVar4 == 0) {
          in_stack_ffffffffffffdf18 = CONCAT44(uVar11,0x370);
          FUN_0064dc60(&DAT_06f90a90);
        }
        else {
          iVar5 = 0;
          lVar7 = 0;
          uVar1 = *(uint *)(*(longlong *)(lVar4 + 0x30) + 0x78);
          do {
            if (((&DAT_009ba030)[lVar7] & uVar1) != 0) break;
            iVar5 = iVar5 + 1;
            lVar7 = lVar7 + 1;
          } while (lVar7 < 0x12);
          if ((uVar1 & (&DAT_009ba030)[lVar7] == 0) == 0) {
            switch(iVar5) {
            case 1:
            case 2:
              if (local_20b8[1] == -1) {
                local_20b8[1] = iVar2;
              }
              else if (local_20b8[2] == -1) {
                local_20b8[2] = iVar2;
              }
              break;
            default:
              if (local_20b8[lVar7] == -1) {
                local_20b8[lVar7] = iVar2;
              }
              break;
            case 4:
            case 5:
              if (local_20b8[4] == -1) {
                local_20b8[4] = iVar2;
              }
              else if (local_20b8[5] == -1) {
                local_20b8[5] = iVar2;
              }
              break;
            case 7:
              if ((local_20b8[0xe] == -1) && (local_20b8[7] == -1)) {
                local_20b8[lVar7] = iVar2;
              }
              break;
            case 8:
              if ((local_20b8[0xe] == -1) && (local_20b8[8] == -1)) {
                local_20b8[lVar7] = iVar2;
              }
              break;
            case 10:
            case 0xb:
              if ((local_20b8[lVar7] == -1) && (local_20b8[0xf] == -1)) {
                local_20b8[lVar7] = iVar2;
              }
              break;
            case 0xe:
              if ((local_20b8[0xe] == -1) && (local_20b8[7] == -1)) {
                local_20b8[7] = iVar2;
                local_20b8[0xe] = iVar2;
              }
              break;
            case 0xf:
              if (((local_20b8[10] == -1) && (local_20b8[0xb] == -1)) && (local_20b8[0xf] == -1)) {
                local_20b8[0xb] = 0xffffffff;
                local_20b8[10] = iVar2;
                local_20b8[0xf] = iVar2;
              }
              break;
            case 0x11:
              if ((local_20b8[10] == -1) && (local_20b8[0x11] == -1)) {
                local_20b8[6] = -1;
                local_20b8[7] = -1;
                local_20b8[8] = -1;
                local_20b8[9] = -1;
                local_20b8[0xc] = -1;
                local_20b8[0xd] = -1;
                local_20b8[0xe] = -1;
                local_20b8[0xf] = -1;
                local_20b8[0xb] = 0xffffffff;
                local_20b8[10] = iVar2;
                local_20b8[0x11] = iVar2;
              }
            }
            iVar2 = ::Assemble(local_2058 + uVar10);
            if (0 < iVar2) {
              uVar10 = (ulonglong)(uint)((int)uVar10 + iVar2);
            }
          }
          else {
            in_stack_ffffffffffffdf18 = CONCAT44(uVar11,0x37b);
            FUN_0064dc60(&DAT_06f90a90);
          }
        }
      }
      uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf18 >> 0x20);
      uVar9 = uVar9 + 1;
    } while ((longlong)uVar9 < (longlong)iVar8);
  }
  (**(code **)(*param_4 + 8))(param_4,s___db_cpp_009ba210,0x3df,0x15);
  lVar6 = *(longlong *)this;
  uVar3 = (**(code **)(*param_4 + 0xd8))(param_4);
  (**(code **)(lVar6 + 0x78))
            (this,s_cdddbb_009bae98,5,param_2,CONCAT44(uVar11,uVar3),iVar8,(int)uVar10,local_2058,
             0x48,local_20b8);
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

