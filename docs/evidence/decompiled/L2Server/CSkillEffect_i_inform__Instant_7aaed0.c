// CSkillEffect_i_inform::Instant() @ 0x7aaed0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* CSkillEffect_i_inform::Instant() */

void __thiscall CSkillEffect_i_inform::Instant(CSkillEffect_i_inform *this)

{
  int iVar1;
  ulonglong uVar2;
  char cVar3;
  longlong *in_RDX;
  longlong *in_R8;
  longlong lVar4;
  undefined1 local_850 [48];
  undefined2 local_820;
  WCHAR local_818 [1012];
  
  if ((DAT_0e418488 & 1) == 0) {
    DAT_0e418488 = DAT_0e418488 | 1;
    _DAT_0e418484 = FUN_00401500(u_CSkillEffect_i_inform__Instant___00a64730);
  }
  uVar2 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_inform__Instant___00a64730;
  if ((in_RDX == (longlong *)0x0) || (in_R8 == (longlong *)0x0)) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    return;
  }
  cVar3 = (**(code **)(*in_RDX + 0x28))();
  if ((cVar3 != '\0') && (cVar3 = (**(code **)(*in_R8 + 0x38))(), cVar3 != '\0')) {
    FUN_00912bd0(local_850,0x19,in_R8[0xb1] + 200,0x18);
    local_820 = 0;
    wsprintfW(local_818,u_Name__s__00a64710,local_850);
    FUN_0086c340(in_RDX[0x4ce],u__Inform__00a646f8,local_818);
    lVar4 = in_R8[0xb1];
    iVar1 = *(int *)(lVar4 + 0xc0);
    if ((iVar1 < 0) || (0x76 < iVar1)) {
      wsprintfW(local_818,u_class__s__Level__d__00a646c8,u_unknown_00a646b8,
                *(undefined4 *)(lVar4 + 0x444));
    }
    else {
      wsprintfW(local_818,u_class__s__Level__d__00a646c8,(&PTR_u_fighter_00bf75e0)[iVar1],
                *(undefined4 *)(lVar4 + 0x444));
    }
    FUN_0086c340(in_RDX[0x4ce],u__Inform__00a646f8,local_818);
    wsprintfW(local_818,u_Int__d__Str__d__Con__d__00a64680,*(undefined4 *)(in_R8[0xb1] + 0x41c),
              *(undefined4 *)(in_R8[0xb1] + 0x420));
    FUN_0086c340(in_RDX[0x4ce],u__Inform__00a646f8,local_818);
    wsprintfW(local_818,u_Men__d__Dex__d__Wit__d__00a64648,*(undefined4 *)(in_R8[0xb1] + 0x428),
              *(undefined4 *)(in_R8[0xb1] + 0x42c));
    FUN_0086c340(in_RDX[0x4ce],u__Inform__00a646f8,local_818);
    FUN_007a2740(local_818,u_Physical_attack__lf__Physical_de_00a645f0,
                 *(undefined8 *)(in_R8[0xb1] + 0x5b0),*(undefined8 *)(in_R8[0xb1] + 0x5b8));
    FUN_0086c340(in_RDX[0x4ce],u__Inform__00a646f8,local_818);
    FUN_007a2740(local_818,u_Magical_attack__lf__Magical_defn_00a64590,
                 *(undefined8 *)(in_R8[0xb1] + 0x5c0),*(undefined8 *)(in_R8[0xb1] + 0x5c8));
    FUN_0086c340(in_RDX[0x4ce],u__Inform__00a646f8,local_818);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) *
               4) + -1;
  return;
}

