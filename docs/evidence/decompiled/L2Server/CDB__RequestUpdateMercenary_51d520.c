// void CDB::RequestUpdateMercenary(int key, FVector vPos, FAngle angle, double dHP, double dMP) const @ 0x51d520 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestUpdateMercenary(int key, FVector vPos, FAngle angle, double dHP, double dMP)
   const */

void __thiscall
CDB::RequestUpdateMercenary
          (CDB *this,undefined4 param_2,double *param_3,undefined4 *param_4,double param_5,
          double param_6)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01110e24 & 1) == 0) {
    DAT_01110e24 = DAT_01110e24 | 1;
    _DAT_01110e20 = FUN_00401500(u_void_CDB__RequestUpdateMercenary_009bb3c0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestUpdateMercenary_009bb3c0;
  *(undefined2 *)((longlong)param_4 + 2) = 0;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cddddddd_0098e590,0xb2,param_2,(int)*param_3,(int)param_3[1],(int)param_3[2],
             *param_4,(int)param_5,(int)param_6,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

