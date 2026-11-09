// void User::UnequipHenna(int nHennaId) @ 0x813aa0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::UnequipHenna(int nHennaId) */

void __thiscall User::UnequipHenna(User *this,int nHennaId)

{
  int iVar1;
  int nVoteCharDBID;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  double local_60;
  double local_58;
  double local_50;
  
  if ((DAT_0e6c77b8 & 1) == 0) {
    DAT_0e6c77b8 = DAT_0e6c77b8 | 1;
    _DAT_0e6c77b4 = FUN_00401500(u_void_User__UnequipHenna_int_nHen_00a80b20);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__UnequipHenna_int_nHen_00a80b20;
  lVar7 = CHennaDB::find(&DAT_0159a350,nHennaId);
  if (lVar7 == 0) {
    uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__henna_id_is_invalid___d_00a7e4b0,s___User_cpp_00a7b420,
                 0x3f6f,uVar4,nHennaId);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    bVar3 = IsNowTrade(this);
    if (bVar3) {
      TradeCancel(this);
    }
    iVar1 = *(int *)(lVar7 + 0x230);
    nVoteCharDBID = *(int *)(lVar7 + 600);
    iVar2 = *(int *)(lVar7 + 0x25c);
    iVar5 = CInventory::GetAdenaAmount(this + 0x5a0);
    if (iVar5 < iVar2) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x117);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      (**(code **)(*(longlong *)this + 0xa8))(this,&local_60);
      lVar7 = *(longlong *)(this + 0x588);
      uVar4 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar6 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a7e610,0x3bc,uVar6,uVar4,
                   (int)local_60,(int)local_58,(int)local_50,*(undefined4 *)(lVar7 + 0xbc),
                   *(undefined4 *)(lVar7 + 0xc4),*(undefined4 *)(lVar7 + 0xc0),
                   *(undefined4 *)(lVar7 + 0x444),iVar2,nVoteCharDBID,iVar1,lVar7 + 200,
                   this + 0x27fc,nHennaId);
      CDB::UnequipHenna((CDB *)&DAT_010488e0,(int)this,iVar1,nVoteCharDBID);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158)
              * 4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
    }
  }
  return;
}

