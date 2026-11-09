// CLog::Redraw (exit) @ 0x410380 (L2Comm.exe)

/* CLog::Redraw (exit) */

void __thiscall CLog::Redraw(void *this)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  int *piVar2;
  int y;
  uint uVar3;
  int iVar4;
  undefined1 local_68 [4];
  uint local_64;
  RECT local_60;
  tagPAINTSTRUCT local_50;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004318d8;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)local_68;
  ExceptionList = &local_c;
  FUN_004068c0(L"CLog::Redraw",L"CLog::Redraw (exit)",L".\\log.cpp",0x244);
  if (*(char *)((int)this + 4) == '\0') {
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  else {
    GetClientRect(*(HWND *)this,(LPRECT)((int)this + 0x2c));
    hdc = BeginPaint(*(HWND *)this,&local_50);
    if (*(HGDIOBJ *)((int)this + 0x44) == (HGDIOBJ)0x0) {
      pvVar1 = GetStockObject(0x10);
      *(HGDIOBJ *)((int)this + 0x44) = pvVar1;
      SelectObject(hdc,pvVar1);
      pvVar1 = GetStockObject(0);
      *(HGDIOBJ *)((int)this + 0x48) = pvVar1;
      GetTextExtentPoint32W(hdc,L"H",1,(LPSIZE)((int)this + 0x3c));
      y = *(int *)((int)this + 0x38);
      uVar3 = *(uint *)((int)this + 0xc);
    }
    else {
      SelectObject(hdc,*(HGDIOBJ *)((int)this + 0x44));
      y = *(int *)((int)this + 0x38);
      uVar3 = *(uint *)((int)this + 0xc);
    }
    while( true ) {
      local_60.right = *(LONG *)((int)this + 0x34);
      y = y - *(int *)((int)this + 0x40);
      local_60.bottom = *(int *)((int)this + 0x40) + y;
      local_60.left = 0;
      local_60.top = y;
      FillRect(hdc,&local_60,*(HBRUSH *)((int)this + 0x48));
      local_64 = uVar3 - 1 & *(int *)((int)this + 8) - 1U;
      iVar4 = local_64 * 0x7d8;
      piVar2 = (int *)(*(int *)((int)this + 0x10) + iVar4);
      if (piVar2 != (int *)0xfffffffc) {
        SetTextColor(hdc,*(COLORREF *)(&DAT_0044af5c + *piVar2 * 4));
        TextOutW(hdc,0,y,(LPCWSTR)(iVar4 + *(int *)((int)this + 0x10) + 4),
                 *(int *)(iVar4 + 0x7d4 + *(int *)((int)this + 0x10)));
      }
      if (y < 0) break;
      uVar3 = local_64;
    }
    EndPaint(*(HWND *)this,&local_50);
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

