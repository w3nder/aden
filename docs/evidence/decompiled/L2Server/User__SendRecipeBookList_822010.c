// void User::SendRecipeBookList(int nCommonRecipe) @ 0x822010 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00822189) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendRecipeBookList(int nCommonRecipe) */

void __thiscall User::SendRecipeBookList(User *this,int nCommonRecipe)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong in_stack_ffffffffffffdf98;
  undefined4 uVar12;
  undefined8 uVar11;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 local_2038 [8216];
  
  uVar14 = 0xfffffffffffffffe;
  if ((DAT_0e6c7910 & 1) == 0) {
    DAT_0e6c7910 = DAT_0e6c7910 | 1;
    _DAT_0e6c790c = FUN_00401500(u_void_User__SendRecipeBookList_in_00a82760);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar8) * 8) =
       u_void_User__SendRecipeBookList_in_00a82760;
  iVar10 = 0;
  iVar8 = 0;
  iVar9 = 0;
  FUN_00912310(local_2038,0,0x2000);
  if (((*(int *)(*(longlong *)(this + 0xcd8) + 0x598) == 5) &&
      (iVar4 = *(int *)(*(longlong *)(this + 0xcd8) + 0x364), iVar4 != 0x529)) && (iVar4 != 0x52a))
  {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x464);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    if (nCommonRecipe == 0) {
      uVar13 = *(undefined4 *)(this + 0x57c);
    }
    else {
      uVar13 = *(undefined4 *)(this + 0x580);
    }
    plVar7 = (longlong *)**(undefined8 **)(this + 0x2690);
    while (uVar12 = (undefined4)(in_stack_ffffffffffffdf98 >> 0x20),
          plVar7 != *(longlong **)(this + 0x2690)) {
      if (plVar7 == *(longlong **)(this + 0x2690)) {
        in_stack_ffffffffffffdf98 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (plVar7[4] == 0) {
        (**(code **)(*(longlong *)this + 0x2c8))(this);
        FUN_0064dc60();
      }
      else if (*(int *)(plVar7[4] + 0x14) == nCommonRecipe) {
        in_stack_ffffffffffffdf98 = in_stack_ffffffffffffdf98 & 0xffffffff00000000;
        iVar4 = ::Assemble();
        if (iVar4 < 1) {
          in_stack_ffffffffffffdf98 = CONCAT44((int)(in_stack_ffffffffffffdf98 >> 0x20),0x3850);
          FUN_0064dc60();
        }
        else {
          iVar8 = iVar8 + iVar4;
          iVar10 = iVar10 + 1;
        }
        iVar9 = iVar9 + 1;
        if (200 < iVar9) {
          uVar11 = CONCAT44((int)(in_stack_ffffffffffffdf98 >> 0x20),0x3856);
          FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                       u___User_cpp_00a7b5c8,uVar11);
          uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
          break;
        }
      }
      if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
        plVar2 = (longlong *)plVar7[2];
        if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x29);
          plVar7 = plVar2;
          plVar2 = (longlong *)*plVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar2 + 0x29);
            plVar7 = plVar2;
            plVar2 = (longlong *)*plVar2;
          }
        }
        else {
          cVar1 = *(char *)(plVar7[1] + 0x29);
          plVar3 = (longlong *)plVar7[1];
          plVar2 = plVar7;
          while ((plVar7 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar7[2]))) {
            cVar1 = *(char *)(plVar7[1] + 0x29);
            plVar3 = (longlong *)plVar7[1];
            plVar2 = plVar7;
          }
        }
      }
      else {
        in_stack_ffffffffffffdf98 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
    }
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddb_009bce68,0xd6,nCommonRecipe,
                  CONCAT44(uVar12,(int)*(double *)(*(longlong *)(this + 0x588) + 400)),iVar10,iVar8,
                  local_2038,uVar13,uVar14);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x4c158) * 4) =
         *(int *)(&DAT_01579d70 +
                 (longlong)
                 *(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                         0x4c158) * 4) + -1;
  }
  return;
}

