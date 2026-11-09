// bool NPCServer::Load() @ 0x582540 (L2NPC.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool NPCServer::Load() */

bool __thiscall NPCServer::Load(void *this)

{
  int iVar1;
  UINT UVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  undefined8 local_1038;
  undefined8 local_1030;
  undefined8 local_1028;
  undefined8 local_1020;
  WCHAR local_1018 [1024];
  char local_818 [2064];
  undefined8 uStack_8;
  
  uStack_8 = 0x58254a;
  local_1020 = 0xfffffffffffffffe;
  if ((DAT_09d509bc & 1) == 0) {
    DAT_09d509bc = DAT_09d509bc | 1;
    DAT_09d509b8 = FUN_0041abd0(L"bool NPCServer::Load()");
    uVar6 = (undefined2)DAT_09d509b8;
  }
  else {
    uVar6 = (undefined2)DAT_09d509b8;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) = L"bool NPCServer::Load()";
  lVar4 = DAT_020fc690;
  lVar3 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(lVar5 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  local_1038 = DAT_00683668;
  local_1030 = DAT_00683670;
  local_1028 = DAT_00683678;
  iVar1 = FID_conflict__waccess((char *)&local_1038,0);
  if (iVar1 != -1) {
    GetPrivateProfileStringW(L"server",L"address",L"lunar",local_1018,0x800,(LPCWSTR)&local_1038);
    UnicodeToAnsi(local_1018,0x400,&DAT_0328cbc8,0x800);
    DAT_0328dbc8 = GetPrivateProfileIntW(L"server",L"port",0x7d2,(LPCWSTR)&local_1038);
    GetPrivateProfileStringW(L"db",L"address",L"lunar",local_1018,0x800,(LPCWSTR)&local_1038);
    UnicodeToAnsi(local_1018,0x400,&DAT_0328d3c8,0x800);
    _DAT_0328dbcc = GetPrivateProfileIntW(L"db",L"port",0x7d2,(LPCWSTR)&local_1038);
    GetPrivateProfileStringW(L"db",L"user",L"",local_1018,0x800,(LPCWSTR)&local_1038);
    FUN_00618250(&DAT_0328dbd4,0x800,local_1018);
    GetPrivateProfileStringW(L"db",L"password",L"",local_1018,0x800,(LPCWSTR)&local_1038);
    FUN_00618250(&DAT_0328ebd4,0x800,local_1018);
    GetPrivateProfileStringW(L"map",L"directory",L"",local_1018,0x800,L"map");
    FUN_00618250(&DAT_0328bbc2,0x800,local_1018);
    GetPrivateProfileStringW(L"LogD",L"address",L"127.0.0.1",local_1018,0x800,(LPCWSTR)&local_1038);
    UnicodeToAnsi(local_1018,0x400,local_818,0x800);
    DAT_0206c9e0 = Ordinal_11(local_818);
    UVar2 = GetPrivateProfileIntW(L"LogD",L"port",3999,(LPCWSTR)&local_1038);
    DAT_0206c814 = (short)UVar2;
    DAT_020fc744 = GetPrivateProfileIntW(L"World",L"WorldId",1,(LPCWSTR)&local_1038);
    DAT_0638d9f0 = 1;
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  else {
    FUN_00582de0("cannot read file \"L2NPC.INI\"");
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  return iVar1 != -1;
}

