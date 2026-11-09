// void User::ShowPreview(int nTotalCount, int arItemList[200]) @ 0x80a440 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ShowPreview(int nTotalCount, int arItemList[200]) */

void __thiscall User::ShowPreview(User *this,int param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  uint *puVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  long *pTimeVar;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 in_stack_ffffffffffffdf38;
  undefined4 uVar13;
  undefined8 in_stack_ffffffffffffdf40;
  ulonglong local_20b8;
  int local_20a8 [20];
  undefined8 local_2058;
  undefined1 local_2048 [8208];
  
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffdf38 >> 0x20);
  local_2058 = 0xfffffffffffffffe;
  if ((DAT_0e6c75ec & 1) == 0) {
    DAT_0e6c75ec = DAT_0e6c75ec | 1;
    _DAT_0e6c75e8 = FUN_00401500(u_void_User__ShowPreview_int_nTota_00a7f110);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar5) * 8) =
       u_void_User__ShowPreview_int_nTota_00a7f110;
  local_20b8 = 0;
  FUN_00912310(local_20a8,0,0x48);
  if (param_2 < 1) {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__show_preview_error____s_00a7f0c0,s___User_cpp_00a7b420,
                 CONCAT44(uVar13,0x43f6),*(longlong *)(this + 0x588) + 200);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    iVar5 = 0;
    lVar9 = 0;
    if (0 < param_2) {
      do {
        iVar1 = *(int *)(param_3 + lVar9 * 4);
        plVar6 = (longlong *)CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,iVar1);
        uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffdf40 >> 0x20);
        if (plVar6 == (longlong *)0x0) {
LAB_0080a7c7:
          in_stack_ffffffffffffdf40 = CONCAT44(uVar13,0x4402);
          FUN_0064dc60(&DAT_06f90a90,2,u_invalid_item_classid____d__at____00a16b90,iVar1,
                       s___User_cpp_00a7b420,in_stack_ffffffffffffdf40);
        }
        else {
          cVar3 = (**(code **)(*plVar6 + 0x30))(plVar6);
          uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffdf40 >> 0x20);
          if (cVar3 == '\0') goto LAB_0080a7c7;
          if (*(int *)(plVar6[7] + 0x5c) <= *(int *)(this + 0xac8)) {
            lVar2 = plVar6[6];
            if ((*(int *)(lVar2 + 0x74) != 0) && (*(int *)(lVar2 + 0x74) != 1)) {
              iVar8 = 0;
              puVar7 = &DAT_00a7b220;
              do {
                if ((*puVar7 & *(uint *)(lVar2 + 0x78)) != 0) break;
                iVar8 = iVar8 + 1;
                puVar7 = puVar7 + 1;
              } while ((longlong)puVar7 < 0xa7b268);
              if (iVar8 != 0x10) goto LAB_0080a810;
            }
            switch(*(int *)(plVar6[7] + 0x5c)) {
            case 0:
              iVar8 = 10;
              break;
            case 1:
              iVar8 = 0x32;
              break;
            case 2:
              iVar8 = 100;
              break;
            case 3:
              iVar8 = 200;
              break;
            case 4:
              iVar8 = 500;
              break;
            case 5:
              iVar8 = 1000;
              break;
            default:
              goto LAB_0080a810;
            }
            iVar4 = 0;
            lVar10 = 0;
            do {
              if (((&DAT_00a7b220)[lVar10] & *(uint *)(lVar2 + 0x78)) != 0) break;
              iVar4 = iVar4 + 1;
              lVar10 = lVar10 + 1;
            } while (lVar10 < 0x12);
            switch(iVar4) {
            case 6:
              if (0 < local_20a8[6]) {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x558);
                CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              local_20a8[lVar10] = iVar1;
              break;
            case 7:
              if ((0 < local_20a8[0xe]) || (0 < local_20a8[7])) {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x558);
                CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              local_20a8[lVar10] = iVar1;
              break;
            case 8:
              if ((0 < local_20a8[0xe]) || (0 < local_20a8[8])) {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x558);
                CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              local_20a8[lVar10] = iVar1;
              break;
            default:
              local_20a8[lVar10] = iVar1;
              break;
            case 10:
              if ((0 < local_20a8[0xf]) || (0 < local_20a8[10])) {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x558);
                CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              local_20a8[lVar10] = iVar1;
              break;
            case 0xb:
              if ((0 < local_20a8[0xf]) || (0 < local_20a8[0xb])) {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x558);
                CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              local_20a8[lVar10] = iVar1;
              break;
            case 0xe:
              if (((0 < local_20a8[7]) || (0 < local_20a8[8])) || (0 < local_20a8[0xe])) {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x558);
                CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              local_20a8[0xe] = iVar1;
              break;
            case 0xf:
              if (((0 < local_20a8[10]) || (0 < local_20a8[0xb])) || (0 < local_20a8[0xf])) {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x558);
                CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              local_20a8[10] = iVar1;
              local_20a8[0xf] = iVar1;
              break;
            case 0x10:
              if (0 < local_20a8[0x10]) {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x558);
                CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158)
                             * 4) + -1;
                return;
              }
              local_20a8[lVar10] = iVar1;
            }
            local_20b8 = local_20b8 + (longlong)iVar8;
            iVar5 = iVar5 + 1;
          }
        }
LAB_0080a810:
        lVar9 = lVar9 + 1;
      } while (lVar9 < param_2);
      if (0 < iVar5) {
        iVar5 = CInventory::GetAdenaAmount(this + 0x5a0);
        if (0x7fffffff < local_20b8) {
          FUN_0064dc60(&DAT_06f90a90,2,u_invalid_price_at_file__s___line__00a15930,
                       u___User_cpp_00a7b5c8,0x44a4);
          CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
        if ((longlong)iVar5 < (longlong)local_20b8) {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x117);
          CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
        uVar11 = 0;
        lVar9 = 0;
        do {
          iVar5 = ::Assemble(local_2048 + uVar11,0x2000 - (int)uVar11,&DAT_0098684c,
                             local_20a8[lVar9]);
          if (0 < iVar5) {
            uVar11 = (ulonglong)(uint)((int)uVar11 + iVar5);
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 < 0x12);
        pTimeVar = (long *)0x39;
        CCreature::DeleteItemInInventory((CCreature *)this);
        if (0 < *(int *)(this + 0x283c)) {
          *(undefined4 *)(this + 0x283c) = 0;
          (**(code **)(*(longlong *)this + 0x560))(this);
          pTimeVar = (long *)0x0;
          (**(code **)(*(longlong *)this + 0x728))(this);
        }
        CIOObject::SetTimeStamp((CIOObject *)(this + 0x283c),pTimeVar);
        CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009c6118,0xf0,uVar11,local_2048);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
    }
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x25);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

