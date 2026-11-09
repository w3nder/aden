// char CheckPassword(CAccount * this, char * param_1, char * param_2) @ 0x401acf (L2AuthD.exe)

/* public: char __thiscall CAccount::CheckPassword(char const *,char *) */

char __thiscall CAccount::CheckPassword(CAccount *this,char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char local_18 [16];
  undefined1 local_8;
  
  cVar1 = LoadPassword(this,param_1,local_18);
  if (cVar1 == '\0') {
    (*EncPwd)(param_2);
    local_8 = 0;
    iVar2 = _strcmp(param_2,local_18);
    if (iVar2 == 0) {
      cVar1 = Load(this,param_1);
      if (cVar1 == '\0') {
        if (((DAT_00478575 == '\0') || ((*(uint *)(this + 0x18) & 0x10) != 0)) ||
           ((*(uint *)(this + 0x18) & 0x20) != 0)) {
          if ((*(uint *)(this + 0x18) & 3) == 0) {
            cVar1 = LoadEtc(this);
          }
          else {
            cVar1 = '\x11';
          }
        }
        else {
          cVar1 = '\x10';
        }
      }
    }
    else {
      cVar1 = '\x03';
    }
  }
  return cVar1;
}

