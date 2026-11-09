// AtomicShowFHTML::Disassemble(const unsigned char *packet) @ 0x437b80 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AtomicShowFHTML::Disassemble(const unsigned char *packet) */

undefined8 __thiscall AtomicShowFHTML::Disassemble(AtomicShowFHTML *this,undefined8 param_2)

{
  __uint64 _Var1;
  short sVar2;
  int iVar3;
  AtomicShowFHTML *pAVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  ulonglong uVar6;
  longlong lVar7;
  AtomicShowFHTML *pAVar8;
  ulonglong uVar9;
  undefined8 local_res10;
  undefined1 local_280 [8];
  void *local_278;
  ulonglong local_260;
  AtomicShowFHTML local_258 [552];
  
  local_res10 = param_2;
  if ((DAT_00c68268 & 1) == 0) {
    DAT_00c68268 = DAT_00c68268 | 1;
    _DAT_00c68264 = FUN_00401500(u_AtomicShowFHTML__Disassemble_con_009863d0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar3) * 8) =
       u_AtomicShowFHTML__Disassemble_con_009863d0;
  local_res10 = ::Disassemble(local_res10,&DAT_00981748,this + 0x18,this + 0x1c,this + 0x20);
  ::Disassemble(local_res10,&DAT_009863c8,0x208,local_258);
  uVar6 = 0xffffffffffffffff;
  pAVar4 = local_258;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    sVar2 = *(short *)pAVar4;
    pAVar4 = pAVar4 + 2;
  } while (sVar2 != 0);
  _Var1 = ~uVar6 - 1;
  uVar6 = *(ulonglong *)(this + 0x78);
  if (uVar6 < 8) {
    pAVar4 = this + 0x60;
  }
  else {
    pAVar4 = *(AtomicShowFHTML **)(this + 0x60);
  }
  pAVar8 = this + 0x60;
  if (pAVar4 <= local_258) {
    if (uVar6 < 8) {
      pAVar4 = pAVar8;
    }
    else {
      pAVar4 = *(AtomicShowFHTML **)pAVar8;
    }
    if (local_258 < pAVar4 + *(longlong *)(this + 0x70) * 2) {
      if (7 < uVar6) {
        pAVar8 = *(AtomicShowFHTML **)pAVar8;
      }
      FID_conflict_assign(this + 0x58,
                          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                           *)(this + 0x58),(longlong)(local_258 + -(longlong)pAVar8) >> 1,_Var1);
      goto LAB_00437d96;
    }
  }
  if (0x7ffffffffffffffe < _Var1) {
    FUN_0090e600();
  }
  if (*(ulonglong *)(this + 0x78) < _Var1) {
    FUN_0040a5a0(this + 0x58,_Var1);
  }
  else if (_Var1 == 0) {
    *(undefined8 *)(this + 0x70) = 0;
    if (7 < *(ulonglong *)(this + 0x78)) {
      pAVar8 = *(AtomicShowFHTML **)pAVar8;
    }
    *(undefined2 *)pAVar8 = 0;
    goto LAB_00437d96;
  }
  if (_Var1 != 0) {
    if (*(ulonglong *)(this + 0x78) < 8) {
      pAVar4 = pAVar8;
    }
    else {
      pAVar4 = *(AtomicShowFHTML **)pAVar8;
    }
    memcpy_s(pAVar4,*(ulonglong *)(this + 0x78) * 2,local_258,_Var1 * 2);
    *(__uint64 *)(this + 0x70) = _Var1;
    if (7 < *(ulonglong *)(this + 0x78)) {
      pAVar8 = *(AtomicShowFHTML **)pAVar8;
    }
    *(undefined2 *)(pAVar8 + _Var1 * 2) = 0;
  }
LAB_00437d96:
  pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)CFHTML::MakeHTMLFromStream(local_280,&local_res10);
  FID_conflict_assign(this + 0x30,pbVar5,0,0xffffffffffffffff);
  if (7 < local_260) {
    free(local_278);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return local_res10;
}

