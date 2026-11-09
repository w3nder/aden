// int *User::GetBaseJobClass(int nNowClass) @ 0x851370 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int *User::GetBaseJobClass(int nNowClass) */

int * __thiscall User::GetBaseJobClass(User *this,int nNowClass)

{
  int iVar1;
  int *piVar2;
  undefined4 in_register_00000014;
  undefined8 in_R8;
  longlong lVar3;
  undefined8 in_R9;
  
  if ((DAT_0e6c7e80 & 1) == 0) {
    DAT_0e6c7e80 = DAT_0e6c7e80 | 1;
    _DAT_0e6c7e7c =
         FUN_00401500(u_int__User__GetBaseJobClass_int_n_00a882e0,
                      CONCAT44(in_register_00000014,nNowClass),in_R8,in_R9,0xfffffffffffffffe);
  }
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_int__User__GetBaseJobClass_int_n_00a882e0;
  switch((int)this) {
  case 2:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8120;
    break;
  case 3:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8110;
    break;
  default:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)0x0;
    break;
  case 5:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8100;
    break;
  case 6:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf80f0;
    break;
  case 8:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf80e0;
    break;
  case 9:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf80d0;
    break;
  case 0xc:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf80c0;
    break;
  case 0xd:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf80b0;
    break;
  case 0xe:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf80a0;
    break;
  case 0x10:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8090;
    break;
  case 0x11:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8080;
    break;
  case 0x14:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8070;
    break;
  case 0x15:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8060;
    break;
  case 0x17:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8050;
    break;
  case 0x18:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8040;
    break;
  case 0x1b:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8030;
    break;
  case 0x1c:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8020;
    break;
  case 0x1e:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8010;
    break;
  case 0x21:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf8000;
    break;
  case 0x22:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7ff0;
    break;
  case 0x24:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7fe0;
    break;
  case 0x25:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7fd0;
    break;
  case 0x28:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7fc0;
    break;
  case 0x29:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7fb0;
    break;
  case 0x2b:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7fa0;
    break;
  case 0x2e:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7f90;
    break;
  case 0x30:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7f80;
    break;
  case 0x33:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7f70;
    break;
  case 0x34:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7f60;
    break;
  case 0x37:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7f50;
    break;
  case 0x39:
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    piVar2 = (int *)&DAT_00bf7f40;
  }
  return piVar2;
}

