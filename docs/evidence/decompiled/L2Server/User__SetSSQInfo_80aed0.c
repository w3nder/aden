// void User::SetSSQInfo(const unsigned char *packet) @ 0x80aed0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SetSSQInfo(const unsigned char *packet) */

undefined8 __thiscall User::SetSSQInfo(User *this,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38 [2];
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  if ((DAT_0e6c75fc & 1) == 0) {
    DAT_0e6c75fc = DAT_0e6c75fc | 1;
    _DAT_0e6c75f8 = FUN_00401500(u_void_User__SetSSQInfo_const_unsi_00a7f230);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SetSSQInfo_const_unsi_00a7f230;
  uVar2 = ::Disassemble(param_2,s_dddddddddddd_00a7f218,&local_64,&local_54,&local_5c,&local_58,
                        &local_68,&local_40,&local_3c,local_38,&local_50,&local_4c,local_48,
                        &local_60);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x630) = local_64;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x634) = local_54;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x638) = local_5c;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x63c) = local_58;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x640) = local_68;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x644) = local_40;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x648) = local_3c;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x64c) = local_38[0];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x650) = local_50;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x654) = local_4c;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x658) = local_48[0];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x65c) = local_60;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return uVar2;
}

