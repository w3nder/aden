// void User::BroadcastItemGet2Party(int nMsgId, int nItemId, int nAmount, int nEnchant) @ 0x842a40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::BroadcastItemGet2Party(int nMsgId, int nItemId, int nAmount, int nEnchant) */

void __thiscall
User::BroadcastItemGet2Party(User *this,int nMsgId,int nItemId,int nAmount,int nEnchant)

{
  int iVar1;
  undefined4 in_register_00000014;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar6;
  undefined1 local_90 [8];
  longlong local_88;
  longlong local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if ((DAT_0e6c7b78 & 1) == 0) {
    DAT_0e6c7b78 = DAT_0e6c7b78 | 1;
    _DAT_0e6c7b74 =
         FUN_00401500(u_void_User__BroadcastItemGet2Part_00a86200,
                      CONCAT44(in_register_00000014,nMsgId));
  }
  uVar5 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__BroadcastItemGet2Part_00a86200;
  lVar2 = GetParty(this);
  if (lVar2 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else if (nItemId == 0x39) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    GetAllMember(lVar2,local_90);
    if (local_88 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)(local_80 - local_88 >> 3);
    }
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    uVar3 = 0;
    lVar2 = local_88;
    lVar4 = local_80;
    if (0 < iVar1) {
      do {
        if ((lVar2 == 0) || ((ulonglong)(lVar4 - lVar2 >> 3) <= uVar3)) {
          in_stack_ffffffffffffff28 = 0;
          FUN_00912aa0(0,0,0,0,0);
          lVar2 = local_88;
          lVar4 = local_80;
        }
        uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
        if (*(int *)(*(longlong *)(lVar2 + uVar3 * 8) + 0x24) != *(int *)(this + 0x24)) {
          if (nAmount < 2) {
            if ((nItemId == 0x115a) || (nEnchant < 1)) {
              if ((lVar2 == 0) || ((ulonglong)(lVar4 - lVar2 >> 3) <= uVar3)) {
                uVar6 = 0;
                FUN_00912aa0(0,0,0,0,0);
                lVar2 = local_88;
              }
              in_stack_ffffffffffffff28 = CONCAT44(uVar6,2);
              CSocket::Send(*(CSocket **)(*(longlong *)(lVar2 + uVar3 * 8) + 0x2670),
                            s_cdddSdd_00978018,100,300,in_stack_ffffffffffffff28,0,
                            *(longlong *)(this + 0x588) + 200,3,nItemId);
              lVar2 = local_88;
              lVar4 = local_80;
            }
            else {
              if ((lVar2 == 0) || ((ulonglong)(lVar4 - lVar2 >> 3) <= uVar3)) {
                uVar6 = 0;
                FUN_00912aa0(0,0,0,0,0);
                lVar2 = local_88;
              }
              in_stack_ffffffffffffff28 = CONCAT44(uVar6,3);
              CSocket::Send(*(CSocket **)(*(longlong *)(lVar2 + uVar3 * 8) + 0x2670),
                            s_cdddSdddd_009c2ba8,100,0x178,in_stack_ffffffffffffff28,0,
                            *(longlong *)(this + 0x588) + 200,1,nEnchant,3,nItemId);
              lVar2 = local_88;
              lVar4 = local_80;
            }
          }
          else if ((nItemId == 0x115a) || (nEnchant < 1)) {
            if ((lVar2 == 0) || ((ulonglong)(lVar4 - lVar2 >> 3) <= uVar3)) {
              uVar6 = 0;
              FUN_00912aa0(0,0,0,0,0);
              lVar2 = local_88;
            }
            in_stack_ffffffffffffff28 = CONCAT44(uVar6,3);
            CSocket::Send(*(CSocket **)(*(longlong *)(lVar2 + uVar3 * 8) + 0x2670),
                          s_cdddSdddd_009c2ba8,100,299,in_stack_ffffffffffffff28,0,
                          *(longlong *)(this + 0x588) + 200,3,nItemId,1,nAmount);
            lVar2 = local_88;
            lVar4 = local_80;
          }
          else {
            if ((lVar2 == 0) || ((ulonglong)(lVar4 - lVar2 >> 3) <= uVar3)) {
              uVar6 = 0;
              FUN_00912aa0(0,0,0,0,0);
              lVar2 = local_88;
            }
            in_stack_ffffffffffffff28 = CONCAT44(uVar6,3);
            CSocket::Send(*(CSocket **)(*(longlong *)(lVar2 + uVar3 * 8) + 0x2670),
                          s_cdddSdddd_009c2ba8,100,0x178,in_stack_ffffffffffffff28,0,
                          *(longlong *)(this + 0x588) + 200,1,nEnchant,3,nItemId);
            lVar2 = local_88;
            lVar4 = local_80;
          }
        }
        uVar3 = uVar3 + 1;
      } while ((longlong)uVar3 < (longlong)iVar1);
    }
    if (lVar2 != 0) {
      FUN_0066e730(&DAT_01557e00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

