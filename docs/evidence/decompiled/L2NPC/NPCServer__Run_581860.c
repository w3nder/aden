// void NPCServer::Run() @ 0x581860 (L2NPC.exe)

/* void NPCServer::Run() */

void __thiscall NPCServer::Run(void *this)

{
  int *piVar1;
  CDBNPC *this_00;
  int iVar2;
  bool bVar3;
  undefined8 *puVar4;
  HANDLE hFileMappingObject;
  LPVOID pvVar5;
  undefined **this_01;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  undefined2 uVar9;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170 [2];
  undefined8 local_168;
  _SYSTEM_INFO local_160;
  undefined1 local_128 [80];
  undefined1 local_d8 [80];
  undefined1 local_88 [96];
  
  local_168 = 0xfffffffffffffffe;
  if ((DAT_09d52818 & 1) == 0) {
    DAT_09d52818 = DAT_09d52818 | 1;
    DAT_09d52814 = FUN_0041abd0(L"void NPCServer::Run()");
    uVar9 = (undefined2)DAT_09d52814;
  }
  else {
    uVar9 = (undefined2)DAT_09d52814;
  }
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar7 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar7) * 8) = L"void NPCServer::Run()";
  lVar6 = lVar8 * 100 + (longlong)iVar7;
  *(undefined2 *)(DAT_020fc690[2] + lVar6 * 2) = uVar9;
  *(undefined2 *)(DAT_020fc690[2] + 2 + lVar6 * 2) = 0;
  *(char *)(DAT_020fc690[2] + 10000 + lVar8) = (char)iVar7;
  bVar3 = Load(&DAT_0328bbb0);
  if (bVar3) {
    bVar3 = InitWinsock(&DAT_0328bbb0);
    if (bVar3) {
      GetSystemInfo(&local_160);
      CreateIOThread(4);
      CConfig::Load(&DAT_02ebd900);
      while( true ) {
        if ((DAT_09d52120 & 1) == 0) {
          DAT_09d52120 = DAT_09d52120 | 1;
          if (DAT_020fc690 == (undefined8 *)0x0) {
            puVar4 = (undefined8 *)FUN_00619790(0x20);
            if (puVar4 == (undefined8 *)0x0) {
              puVar4 = (undefined8 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                      0x2ae1f0,L"NPC_SHARED_GUARD");
              *puVar4 = hFileMappingObject;
              pvVar5 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar4[1] = pvVar5;
              puVar4[2] = (longlong)pvVar5 + 0x2ab9e4;
              *(undefined4 *)(puVar4 + 3) = 0;
            }
            DAT_020fc690 = puVar4;
          }
          puVar4 = DAT_020fc690;
          LOCK();
          piVar1 = (int *)(DAT_020fc690 + 3);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          iVar7 = iVar7 + 1;
          FUN_00618300((longlong)iVar7 * 400 + puVar4[1],200,L"bool CDBNPC::Init()",0x13);
          *(undefined2 *)((longlong)iVar7 * 400 + 0x26 + puVar4[1]) = 0;
          DAT_09d5211c = iVar7;
        }
        iVar2 = DAT_09d5211c;
        lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        iVar7 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
        *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar7 + 1;
        *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar7) * 8) = L"bool CDBNPC::Init()"
        ;
        lVar6 = lVar8 * 100 + (longlong)iVar7;
        *(short *)(DAT_020fc690[2] + lVar6 * 2) = (short)iVar2;
        *(undefined2 *)(DAT_020fc690[2] + 2 + lVar6 * 2) = 0;
        this_00 = (CDBNPC *)DAT_020fc690[2];
        this_00[lVar8 + 10000] = SUB41(iVar7,0);
        bVar3 = CDBNPC::InitDBNPC(this_00);
        lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
        *(char *)(DAT_020fc690[2] + 10000 + lVar6) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
        if (bVar3) break;
        FUN_00582e30("trying to connect DB");
        Sleep(1000);
      }
      CLog::ConnectToLogD(&DAT_0638c7d0);
      FUN_005f0b20(&DAT_09d3afc8);
      this_01 = &PTR_PTR_0077e0f0;
      CCategoryDataDB::Load((CCategoryDataDB *)&PTR_PTR_0077e0f0);
      CNPCAIManager::LoadNPCAI(this_01);
      CNpcMakerDB::Load((CNpcMakerDB *)&DAT_0638dc50,"..\\script\\npcpos.txt");
      while (DAT_0328fbf0 == '\0') {
        FUN_00582e30("trying to connect Server (%s:%d)",&DAT_0328cbc8,DAT_0328dbc8);
        DAT_0328fbe0 = Connect(&DAT_0328bbb0,&DAT_0328cbc8,DAT_0328dbc8,CServerSocket::Allocate);
        if (DAT_0328fbe0 != 0) break;
        Sleep(1000);
      }
      FUN_0061c310("$Revision: 427 $","%s %d",local_128,0x50,&local_174);
      FUN_0061c310("$Revision: 278 $","%s %d",local_d8,0x50,&local_178);
      Send(&DAT_0328bbb0,&DAT_00692348,0,local_178,local_174);
      FUN_0061c310("$Revision: 278 $","%s %d",local_88,0x50,local_170);
      FUN_004aa950(&DAT_0638c7d0,0,"NC_VERSION(%d) ->",local_170[0]);
      CNpcMakerDB::CreateAllNPC((CNpcMakerDB *)&DAT_0638dc50);
      CLottoGameManager::Initialize((CLottoGameManager *)&DAT_0638da30);
      WaitThread(0);
    }
    else {
      lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
      *(char *)(DAT_020fc690[2] + 10000 + lVar6) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    }
  }
  else {
    lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    *(char *)(DAT_020fc690[2] + 10000 + lVar6) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  }
  return;
}

