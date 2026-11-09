// void User::InSight(CObject *pObject) @ 0x840e00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::InSight(CObject *pObject) */

void __thiscall User::InSight(User *this,CObject *pObject)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  longlong *plVar9;
  CVehicle *pCVar10;
  ulonglong uVar11;
  longlong lVar12;
  CStaticObject *pCVar13;
  bool in_R8B;
  ulonglong uVar14;
  ulonglong uVar15;
  CStaticObject *local_res10 [2];
  ulonglong in_stack_ffffffffffffff68;
  undefined1 local_68 [8];
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  
  if ((DAT_0e6c7b60 & 1) == 0) {
    DAT_0e6c7b60 = DAT_0e6c7b60 | 1;
    _DAT_0e6c7b5c = FUN_00401500(u_void_User__InSight_CObject__pObj_00a86010);
  }
  uVar15 = (ulonglong)_tls_index;
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar5) * 8) =
       u_void_User__InSight_CObject__pObj_00a86010;
  iVar5 = FUN_007f01d0();
  uVar14 = (ulonglong)DAT_00bf7cf0;
  DVar6 = GetTickCount();
  lVar12 = (longlong)iVar5 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar12) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar12) - *(longlong *)(&DAT_0e4466f0 + lVar12) >> 3) <= uVar14
     )) {
    in_stack_ffffffffffffff68 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar12) + uVar14 * 8) = (ulonglong)DVar6;
  cVar4 = (**(code **)(*(longlong *)pObject + 0xd0))(pObject);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*(longlong *)pObject + 0x28))(pObject);
    if (cVar4 == '\0') {
      cVar4 = (**(code **)(*(longlong *)pObject + 0xe0))(pObject);
      if (cVar4 != '\0') {
        LOCK();
        *(int *)(this + 0x1a10) = *(int *)(this + 0x1a10) + 1;
        UNLOCK();
      }
    }
    else {
      LOCK();
      *(int *)(this + 0x1a14) = *(int *)(this + 0x1a14) + 1;
      UNLOCK();
    }
    SendInSight(this,pObject,in_R8B);
  }
  else {
    lVar12 = (**(code **)(*(longlong *)pObject + 0xd8))(pObject);
    plVar1 = *(longlong **)(lVar12 + 0x38);
    SendInSight(this,pObject,in_R8B);
    iVar5 = FUN_007f01d0();
    uVar14 = (ulonglong)DAT_00bf7c20;
    DVar6 = GetTickCount();
    lVar12 = (longlong)iVar5 * 0x20;
    if ((*(longlong *)(&DAT_0e4466f0 + lVar12) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar12) - *(longlong *)(&DAT_0e4466f0 + lVar12) >> 3) <=
        uVar14)) {
      in_stack_ffffffffffffff68 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar12) + uVar14 * 8) = (ulonglong)DVar6;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    iVar5 = FUN_00787240(plVar1);
    if (iVar5 != -1) {
      while (-1 < iVar5) {
        if (iVar5 < DAT_00bf7170) {
          uVar8 = *(uint *)(DAT_0e412100 + (longlong)iVar5 * 4);
          lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8);
          if ((*(int *)(lVar12 + 0x4c158) < 0) || (DAT_0e427b30 <= *(int *)(lVar12 + 0x4c158))) {
            in_stack_ffffffffffffff68 = CONCAT44((int)(in_stack_ffffffffffffff68 >> 0x20),0x84c);
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                         u_d__work_l2server_ThreadSafeLibra_00976da0,in_stack_ffffffffffffff68,
                         *(undefined4 *)
                          (*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158
                          ));
            pCVar13 = (CStaticObject *)0x0;
          }
          else {
            uVar7 = uVar8 & 0xfffff;
            if (uVar7 < 70000) {
              if ((uint)(byte)(&DAT_00fae5d8)[uVar7] == (uVar8 >> 0x14 & 0x7f)) {
                if ((&DAT_00f25a58)
                    [(longlong)
                     *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                             0x4c158) + (ulonglong)uVar7 * 8] == '\0') {
                  pCVar13 = (CStaticObject *)0x0;
                }
                else {
                  pCVar13 = *(CStaticObject **)(&DAT_00fbf748 + (ulonglong)uVar7 * 8);
                }
              }
              else {
                pCVar13 = (CStaticObject *)0x0;
              }
            }
            else {
              pCVar13 = (CStaticObject *)0x0;
            }
          }
          local_res10[0] = pCVar13;
          if ((pCVar13 != (CStaticObject *)0x0) &&
             (cVar4 = (**(code **)(*(longlong *)pCVar13 + 0xd0))(pCVar13), cVar4 == '\0')) {
            (**(code **)(*(longlong *)pCVar13 + 8))(pCVar13,s___User_cpp_00a7b420,0x9f3,0xb);
            FUN_009068a0(local_68,local_res10);
          }
        }
        if ((DAT_00bf7170 <= iVar5) ||
           (iVar5 = *(int *)((longlong)iVar5 * 0x910 + 0x58 + DAT_0e4120a8), iVar5 == -1)) break;
      }
    }
    iVar5 = FUN_00787250(plVar1);
    if (iVar5 != -1) {
      while (-1 < iVar5) {
        if (iVar5 < DAT_00bf71c0) {
          uVar8 = *(uint *)(DAT_0e412190 + (longlong)iVar5 * 4);
          lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8);
          if ((*(int *)(lVar12 + 0x4c158) < 0) || (DAT_0e427b30 <= *(int *)(lVar12 + 0x4c158))) {
            in_stack_ffffffffffffff68 = CONCAT44((int)(in_stack_ffffffffffffff68 >> 0x20),0x84c);
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                         u_d__work_l2server_ThreadSafeLibra_00976da0,in_stack_ffffffffffffff68,
                         *(undefined4 *)
                          (*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158
                          ));
            pCVar13 = (CStaticObject *)0x0;
          }
          else {
            uVar7 = uVar8 & 0xfffff;
            if (uVar7 < 900000) {
              if ((uint)(byte)(&DAT_067d0e08)[uVar7] == (uVar8 >> 0x14 & 0x7f)) {
                if ((&DAT_060f3108)
                    [(longlong)
                     *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                             0x4c158) + (ulonglong)uVar7 * 8] == '\0') {
                  pCVar13 = (CStaticObject *)0x0;
                }
                else {
                  pCVar13 = *(CStaticObject **)(&DAT_068ac9a8 + (ulonglong)uVar7 * 8);
                }
              }
              else {
                pCVar13 = (CStaticObject *)0x0;
              }
            }
            else {
              pCVar13 = (CStaticObject *)0x0;
            }
          }
          local_res10[0] = pCVar13;
          if ((pCVar13 != (CStaticObject *)0x0) &&
             (cVar4 = (**(code **)(*(longlong *)pCVar13 + 0xd0))(pCVar13), cVar4 == '\0')) {
            (**(code **)(*(longlong *)pCVar13 + 8))(pCVar13,s___User_cpp_00a7b420,0x9f3,0xb);
            FUN_009068a0(local_68,local_res10);
          }
        }
        if ((DAT_00bf71c0 <= iVar5) ||
           (iVar5 = *(int *)(DAT_0e412138 + 0x58 + (longlong)iVar5 * 0x90), iVar5 == -1)) break;
      }
    }
    uVar8 = FUN_00787270(plVar1);
    if (uVar8 != 0xffffffff) {
      while (-1 < (int)uVar8) {
        if ((((int)uVar8 < DAT_00bf7210) &&
            (pCVar13 = CStaticObject::GetObject
                                 ((CStaticObject *)
                                  (ulonglong)*(uint *)(DAT_0e412220 + (longlong)(int)uVar8 * 4),
                                  uVar8), local_res10[0] = pCVar13, pCVar13 != (CStaticObject *)0x0)
            ) && (cVar4 = (**(code **)(*(longlong *)pCVar13 + 0xd0))(pCVar13), cVar4 == '\0')) {
          (**(code **)(*(longlong *)pCVar13 + 8))(pCVar13,s___User_cpp_00a7b420,0x9f3,0xb);
          FUN_009068a0(local_68,local_res10);
        }
        if ((DAT_00bf7210 <= (int)uVar8) ||
           (uVar8 = *(uint *)((longlong)(int)uVar8 * 0xa8 + 0x58 + DAT_0e4121c8),
           uVar8 == 0xffffffff)) break;
      }
    }
    iVar5 = FUN_00787260(plVar1);
    while (iVar5 != -1) {
      plVar9 = (longlong *)CContainerDB::GetContainer(&DAT_0e289b50,iVar5);
      pCVar10 = CVehicleDB::FindVehicle(&DAT_0e8aa420,*(int *)(*plVar9 + 0x18));
      local_res10[0] = (CStaticObject *)pCVar10;
      if (pCVar10 == (CVehicle *)0x0) {
        in_stack_ffffffffffffff68 = CONCAT44((int)(in_stack_ffffffffffffff68 >> 0x20),0x9f3);
        FUN_0064db10(&DAT_06f90a90,2,s_vehicle_null_at_file__s___line___00a25548,
                     s___User_cpp_00a7b420,in_stack_ffffffffffffff68);
      }
      else {
        cVar4 = (**(code **)(*(longlong *)pCVar10 + 0xd0))(pCVar10);
        if (cVar4 == '\0') {
          (**(code **)(*(longlong *)pCVar10 + 8))(pCVar10,s___User_cpp_00a7b420,0x9f3,0xb);
          FUN_009068a0(local_68,local_res10);
        }
        in_stack_ffffffffffffff68 = in_stack_ffffffffffffff68 & 0xffffffffffffff00;
        (*(code *)**(undefined8 **)pCVar10)
                  (pCVar10,s___User_cpp_00a7b420,0x9f3,0xb,in_stack_ffffffffffffff68);
      }
      iVar5 = *(int *)(*plVar1 + 0x1c);
    }
    iVar5 = 0;
    uVar14 = 0;
    while( true ) {
      if (local_60 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = local_58 - local_60 >> 3;
      }
      if (uVar11 <= (ulonglong)(longlong)iVar5) break;
      if ((local_60 == 0) || ((ulonglong)(local_58 - local_60 >> 3) <= uVar14)) {
        in_stack_ffffffffffffff68 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar2 = *(undefined8 **)(local_60 + uVar14 * 8);
      (**(code **)(*(longlong *)this + 0x270))(this,puVar2,0);
      in_stack_ffffffffffffff68 = in_stack_ffffffffffffff68 & 0xffffffffffffff00;
      (**(code **)*puVar2)(puVar2,s___User_cpp_00a7b420,0x9f3,0xb,in_stack_ffffffffffffff68);
      iVar5 = iVar5 + 1;
      uVar14 = uVar14 + 1;
    }
    if (local_60 != 0) {
      FUN_0066e730(&DAT_01557e00);
    }
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    iVar5 = FUN_007f01d0();
    uVar14 = (ulonglong)DAT_00bf7c20;
    lVar12 = (longlong)iVar5 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar12) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar12) - *(longlong *)(&DAT_0e446530 + lVar12) >> 3) <=
        uVar14)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar3 = *(longlong *)(&DAT_0e446530 + lVar12);
    DVar6 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar12) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar12) - *(longlong *)(&DAT_0e4466f0 + lVar12) >> 3) <=
        uVar14)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar1 = (longlong *)(lVar3 + uVar14 * 8);
    *plVar1 = *plVar1 + ((ulonglong)DVar6 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar12) + uVar14 * 8));
  }
  iVar5 = FUN_007f01d0();
  uVar14 = (ulonglong)DAT_00bf7cf0;
  lVar12 = (longlong)iVar5 * 0x20;
  if ((*(longlong *)(&DAT_0e446530 + lVar12) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e446538 + lVar12) - *(longlong *)(&DAT_0e446530 + lVar12) >> 3) <= uVar14
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar3 = *(longlong *)(&DAT_0e446530 + lVar12);
  DVar6 = GetTickCount();
  if ((*(longlong *)(&DAT_0e4466f0 + lVar12) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar12) - *(longlong *)(&DAT_0e4466f0 + lVar12) >> 3) <= uVar14
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  plVar1 = (longlong *)(lVar3 + uVar14 * 8);
  *plVar1 = *plVar1 + ((ulonglong)DVar6 -
                      *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar12) + uVar14 * 8));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158) *
               4) + -1;
  return;
}

