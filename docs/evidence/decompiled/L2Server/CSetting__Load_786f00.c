// void CSetting::Load() @ 0x786f00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSetting::Load() */

void __thiscall CSetting::Load(CSetting *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong local_408 [2];
  byte abStack_3f8 [144];
  undefined **local_368 [12];
  undefined1 local_308 [352];
  longlong *local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined4 local_158;
  
  if ((DAT_0e285f78 & 1) == 0) {
    DAT_0e285f78 = DAT_0e285f78 | 1;
    _DAT_0e285f74 = FUN_00401500(u_void_CSetting__Load___00a59ca0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CSetting__Load___00a59ca0;
  FUN_0040f8a0(local_408,s____Script_setting_txt_00a59c88,1,0x40,1);
  if ((abStack_3f8[*(int *)(local_408[0] + 4)] & 6) == 0) {
    FUN_008ebbc0(local_308);
    iVar1 = FUN_008ea710(local_308,this);
    if (iVar1 == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__settingParser_create_fa_009e2800,
                   u___Setting_cpp_00a59c68,0x2a);
      FUN_008eab40(local_308);
      FUN_0040e7f0(local_368);
      local_368[0] = &PTR_FUN_00978e70;
      FUN_0090f620(local_368);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      local_1a8 = local_408;
      local_1a0 = 0;
      local_198 = 0;
      iVar1 = FUN_00908e40(local_308);
      if (iVar1 != 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Parsing_Setting_file_fa_00a59c00,
                     u___Setting_cpp_00a59c68,0x34,local_158);
      }
      FUN_008eab40(local_308);
      FUN_0040e7f0(local_368);
      local_368[0] = &PTR_FUN_00978e70;
      FUN_0090f620(local_368);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__Read_from_Setting_file_f_009e2850,
                 u___Setting_cpp_00a59c68,0x23);
    FUN_0040e7f0(local_368);
    local_368[0] = &PTR_FUN_00978e70;
    FUN_0090f620(local_368);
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

