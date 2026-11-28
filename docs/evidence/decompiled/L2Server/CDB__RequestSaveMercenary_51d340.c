// void CDB::RequestSaveMercenary(int nCreatureServerId, int nResidenceID, int nNPCClassID, FVector vPos, FAngle angle, double dHP, double dMP, int isDelete) const @ 0x51d340 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveMercenary(int nCreatureServerId, int nResidenceID, int nNPCClassID, FVector
   vPos, FAngle angle, double dHP, double dMP, int isDelete) const */

void __thiscall
CDB::RequestSaveMercenary
          (CDB *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,double *param_5,
          undefined4 *param_6,double param_7,double param_8,undefined4 param_9)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01110e1c & 1) == 0) {
    DAT_01110e1c = DAT_01110e1c | 1;
    _DAT_01110e18 = FUN_00401500(u_void_CDB__RequestSaveMercenary_i_009bb240);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveMercenary_i_009bb240;
  *(undefined2 *)((longlong)param_6 + 2) = 0;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s__cdddddddddd_0098b74f + 1,0xaf,param_2,param_3,param_4,(int)*param_5,
             (int)param_5[1],(int)param_5[2],*param_6,(int)param_7,(int)param_8,param_9);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

