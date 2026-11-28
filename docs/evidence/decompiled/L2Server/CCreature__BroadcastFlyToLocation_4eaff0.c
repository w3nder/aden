// void CCreature::BroadcastFlyToLocation(int x, int y, int z) @ 0x4eaff0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::BroadcastFlyToLocation(int x, int y, int z) */

void __thiscall CCreature::BroadcastFlyToLocation(CCreature *this,int x,int y,int z)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 in_stack_ffffffffffffff50;
  undefined4 uVar5;
  undefined8 uVar6;
  double local_60;
  double local_58;
  double local_50;
  undefined1 local_48 [40];
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff50 >> 0x20);
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_010485b8 & 1) == 0) {
    DAT_010485b8 = DAT_010485b8 | 1;
    _DAT_010485b4 = FUN_00401500(u_void_CCreature__BroadcastFlyToLo_009b5080);
  }
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__BroadcastFlyToLo_009b5080;
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_60);
  cVar2 = (**(code **)(*(longlong *)this + 0x4e8))(this);
  if (cVar2 == '\0') {
    uVar5 = *(undefined4 *)(this + 0x24);
    uVar3 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
    BroadcastToNeighborDist
              (DAT_0e427aa8,uVar5,0xf000,uVar3,0x1000,s_cddddddd_0098e590,0xc5,uVar5,x,y,z,
               (int)local_60,(int)local_58,(int)local_50,uVar6);
  }
  else {
    cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar2 != '\0') {
      lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
      CSocket::Send(*(CSocket **)(lVar4 + 0x2670),s_cddddddd_0098e590,0xc5,
                    *(undefined4 *)(this + 0x24),x,CONCAT44(uVar5,y),z,(int)local_60,(int)local_58,
                    (int)local_50);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

