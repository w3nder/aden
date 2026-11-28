// CSkillEffect_i_sp::Instant() @ 0x7b3c40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_sp::Instant() */

void __thiscall CSkillEffect_i_sp::Instant(CSkillEffect_i_sp *this)

{
  int iVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 in_RDX;
  longlong lVar4;
  ulonglong uVar5;
  longlong *in_R8;
  undefined1 in_R9B;
  
  if ((DAT_0e4185e8 & 1) == 0) {
    DAT_0e4185e8 = DAT_0e4185e8 | 1;
    _DAT_0e4185e4 =
         FUN_00401500(u_CSkillEffect_i_sp__Instant___00a66fd8,in_RDX,in_R8,in_R9B,0xfffffffffffffffe
                     );
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_sp__Instant___00a66fd8;
  if ((in_R8 == (longlong *)0x0) || (cVar2 = (**(code **)(*in_R8 + 0x28))(), cVar2 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  plVar3 = (longlong *)(**(code **)(*in_R8 + 0x58))();
  if (*(int *)(this + 0x14) == 0) {
    FUN_004d8c20(plVar3,(int)(((double)*(int *)(this + 0x10) / DAT_0098e5a0) *
                             (double)*(int *)(plVar3[0xb1] + 0x120)));
    (**(code **)(*plVar3 + 0x728))(plVar3,0);
  }
  else if (*(int *)(this + 0x14) == 1) {
    FUN_004d8c20(plVar3,*(undefined4 *)(this + 0x10));
    (**(code **)(*plVar3 + 0x728))(plVar3,0);
  }
  CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,plVar3,0,1);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

