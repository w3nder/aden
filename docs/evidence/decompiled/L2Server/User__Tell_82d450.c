// User::Tell(int, WCHAR*) @ 0x82d450 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::Tell(int, WCHAR*) */

void __thiscall User::Tell(User *this,int param_1,WCHAR *param_2)

{
  int iVar1;
  longlong lVar2;
  User *this_00;
  char cVar3;
  bool bVar4;
  uint uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uVar10;
  undefined8 uVar11;
  WCHAR local_98 [64];
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  uVar11 = 0xfffffffffffffffe;
  if ((DAT_0e6c7a28 & 1) == 0) {
    DAT_0e6c7a28 = DAT_0e6c7a28 | 1;
    _DAT_0e6c7a24 = FUN_00401500(u_User__Tell_int__WCHAR___00a83c58);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8);
  iVar8 = *(int *)(lVar2 + 0x4c158);
  lVar9 = (longlong)iVar8;
  iVar1 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar1) * 8) =
       u_User__Tell_int__WCHAR___00a83c58;
  if (DAT_00c6b8af != '\0') {
    FUN_00410920(*(undefined8 *)(this + 0x2670),599);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if (-1 < iVar8) {
    iVar8 = *(int *)(lVar2 + 0x4c158);
    if (iVar8 < DAT_0e427b30) {
      uVar5 = param_1 & 0xfffff;
      if ((((uVar5 < 70000) &&
           ((uint)(byte)(&DAT_00fae5d8)[uVar5] == ((uint)param_1 >> 0x14 & 0x7f))) &&
          ((&DAT_00f25a58)[(ulonglong)uVar5 * 8 + (longlong)iVar8] != '\0')) &&
         (this_00 = *(User **)(&DAT_00fbf748 + (ulonglong)uVar5 * 8), this_00 != (User *)0x0)) {
        cVar3 = (**(code **)(*(longlong *)this_00 + 0x28))(this_00);
        if (cVar3 == '\0') {
          CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00979998,100,0x90,0);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                         0x4c158) * 4) + -1;
          return;
        }
        if (this_00[0x28ca] != (User)0x0) {
          SendSystemMessage_S(*(undefined8 *)(this + 0x2670),0x3ac,
                              *(longlong *)(this_00 + 0x588) + 200);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                         0x4c158) * 4) + -1;
          return;
        }
        uVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
        bVar4 = IsInBlockList(this_00,(WCHAR *)(ulonglong)uVar5);
        if (bVar4) {
          SendSystemMessage_S(*(undefined8 *)(this + 0x2670),0x26c,
                              *(longlong *)(this_00 + 0x588) + 200);
        }
        else {
          plVar6 = (longlong *)(**(code **)(*(longlong *)this_00 + 0x58))(this_00);
          (**(code **)(*plVar6 + 0x720))
                    (plVar6,this,*(longlong *)(this + 0x588) + 200,param_2,CONCAT44(uVar10,2));
          (**(code **)(*(longlong *)this_00 + 0x58))(this_00);
          wsprintfW(local_98,u__>_s_00a83c48);
          (**(code **)(*(longlong *)this + 0x720))(this,this,local_98,param_2,2);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      goto LAB_0082d5c0;
    }
  }
  FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
               u_d__work_l2server_ThreadSafeLibra_00976da0,CONCAT44(uVar10,0x84c),iVar8,uVar11);
LAB_0082d5c0:
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00979998,100,0x91,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

