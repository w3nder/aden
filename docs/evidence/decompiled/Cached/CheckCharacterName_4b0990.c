// bool CheckCharacterName(const WCHAR * name, int code) @ 0x4b0990 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CheckCharacterName(const WCHAR * name, int code) */

uint __thiscall CheckCharacterName(MemoryObject *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 extraout_EAX;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fcb86;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4da84 & 1) == 0) {
    DAT_01f4da84 = DAT_01f4da84 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_01f4da80 = extraout_EAX;
  }
  iVar5 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar5 + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar7 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar7) * 4) = &PTR_DAT_0053e6b0;
  local_4 = 1;
  puVar3 = param_2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
  } while (uVar1 != 0);
  uVar4 = (int)puVar3 - (int)(param_2 + 1) >> 1;
  iVar7 = 0x10;
  if (param_3 == 5) {
    iVar7 = 0x18;
  }
  if (((int)uVar4 < 1) || (iVar7 < (int)uVar4)) {
    FUN_00447150(&DAT_008ff138,2,L"invalid charname CheckCharacerName failed");
    uVar4 = *(uint *)(iVar5 + 8);
    *(int *)(&DAT_008ea678 + uVar4 * 4) = *(int *)(&DAT_008ea678 + uVar4 * 4) + -1;
  }
  else {
    iVar5 = 0;
    if (0 < (int)uVar4) {
      iVar5 = 0;
      uVar6 = uVar4;
      do {
        uVar6 = uVar6 - 1;
        if (iVar7 < iVar5) goto switchD_004b0aa1_caseD_1;
        uVar1 = *param_2;
        uVar4 = (uint)uVar1;
        param_2 = param_2 + 1;
        if ((((uVar1 < 0x30) || (0x39 < uVar1)) && ((uVar1 < 0x61 || (0x7a < uVar1)))) &&
           (0x19 < (ushort)(uVar1 - 0x41))) {
          switch(param_3) {
          case 0:
            uVar4 = uVar4 + 0x5400;
            bVar8 = (ushort)uVar4 < 0x2ba3;
            bVar9 = (ushort)uVar4 == 0x2ba3;
            break;
          default:
            goto switchD_004b0aa1_caseD_1;
          case 2:
          case 3:
          case 4:
            if (((uVar1 < 0x3041) || (0x3096 < uVar1)) && ((uVar1 < 0x30a1 || (0x30fc < uVar1)))) {
              uVar4 = uVar4 - 0x4e00;
              bVar8 = (ushort)uVar4 < 0x51a5;
              bVar9 = (ushort)uVar4 == 0x51a5;
              break;
            }
            goto LAB_004b0ae1;
          case 5:
            uVar4 = uVar4 - 0xe01;
            bVar8 = (ushort)uVar4 < 0x7e;
            bVar9 = (ushort)uVar4 == 0x7e;
          }
          if (!bVar8 && !bVar9) {
switchD_004b0aa1_caseD_1:
            *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
            ExceptionList = local_c;
            return uVar4 & 0xffffff00;
          }
LAB_004b0ae1:
          iVar5 = iVar5 + 2;
        }
        else {
          iVar5 = iVar5 + 1;
        }
      } while (0 < (int)uVar6);
    }
    *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
    if (iVar5 <= iVar7) {
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return uVar4 & 0xffffff00;
}

