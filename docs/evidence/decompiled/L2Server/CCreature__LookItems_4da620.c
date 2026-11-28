// CCreature::LookItems(int nType, int nDist) @ 0x4da620 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::LookItems(int nType, int nDist) */

void __thiscall CCreature::LookItems(CCreature *this,int nType,int nDist)

{
  int iVar1;
  char cVar2;
  undefined4 in_register_00000014;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 in_R9;
  undefined1 local_40 [40];
  
  if ((DAT_01048330 & 1) == 0) {
    DAT_01048330 = DAT_01048330 | 1;
    _DAT_0104832c =
         FUN_00401500(u_CCreature__LookItems_int_nType__i_009b1c30,
                      CONCAT44(in_register_00000014,nType),nDist,in_R9,0xfffffffffffffffe);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__LookItems_int_nType__i_009b1c30;
  cVar2 = (**(code **)(*(longlong *)this + 0xe0))(this);
  if (cVar2 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    (**(code **)(*(longlong *)this + 0xa8))(this,local_40);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

