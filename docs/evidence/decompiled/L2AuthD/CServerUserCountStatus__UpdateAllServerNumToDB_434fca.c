// void UpdateAllServerNumToDB(CServerUserCountStatus * this) @ 0x434fca (L2AuthD.exe)

/* public: void __thiscall CServerUserCountStatus::UpdateAllServerNumToDB(void) */

void __thiscall CServerUserCountStatus::UpdateAllServerNumToDB(CServerUserCountStatus *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  CDBConn local_228 [16];
  undefined4 uStack_218;
  undefined1 *param2;
  char local_210 [512];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d0fb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CDBConn::CDBConn(local_228,&g_linDB);
  local_8 = 0;
  SetCounter(this);
  param2 = (undefined1 *)0x0;
  while ((int)param2 <= DAT_0048163c) {
    EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x4b0));
    _sprintf(local_210,s_INSERT_user_count___server_id__w_0046d2c4,(int)param2,
             *(int *)(this + (int)param2 * 0xc + 8),*(int *)(this + (int)param2 * 0xc + 4),
             *(int *)(this + 8),DAT_0048042c);
    lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x4b0);
    uStack_218 = 0x4350b6;
    LeaveCriticalSection(lpCriticalSection);
    CDBConn::Execute(local_228,(char *)local_228,local_210);
    CDBConn::ResetHtmt(local_228);
    param2 = (undefined1 *)((int)&lpCriticalSection->DebugInfo + 1);
  }
  local_8 = 0xffffffff;
  CDBConn::~CDBConn(local_228);
  ExceptionList = local_10;
  return;
}

