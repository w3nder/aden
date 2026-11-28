// void CDB::RequestCreateChar(WCHAR* sCharName, int nRace, int nGender, int nClass, int nStr, int nDex, int nCon, int nInt, int nWit, int nMen, int nFaceIndex, int nHairShapeIndex, int nHairColorIndex, CUserSocket* pSocket) const @ 0x51c5f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCreateChar(WCHAR* sCharName, int nRace, int nGender, int nClass, int nStr, int
   nDex, int nCon, int nInt, int nWit, int nMen, int nFaceIndex, int nHairShapeIndex, int
   nHairColorIndex, CUserSocket* pSocket) const */

void __thiscall
CDB::RequestCreateChar
          (CDB *this,undefined8 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined8 param_6,undefined8 param_7,undefined4 param_8,undefined8 param_9,
          undefined8 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
          undefined4 param_14,longlong *param_15)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  double *pdVar6;
  longlong lVar7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 local_88 [72];
  
  if ((DAT_01110dfc & 1) == 0) {
    DAT_01110dfc = DAT_01110dfc | 1;
    _DAT_01110df8 = FUN_00401500(u_void_CDB__RequestCreateChar_WCHA_009baca0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestCreateChar_WCHA_009baca0;
  dVar9 = (double)FUN_00744fc0(&DAT_0e1f3430,5,param_8);
  dVar10 = (double)FUN_00745300(&DAT_0e1f3430,param_5,1);
  dVar11 = (double)FUN_00744fc0(&DAT_0e1f3430,6,param_11);
  dVar12 = (double)FUN_00745320(&DAT_0e1f3430,param_5,1);
  pdVar6 = (double *)CSetting::GetRandomStartPoint((CSetting *)&DAT_0e285f90,local_88,param_5);
  dVar2 = *pdVar6;
  dVar3 = pdVar6[1];
  dVar4 = pdVar6[2];
  (**(code **)(*param_15 + 8))(param_15,s___db_cpp_009ba210,0x347,0x15);
  lVar7 = param_15[0x8a];
  uVar5 = (**(code **)(*param_15 + 0xd8))(param_15);
  CDBSocket::Send(*(CDBSocket **)(this + 0x28),s_cSSddddddddffdddd_009bac88,2,param_2,
                  param_15 + 0x84,(int)lVar7,param_4,param_3,param_5,1,(int)dVar2,(int)dVar3,
                  (int)dVar4,dVar9 * dVar10,dVar11 * dVar12,param_12,param_13,param_14,uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

