// CCreature::SocialAction() @ 0x4ed090 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::SocialAction() */

void __thiscall CCreature::SocialAction(CCreature *this)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint in_EDX;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if ((DAT_01048610 & 1) == 0) {
    DAT_01048610 = DAT_01048610 | 1;
    _DAT_0104860c = FUN_00401500(u_CCreature__SocialAction___009b5678);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__SocialAction___009b5678;
  if (in_EDX < 0x3e9) {
    cVar3 = (**(code **)(*(longlong *)this + 0x4e8))(this);
    if (cVar3 == '\0') {
      lVar4 = *(longlong *)(this + 0x588);
      local_40 = *(undefined8 *)(lVar4 + 8);
      local_38 = *(undefined8 *)(lVar4 + 0x10);
      local_30 = *(undefined8 *)(lVar4 + 0x18);
      BroadcastToNeighborDist
                (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x5000,&local_40,0x800,&DAT_00979998,0x2d
                 ,*(undefined4 *)(this + 0x24));
    }
    else {
      cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar3 != '\0') {
        uVar2 = *(undefined4 *)(this + 0x24);
        lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar4 + 0x2670),&DAT_00979998,0x2d,uVar2);
      }
    }
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u_SocialActionType__d__>_LAE_MAX___009b5630,in_EDX,0x3e9);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

