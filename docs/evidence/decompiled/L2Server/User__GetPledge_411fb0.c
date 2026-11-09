// CPledge *User::GetPledge() @ 0x411fb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledge *User::GetPledge() */

longlong * __thiscall User::GetPledge(User *this,ulonglong param_2,char param_3)

{
  int iVar1;
  undefined8 *puVar2;
  CSocket *pCVar3;
  User *this_00;
  undefined8 *puVar4;
  char cVar5;
  bool bVar6;
  char extraout_AL;
  longlong *plVar7;
  CAuctionAgit *this_01;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar11;
  
  if ((DAT_00c01a64 & 1) == 0) {
    DAT_00c01a64 = DAT_00c01a64 | 1;
    _DAT_00c01a60 = FUN_00401500(u_CAgit__CAgitHTML__GetPledgeAgit__0097a280);
  }
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  uVar10 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_CAgit__CAgitHTML__GetPledgeAgit__0097a280;
  if ((param_2 & 4) != 0) {
    puVar9 = (undefined8 *)*DAT_0e285be0;
    while (uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20),
          puVar9 != DAT_0e285be0) {
      plVar7 = (longlong *)puVar9[4];
      cVar5 = (**(code **)(*plVar7 + 0xb8))(plVar7);
      if ((cVar5 != '\0') &&
         (plVar7 = (longlong *)(**(code **)(*plVar7 + 0xc0))(plVar7), plVar7 != (longlong *)0x0)) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
        return plVar7;
      }
      if (*(char *)((longlong)puVar9 + 0x29) == '\0') {
        puVar2 = (undefined8 *)puVar9[2];
        if (*(char *)((longlong)puVar2 + 0x29) == '\0') {
          cVar5 = *(char *)((longlong)*puVar2 + 0x29);
          puVar9 = puVar2;
          puVar2 = (undefined8 *)*puVar2;
          while (cVar5 == '\0') {
            cVar5 = *(char *)((longlong)*puVar2 + 0x29);
            puVar9 = puVar2;
            puVar2 = (undefined8 *)*puVar2;
          }
        }
        else {
          cVar5 = *(char *)((longlong)puVar9[1] + 0x29);
          puVar4 = (undefined8 *)puVar9[1];
          puVar2 = puVar9;
          while ((puVar9 = puVar4, cVar5 == '\0' && (puVar2 == (undefined8 *)puVar9[2]))) {
            cVar5 = *(char *)((longlong)puVar9[1] + 0x29);
            puVar4 = (undefined8 *)puVar9[1];
            puVar2 = puVar9;
          }
        }
      }
      else {
        in_stack_ffffffffffffffb8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
    }
  }
  pCVar3 = *(CSocket **)(this + 0x20);
  this_00 = *(User **)(pCVar3 + 0x158);
  if (this_00 == (User *)0x0) {
    if ((DAT_00c01a2c & 1) == 0) {
      DAT_00c01a2c = DAT_00c01a2c | 1;
      _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
    }
    lVar8 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
    iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
    *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
         u_void_SendSystemMessage_unsigned_i_009799a0;
    uVar11 = 0;
    CSocket::Send(pCVar3,&DAT_00979998,100,0x2a8,0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
    FUN_0064dc60(&DAT_06f90a90,2,u_invalid_user___s___d_00979c20,u___AgitHtml_cpp_00979c50,
                 CONCAT44(uVar11,0xab));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
    return (longlong *)0x0;
  }
  if ((DAT_00c01a3c & 1) == 0) {
    DAT_00c01a3c = DAT_00c01a3c | 1;
    _DAT_00c01a38 = FUN_00401500(u_CPledge__User__GetPledge___00979b20);
  }
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_CPledge__User__GetPledge___00979b20;
  if (*(int *)(this_00 + 0x2864) == 0) {
    *(int *)(&DAT_01579d70 + lVar8 * 4) = *(int *)(&DAT_01579d70 + lVar8 * 4) + -1;
  }
  else {
    lVar8 = GetObject();
    if (lVar8 == 0) {
      *(undefined4 *)(this_00 + 0x2864) = 0;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
    if (lVar8 != 0) {
      bVar6 = HasAgit(this_00);
      if (!bVar6) {
        if (param_3 != '\0') {
          FUN_00410920(*(undefined8 *)(this + 0x20),0x2a9);
        }
        FUN_0064dc60(&DAT_06f90a90,0,u_do_not_have_agit___s___d_0097a240,u___AgitHtml_cpp_00979c50,
                     0xba);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
        return (longlong *)0x0;
      }
      plVar7 = *(longlong **)(lVar8 + 0x80);
      if ((plVar7 == (longlong *)0x0) ||
         (this_01 = (CAuctionAgit *)(**(code **)(*plVar7 + 0x158))(plVar7),
         this_01 == (CAuctionAgit *)0x0)) {
        if (param_3 != '\0') {
          FUN_00410920(*(undefined8 *)(this + 0x20),0x2a9);
        }
        FUN_0064dc60(&DAT_06f90a90,0,u_invalid_agit___s___d_0097a210,u___AgitHtml_cpp_00979c50,0xc4)
        ;
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
        return (longlong *)0x0;
      }
      if ((param_2 & 2) != 0) {
        IsPledgeMaster(this_00);
        if (extraout_AL == '\0') {
          if (param_3 != '\0') {
            FUN_00410920(*(undefined8 *)(this + 0x20),0x2a1);
          }
          FUN_0064dc60(&DAT_06f90a90,3,u_not_pledge_master___s___d_0097a1d8,
                       u___AgitHtml_cpp_00979c50,0xce);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                               0x4c158) * 4) + -1;
          return (longlong *)0x0;
        }
        bVar6 = CAuctionAgit::InCancelPenalty(this_01);
        if (bVar6) {
          if (param_3 != '\0') {
            FUN_00410920(*(undefined8 *)(this + 0x20),0x2a2);
          }
          FUN_0064dc60(&DAT_06f90a90,3,u_agit_cancel_penalty___s___d_0097a1a0,
                       u___AgitHtml_cpp_00979c50,0xd6);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                               0x4c158) * 4) + -1;
          return (longlong *)0x0;
        }
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
      return plVar7;
    }
  }
  FUN_00410920(*(undefined8 *)(this + 0x20),0x2a9);
  FUN_0064dc60(&DAT_06f90a90,2,u_invalid_user___s___d_00979c20,u___AgitHtml_cpp_00979c50,
               CONCAT44(uVar11,0xb2));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return (longlong *)0x0;
}

