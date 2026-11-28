// CCreature::AttackedBy() @ 0x5178d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::AttackedBy() */

void __thiscall CCreature::AttackedBy(CCreature *this)

{
  int iVar1;
  CCreature *in_RDX;
  longlong lVar2;
  ulonglong uVar3;
  int in_R9D;
  undefined8 uVar4;
  double in_XMM2_Qa;
  int in_stack_00000028;
  
  if ((DAT_01048874 & 1) == 0) {
    DAT_01048874 = DAT_01048874 | 1;
    _DAT_01048870 = FUN_00401500(u_CCreature__AttackedBy___009b9be8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__AttackedBy___009b9be8;
  if (this == (CCreature *)0x0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__this_object_is_null_____009b9ba0,
                 u___Creature_server_cpp_009b19a8,0xb49);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else if (*(longlong *)(this + 0x588) == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_data_null_at_file__s___line__d__009b9b78,
                 s___Creature_server_cpp_009b18b8,0xb4f);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else if (in_RDX == this) {
    FUN_0064db10(&DAT_06f90a90,2,s_suiciding___p_at_file__s___line__009b9788,
                 s___Creature_server_cpp_009b18b8,0xb55);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    *(int *)(*(longlong *)(this + 0x588) + 0x62c) = in_R9D;
    if (((in_R9D == 0x106a) || (in_R9D == 0x140d)) || (in_R9D == 0x16b9)) {
      uVar4 = (**(code **)(*(longlong *)this + 0x5f8))(this);
    }
    else {
      uVar4 = (**(code **)(*(longlong *)this + 0x5f8))(this);
    }
    if ((this[0x78b] != (CCreature)0x0) && (in_stack_00000028 != 6)) {
      uVar4 = (**(code **)(*(longlong *)in_RDX + 0x5f8))
                        (uVar4,this,in_XMM2_Qa * *(double *)(this + 0x790) - in_XMM2_Qa,4,1);
    }
    if ((in_RDX[0x78c] != (CCreature)0x0) && (in_stack_00000028 != 6)) {
      FUN_00516540(uVar4,in_XMM2_Qa * *(double *)(in_RDX + 0x798) - in_XMM2_Qa,0);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

