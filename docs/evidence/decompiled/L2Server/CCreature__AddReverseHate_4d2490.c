// bool CCreature::AddReverseHate(unsigned int NpcSID, int HateValue) @ 0x4d2490 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::AddReverseHate(unsigned int NpcSID, int HateValue) */

bool __thiscall CCreature::AddReverseHate(CCreature *this,uint NpcSID,int HateValue)

{
  int iVar1;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  longlong lVar2;
  undefined8 in_R9;
  
  if ((DAT_00c6bfdc & 1) == 0) {
    DAT_00c6bfdc = DAT_00c6bfdc | 1;
    _DAT_00c6bfd8 =
         FUN_00401500(u_bool_CCreature__AddReverseHate_u_009b0280,
                      CONCAT44(in_register_00000014,NpcSID),CONCAT44(in_register_00000084,HateValue)
                      ,in_R9,0xfffffffffffffffe);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__AddReverseHate_u_009b0280;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return false;
}

