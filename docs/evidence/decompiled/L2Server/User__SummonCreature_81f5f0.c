// bool User::SummonCreature(const WCHAR* pszName, int type, const WCHAR* pszItemName, int count) @ 0x81f5f0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SummonCreature(const WCHAR* pszName, int type, const WCHAR* pszItemName, int count) */

longlong __thiscall
User::SummonCreature
          (User *this,undefined8 param_2,undefined4 param_3,undefined8 param_4,undefined4 param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  longlong *plVar4;
  longlong *plVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  CCreature *this_00;
  CSummon *this_01;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  longlong *in_stack_ffffffffffffdf08;
  undefined8 in_stack_ffffffffffffdf10;
  undefined4 uVar16;
  undefined1 local_2058 [8216];
  
  uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffdf10 >> 0x20);
  if ((DAT_0e6c78d8 & 1) == 0) {
    DAT_0e6c78d8 = DAT_0e6c78d8 | 1;
    _DAT_0e6c78d4 = FUN_00401500(u_bool_User__SummonCreature_const_W_00a82270);
  }
  uVar15 = (ulonglong)_tls_index;
  lVar13 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar13 * 4);
  *(int *)(&DAT_01579d70 + lVar13 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar13 * 1000 + (longlong)iVar8) * 8) =
       u_bool_User__SummonCreature_const_W_00a82270;
  uVar7 = CObjectDB::GetClassIdFromName((CObjectDB *)&DAT_0bc5d810,param_4);
  iVar8 = CObjectDB::GetClassIdFromName((CObjectDB *)&DAT_0bc5d810,param_2);
  if (iVar8 < 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_invalid_npc_name___S__at_file__s_00a82240,param_2,
                 s___User_cpp_00a7b420,CONCAT44(uVar16,0x2b69));
    iVar8 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) + -1;
    lVar13 = (ulonglong)(uint7)(int7)(int3)((uint)iVar8 >> 8) << 8;
  }
  else {
    this_00 = (CCreature *)FUN_006fbe90(&DAT_0bc5d810,iVar8);
    if ((this_00 == (CCreature *)0x0) ||
       (cVar6 = (**(code **)(*(longlong *)this_00 + 0xf0))(this_00), cVar6 == '\0')) {
      FUN_0064db10(&DAT_06f90a90,2,s_There_is_no_NPC_named___S__at_fi_00a82208,param_2,
                   s___User_cpp_00a7b420,CONCAT44(uVar16,0x2b77));
      iVar8 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) + -1;
      lVar13 = (ulonglong)(uint7)(int7)(int3)((uint)iVar8 >> 8) << 8;
    }
    else {
      if (*(int *)(*(longlong *)(this_00 + 0x588) + 0xbc) == 0x16) {
        lVar13 = GetPledge(this);
        if (lVar13 == 0) {
          (**(code **)(*(longlong *)this_00 + 200))(this_00);
          iVar8 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158
                          );
          *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) + -1;
          return (ulonglong)(uint7)(int7)(int3)((uint)iVar8 >> 8) << 8;
        }
        if ((*(int *)(*(longlong *)(lVar13 + 0x38) + 0x110) == 0) ||
           (*(int *)(*(longlong *)(lVar13 + 0x38) + 0x114) != 1)) {
          (**(code **)(*(longlong *)this_00 + 200))(this_00);
          iVar8 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158
                          );
          *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) + -1;
          return (ulonglong)(uint7)(int7)(int3)((uint)iVar8 >> 8) << 8;
        }
      }
      lVar13 = CObjectDB::GetAI((CObjectDB *)&DAT_0bc5d810,iVar8);
      if (lVar13 == 0) {
        FUN_0064db10(&DAT_06f90a90,2,s_AI_does_not_specified__clsid__d__009d8d28,
                     *(undefined4 *)(this_00 + 0x28));
        (**(code **)(*(longlong *)this_00 + 200))(this_00);
        iVar8 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
        *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) + -1;
        lVar13 = (ulonglong)(uint7)(int7)(int3)((uint)iVar8 >> 8) << 8;
      }
      else {
        DespawnSummon(this);
        iVar8 = 0;
        iVar14 = 0;
        lVar12 = *(longlong *)(this_00 + 0x19d0);
        plVar11 = (longlong *)**(undefined8 **)(lVar12 + 0x108);
        while( true ) {
          uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffdf08 >> 0x20);
          plVar4 = *(longlong **)(*(longlong *)(this_00 + 0x19d0) + 0x108);
          if ((lVar12 == -0x100) || (lVar12 + 0x100 != *(longlong *)(this_00 + 0x19d0) + 0x100)) {
            uVar16 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (plVar11 == plVar4) break;
          if (lVar12 == -0x100) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if (plVar11 == *(longlong **)(lVar12 + 0x108)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if (plVar11 == *(longlong **)(lVar12 + 0x108)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if (plVar11 == *(longlong **)(lVar12 + 0x108)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if ((ulonglong)plVar11[0xc] < 8) {
            in_stack_ffffffffffffdf08 = plVar11 + 9;
          }
          else {
            in_stack_ffffffffffffdf08 = (longlong *)plVar11[9];
          }
          if (plVar11 == *(longlong **)(lVar12 + 0x108)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          iVar9 = ::Assemble();
          iVar14 = iVar14 + 1;
          if (0 < iVar9) {
            iVar8 = iVar8 + iVar9;
          }
          if (*(char *)((longlong)plVar11 + 0x69) == '\0') {
            plVar4 = (longlong *)plVar11[2];
            if (*(char *)((longlong)plVar4 + 0x69) == '\0') {
              cVar6 = *(char *)(*plVar4 + 0x69);
              plVar11 = plVar4;
              plVar4 = (longlong *)*plVar4;
              while (cVar6 == '\0') {
                cVar6 = *(char *)(*plVar4 + 0x69);
                plVar11 = plVar4;
                plVar4 = (longlong *)*plVar4;
              }
            }
            else {
              cVar6 = *(char *)(plVar11[1] + 0x69);
              plVar5 = (longlong *)plVar11[1];
              plVar4 = plVar11;
              while ((plVar11 = plVar5, cVar6 == '\0' && (plVar4 == (longlong *)plVar11[2]))) {
                cVar6 = *(char *)(plVar11[1] + 0x69);
                plVar5 = (longlong *)plVar11[1];
                plVar4 = plVar11;
              }
            }
          }
          else {
            in_stack_ffffffffffffdf08 = (longlong *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
        }
        FUN_004292f0(this,u___User_cpp_00a7b5c8,0x2ba7);
        if (this[0x2bb8] == (User)0x0) {
          *(undefined4 *)(this + 0x2bf8) = *(undefined4 *)(this_00 + 0x24);
          FUN_0074b380(*(longlong *)(this + 0x588) + 0x1b0,this_00);
          FUN_00429f10(this);
          FUN_0074b380(*(longlong *)(this_00 + 0x588) + 0x760,this);
          *(undefined4 *)(*(longlong *)(this_00 + 0x588) + 0x778) = 1;
          *(undefined2 *)(*(longlong *)(this_00 + 0x588) + 0x770) = 1;
          *(undefined4 *)(*(longlong *)(this_00 + 0x588) + 0x784) = *(undefined4 *)(this + 0x24);
          FUN_00915dd0(this_00 + 0x19d8,0x19,*(longlong *)(this + 0x588) + 200);
          this_01 = (CSummon *)(**(code **)(*(longlong *)this_00 + 0x110))(this_00);
          CSummon::SetMaster(this_01,this);
          plVar11 = (longlong *)(**(code **)(*(longlong *)this_00 + 0x110))(this_00);
          (**(code **)(*plVar11 + 0x760))(plVar11,this);
          lVar12 = (**(code **)(*(longlong *)this_00 + 0x110))(this_00);
          *(undefined4 *)(lVar12 + 0x1a68) = uVar7;
          lVar12 = (**(code **)(*(longlong *)this_00 + 0x110))(this_00);
          *(undefined4 *)(lVar12 + 0x1a6c) = param_5;
          *(undefined4 *)(*(longlong *)(this_00 + 0x588) + 0x77c) = param_3;
          iVar9 = FUN_004d8f00(this);
          CCreature::SetPrivateID(this_00,iVar9);
          lVar12 = *(longlong *)(this + 0x588);
          dVar1 = *(double *)(lVar12 + 0x18);
          dVar2 = *(double *)(lVar12 + 0x10);
          dVar3 = *(double *)(lVar12 + 8);
          uVar7 = *(undefined4 *)(this_00 + 0x24);
          uVar10 = (**(code **)(*(longlong *)this_00 + 0xb8))(this_00);
          NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cddpddddddddSdb_009d8b58,1,uVar10,
                          CONCAT44(uVar16,uVar7),0,0,(int)dVar3 + 0x28,(int)dVar2 + 0x28,(int)dVar1,
                          0,0,0,0,lVar13,iVar14,iVar8,local_2058);
          iVar8 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158
                          );
          *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) + -1;
          lVar13 = CONCAT71((int7)(int3)((uint)iVar8 >> 8),1);
        }
        else {
          FUN_00429f10(this);
          (**(code **)(*(longlong *)this_00 + 200))(this_00);
          iVar8 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158
                          );
          *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar8 * 4) + -1;
          lVar13 = (ulonglong)(uint7)(int7)(int3)((uint)iVar8 >> 8) << 8;
        }
      }
    }
  }
  return lVar13;
}

