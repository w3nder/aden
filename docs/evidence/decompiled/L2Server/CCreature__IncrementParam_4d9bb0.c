// void CCreature::IncrementParam(ParameterType param, int delta) @ 0x4d9bb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::IncrementParam(ParameterType param, int delta) */

void __thiscall CCreature::IncrementParam(CCreature *this,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01048310 & 1) == 0) {
    DAT_01048310 = DAT_01048310 | 1;
    _DAT_0104830c = FUN_00401500(u_void_CCreature__IncrementParam_P_009b19e0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__IncrementParam_P_009b19e0;
  switch(param_2) {
  case 0:
    if (param_3 < 0) {
      cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar2 != '\0') {
        (**(code **)(*(longlong *)this + 0x370))(this,param_3,0);
        lVar3 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar3 + 0x2670),s_cdddd_00977f68,100,0x21b,1,1,-param_3);
      }
    }
    else {
      cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar2 != '\0') {
        (**(code **)(*(longlong *)this + 0x370))(this,param_3,0);
        lVar3 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar3 + 0x2670),s_cdddd_00977f68,100,0x2d,1,1,param_3);
      }
    }
    break;
  case 1:
    FUN_004292f0(this,u___Creature_server_cpp_009b19a8,0x62b);
    if (param_3 + *(int *)(*(longlong *)(this + 0x588) + 0x120) < 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Invalid_IncrementParam_s_009b1930,
                   u___Creature_server_cpp_009b19a8,0x631,
                   *(undefined4 *)(*(longlong *)(this + 0x588) + 0x120),param_3,
                   *(longlong *)(this + 0x588) + 200);
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x120) = 0;
    }
    else {
      *(int *)(*(longlong *)(this + 0x588) + 0x120) =
           *(int *)(*(longlong *)(this + 0x588) + 0x120) + param_3;
    }
    FUN_00429f10(this);
    if (param_3 < 0) {
      cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar2 != '\0') {
        lVar3 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar3 + 0x2670),s_cdddd_00977f68,100,0x21a,1,1,-param_3);
      }
    }
    else {
      cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar2 != '\0') {
        lVar3 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar3 + 0x2670),s_cdddd_00977f68,100,0x14b,1,1,param_3);
      }
    }
    break;
  case 2:
    *(int *)(*(longlong *)(this + 0x588) + 0x41c) =
         *(int *)(*(longlong *)(this + 0x588) + 0x41c) + param_3;
    break;
  case 3:
    *(int *)(*(longlong *)(this + 0x588) + 0x420) =
         *(int *)(*(longlong *)(this + 0x588) + 0x420) + param_3;
    break;
  case 4:
    *(int *)(*(longlong *)(this + 0x588) + 0x424) =
         *(int *)(*(longlong *)(this + 0x588) + 0x424) + param_3;
    break;
  case 5:
    *(int *)(*(longlong *)(this + 0x588) + 0x428) =
         *(int *)(*(longlong *)(this + 0x588) + 0x428) + param_3;
    break;
  case 6:
    *(int *)(*(longlong *)(this + 0x588) + 0x42c) =
         *(int *)(*(longlong *)(this + 0x588) + 0x42c) + param_3;
    break;
  case 7:
    *(int *)(*(longlong *)(this + 0x588) + 0x430) =
         *(int *)(*(longlong *)(this + 0x588) + 0x430) + param_3;
    break;
  case 8:
    *(int *)(*(longlong *)(this + 0x588) + 0x444) =
         *(int *)(*(longlong *)(this + 0x588) + 0x444) + param_3;
    break;
  case 9:
    *(int *)(*(longlong *)(this + 0x588) + 0x1cc) =
         *(int *)(*(longlong *)(this + 0x588) + 0x1cc) + param_3;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

