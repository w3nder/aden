// bool CNpcMakerDB::Load(char *pszFile) @ 0x551080 (L2NPC.exe)

/* bool CNpcMakerDB::Load(char *pszFile) */

bool __thiscall CNpcMakerDB::Load(CNpcMakerDB *this,char *pszFile)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  longlong local_4d8 [2];
  byte abStack_4c8 [144];
  undefined **local_438 [12];
  undefined1 local_3d8 [240];
  undefined1 local_2e8 [112];
  longlong *local_278;
  undefined8 local_270;
  undefined8 local_268;
  int local_15c;
  undefined *local_150;
  
  if ((DAT_09d51b14 & 1) == 0) {
    DAT_09d51b14 = DAT_09d51b14 | 1;
    DAT_09d51b10 = FUN_0041abd0(L"bool CNpcMakerDB::Load(char *pszFile)");
    uVar6 = (undefined2)DAT_09d51b10;
  }
  else {
    uVar6 = (undefined2)DAT_09d51b10;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       L"bool CNpcMakerDB::Load(char *pszFile)";
  lVar4 = DAT_020fc690;
  lVar3 = lVar5 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(lVar5 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar2;
  FUN_0041ca90(local_4d8,"..\\script\\npcpos.txt",1,0x40,1);
  FUN_004aa950(&DAT_0638c7d0,0,"Loading file \'%s\'","..\\script\\npcpos.txt");
  if ((abStack_4c8[*(int *)(local_4d8[0] + 4)] & 6) == 0) {
    FUN_0059d020(local_3d8);
    local_150 = &DAT_0638dc50;
    cVar1 = FUN_00611d60(local_3d8,local_2e8);
    if ((cVar1 != '\0') && (cVar1 = FUN_0060d2b0(local_2e8,local_3d8), cVar1 != '\0')) {
      local_278 = local_4d8;
      local_270 = 0;
      local_268 = 0;
      iVar2 = FUN_00612630(local_3d8);
      if (iVar2 == 0) {
        FUN_004aa950(&DAT_0638c7d0,0,"loading file \'%s\' finished","..\\script\\npcpos.txt");
        FUN_0059d3a0(local_3d8);
        FUN_0041cc90(local_438);
        local_438[0] = &PTR_FUN_00672550;
        FUN_00613660(local_438);
        lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
        *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
        return true;
      }
      FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] Parsing NPC Spawn file failed, at line[%d]",
                   L".\\NpcMaker.cpp",0x5a4,local_15c + 1);
      FUN_0059d3a0(local_3d8);
      FUN_0041cc90(local_438);
      local_438[0] = &PTR_FUN_00672550;
      FUN_00613660(local_438);
      lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
      return false;
    }
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] npcspawnParser.create failed",L".\\NpcMaker.cpp",0x599);
    FUN_0059d3a0(local_3d8);
    FUN_0041cc90(local_438);
    local_438[0] = &PTR_FUN_00672550;
    FUN_00613660(local_438);
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  else {
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%S][%d] Read from Objects file failed",L".\\NpcMaker.cpp",0x592)
    ;
    FUN_0041cc90(local_438);
    local_438[0] = &PTR_FUN_00672550;
    FUN_00613660(local_438);
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  return false;
}

