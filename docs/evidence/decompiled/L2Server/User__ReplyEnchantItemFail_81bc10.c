// User::ReplyEnchantItemFail(...) @ 0x81bc10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::ReplyEnchantItemFail(...) */

void __thiscall User::ReplyEnchantItemFail(User *this)

{
  double dVar1;
  double dVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  uint nAmount;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong *in_RDX;
  longlong lVar9;
  User *this_00;
  uint in_R8D;
  longlong *in_R9;
  ulonglong uVar10;
  double dVar11;
  
  if ((DAT_0e6c78a8 & 1) == 0) {
    DAT_0e6c78a8 = DAT_0e6c78a8 | 1;
    _DAT_0e6c78a4 = FUN_00401500(u_User__ReplyEnchantItemFail______00a81c90);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar6) * 8) =
       u_User__ReplyEnchantItemFail______00a81c90;
  (**(code **)(*(longlong *)this + 0x508))(this);
  CCreature::ValidateParameters((CCreature *)this);
  FUN_007f0210(this + 0x2930,0);
  this[0x1aac] = (User)0x0;
  if (in_R8D == 0) {
    if (*(int *)(in_RDX[6] + 0x80) != 1) {
      CInventory::Pop(this + 0x5a0,*(int *)(in_RDX[6] + 0x28));
      CInventory::SetInventoryChanged(this + 0x5a0);
      (**(code **)(*in_RDX + 200))();
LAB_0081be7d:
      this_00 = this + 0x5a0;
      if (in_R9 != (longlong *)0x0) {
        CInventory::Pop(this_00,*(int *)(in_R9[6] + 0x28));
        CInventory::SetInventoryChanged(this_00);
        iVar6 = *(int *)(in_R9[7] + 0x5c);
        if (((0 < iVar6) && (iVar6 < 6)) && (0 < *(int *)(in_R9[7] + 0x60))) {
          cVar4 = (**(code **)(*in_R9 + 0x138))();
          if (cVar4 == '\0') {
            cVar4 = (**(code **)(*in_R9 + 0x140))();
            if ((cVar4 == '\0') && (cVar4 = (**(code **)(*in_R9 + 0x148))(), cVar4 == '\0')) {
              lVar9 = in_R9[7];
              nAmount = *(int *)(lVar9 + 0x60) / 2;
            }
            else {
              iVar6 = *(int *)(in_R9[6] + 0x88);
              lVar9 = in_R9[7];
              nAmount = *(int *)(lVar9 + 0x60) / 2;
              iVar8 = 0;
              if (0 < iVar6) {
                iVar3 = *(int *)(&DAT_00a7b200 + (longlong)*(int *)(lVar9 + 0x5c) * 4);
                do {
                  if (iVar8 < 3) {
                    nAmount = nAmount + iVar3;
                  }
                  else if (iVar8 == 3) {
                    if ((*(uint *)(in_R9[6] + 0x78) >> 0xf & 1) == 0) {
                      nAmount = iVar3 * 3 + nAmount;
                    }
                    else {
                      nAmount = nAmount + iVar3;
                    }
                  }
                  else {
                    nAmount = iVar3 * 3 + nAmount;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < iVar6);
              }
            }
          }
          else {
            lVar9 = in_R9[7];
            nAmount = *(int *)(lVar9 + 0x60) / 2;
            iVar6 = 0;
            if (0 < *(int *)(in_R9[6] + 0x88)) {
              do {
                iVar8 = *(int *)(&DAT_00a7b088 + (longlong)*(int *)(lVar9 + 0x5c) * 4);
                if (2 < iVar6) {
                  iVar8 = *(int *)(&DAT_00a7b088 + (longlong)*(int *)(lVar9 + 0x5c) * 4) * 2;
                }
                nAmount = nAmount + iVar8;
                iVar6 = iVar6 + 1;
              } while (iVar6 < *(int *)(in_R9[6] + 0x88));
            }
          }
          bVar5 = CInventory::CheckAddable
                            (this_00,*(int *)(&DAT_00a7af40 + (longlong)*(int *)(lVar9 + 0x5c) * 4),
                             nAmount);
          if (bVar5) {
            CCreature::AddItemToInventory
                      ((CCreature *)this,
                       *(int *)(&DAT_00a7af40 + (longlong)*(int *)(in_R9[7] + 0x5c) * 4),nAmount,
                       false,0,0,0);
          }
          else {
            lVar9 = *(longlong *)(this + 0x588);
            dVar11 = *(double *)(lVar9 + 8);
            dVar1 = *(double *)(lVar9 + 0x10);
            dVar2 = *(double *)(lVar9 + 0x18);
            lVar9 = DAT_198e7b78;
            if (DAT_198e7b78 == 0) {
              FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                           s_d__work_l2server_world_h_0097e680,0x7d);
              lVar9 = 0;
            }
            FUN_005cc860(lVar9,(int)dVar11,(int)dVar1,(int)dVar2);
            uVar7 = rand();
            dVar11 = ((double)(uVar7 % 0x168) * DAT_0097f7e0) / DAT_0097f7d8;
            rand();
            FUN_00916ef0(dVar11);
            FUN_00917310(dVar11);
            lVar9 = CObjectDB::CreateItem
                              ((CObjectDB *)&DAT_0bc5d810,
                               *(undefined4 *)
                                (&DAT_00a7af40 + (longlong)*(int *)(in_R9[7] + 0x5c) * 4));
            if (lVar9 == 0) {
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d_Cannot_create_item__00a81bf8,
                           s___User_cpp_00a7b420,0x1fca);
            }
            else {
              lVar9 = *(longlong *)(lVar9 + 0x30);
              if ((lVar9 == 0) || (0x7fffffff < nAmount)) {
                FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_amount_is_invalid__009854e0,
                             s___User_cpp_00a7b420,0x1fc2,*(undefined4 *)(lVar9 + 0x68),nAmount);
              }
              else {
                *(uint *)(lVar9 + 0x68) = nAmount;
              }
              CWorld::PutItem((CWorld *)&DAT_0e8aa840);
            }
          }
        }
        (**(code **)(*in_R9 + 200))();
        CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0x81,1);
        SendItemList(this);
        (**(code **)(*(longlong *)this + 0x728))(this,0);
        goto LAB_0081c230;
      }
    }
  }
  else if (in_R8D != 0xffffffff) {
    lVar9 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
            0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar9)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + lVar9) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 8 + lVar9) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x10 + lVar9) =
         u___User_cpp_00a7b5c8;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x18 + lVar9)
         = 0x1f5b;
    LOCK();
    *(int *)(&DAT_01160390 + lVar9) = *(int *)(&DAT_01160390 + lVar9) + 1;
    UNLOCK();
    FUN_00627d10(in_RDX[8],0,0);
    lVar9 = in_RDX[6];
    if ((lVar9 == 0) || (0x7fffffff < in_R8D)) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__item_amount_is_invalid__009854e0,s___User_cpp_00a7b420
                   ,0x1f5e,*(undefined4 *)(lVar9 + 0x68));
    }
    else {
      *(uint *)(lVar9 + 0x68) = in_R8D;
    }
    FUN_004319d0();
    CInventory::SetInventoryChanged(this + 0x5a0);
    goto LAB_0081be7d;
  }
  FUN_0064dc60(&DAT_06f90a90,2,u_error__target_item_is_not_exist__00a81c40);
LAB_0081c230:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return;
}

