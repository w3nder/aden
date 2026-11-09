// void CheckAllServerStatus(CServerList * this) @ 0x434d36 (L2AuthD.exe)

/* public: void __thiscall CServerList::CheckAllServerStatus(void) */

void __thiscall CServerList::CheckAllServerStatus(CServerList *this)

{
  bool bVar1;
  int iVar2;
  undefined1 local_60 [88];
  int local_8;
  
  for (local_8 = 1; local_8 <= DAT_0048163c; local_8 = local_8 + 1) {
    iVar2 = GetAt(this,(int)local_60);
    bVar1 = CServer::GetServerStatus(&server,*(undefined4 *)(iVar2 + 0x40));
    if (bVar1) {
      SetServerStatus(this,(char)local_8,'\x01');
    }
  }
  return;
}

