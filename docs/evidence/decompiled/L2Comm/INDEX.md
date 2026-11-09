# Decompilado de `L2Comm.exe`

Gerado por `scripts/ghidra/run.sh`. Nomes e assinaturas vêm de
`docs/evidence/symbols/L2Comm.tsv`, extraídos do próprio binário.

| Arquivo | Assinatura | Endereço |
|---|---|---|
| [AddLog_4098e0.c](AddLog_4098e0.c) | `void AddLog(char* format, ...) (exit)` | `0x4098e0` |
| [Assemble_409950.c](Assemble_409950.c) | `int Assemble(char *buf, int bufLen, const char *format, ...) (exit)` | `0x409950` |
| [CCacheData__CCacheData_402ab0.c](CCacheData__CCacheData_402ab0.c) | `CCacheData::CCacheData(int nRow, int nSize, const char * pBuf) (exit)` | `0x402ab0` |
| [CCacheData__SetBoardData_402b70.c](CCacheData__SetBoardData_402b70.c) | `void CCacheData::SetBoardData(int nWorldNo, int nParentNodeId, int nLocation, int nPledge) (exit)` | `0x402b70` |
| [CCacheData__SetBuffer_402bd0.c](CCacheData__SetBuffer_402bd0.c) | `void CCacheData::SetBuffer( int nCount, int nBufLen, char * pBuf) (exit)` | `0x402bd0` |
| [CCacheData___CCacheData_402b40.c](CCacheData___CCacheData_402b40.c) | `CCacheData::~CCacheData() (exit)` | `0x402b40` |
| [CCommTime__CCommTime_41dea0.c](CCommTime__CCommTime_41dea0.c) | `CCommTime::CCommTime() (exit)` | `0x41dea0` |
| [CCommTime__Init_41dfa0.c](CCommTime__Init_41dfa0.c) | `void CCommTime::Init() (exit)` | `0x41dfa0` |
| [CCommTime___CCommTime_41df30.c](CCommTime___CCommTime_41df30.c) | `CCommTime::~CCommTime() (exit)` | `0x41df30` |
| [CDBCache__CDBCache_404a90.c](CDBCache__CDBCache_404a90.c) | `CDBCache::CDBCache() (exit)` | `0x404a90` |
| [CDBCache__GetBoardList_403550.c](CDBCache__GetBoardList_403550.c) | `CCacheData * CDBCache::GetBoardList( int nParentNodeId, int nWorldId, int nLocation, int nPledge) (exit)` | `0x403550` |
| [CDBCache__GetKeyword_403f10.c](CDBCache__GetKeyword_403f10.c) | `CCacheData * CDBCache::GetKeyword( int nWorldId, int nBoardId, int nBoardType) (exit)` | `0x403f10` |
| [CDBCache__GetTreeNode_403af0.c](CDBCache__GetTreeNode_403af0.c) | `CCacheData * CDBCache::GetTreeNode( int nWorldId, int nBoardId,int nBoardType) (exit)` | `0x403af0` |
| [CDBCache__GetWorldNames_404640.c](CDBCache__GetWorldNames_404640.c) | `CCacheData * CDBCache::GetWorldNames(int nLoadType) (exit)` | `0x404640` |
| [CDBCache__LoadInit_4049e0.c](CDBCache__LoadInit_4049e0.c) | `void CDBCache::LoadInit() (exit)` | `0x4049e0` |
| [CDBCache__LoadKeyword_4042e0.c](CDBCache__LoadKeyword_4042e0.c) | `void CDBCache::LoadKeyword(int nWorldId) (exit)` | `0x4042e0` |
| [CDBCache__LoadTreeNode_404490.c](CDBCache__LoadTreeNode_404490.c) | `void CDBCache::LoadTreeNode(int nWorldId) (exit)` | `0x404490` |
| [CDBCache__WriteLock_402c20.c](CDBCache__WriteLock_402c20.c) | `CDBCache::WriteLock(int nSlot) (exit)` | `0x402c20` |
| [CDBCache__WriteUnlock_402ca0.c](CDBCache__WriteUnlock_402ca0.c) | `CDBCache::WriteUnlock(int nSlot) (exit)` | `0x402ca0` |
| [CDBCache___CDBCache_404910.c](CDBCache___CDBCache_404910.c) | `CDBCache::~CDBCache() (exit)` | `0x404910` |
| [CIOCriticalSection__CIOCriticalSection_40cdd0.c](CIOCriticalSection__CIOCriticalSection_40cdd0.c) | `CIOCriticalSection::CIOCriticalSection() (exit)` | `0x40cdd0` |
| [CIOCriticalSection__CIOCriticalSection_40ce10.c](CIOCriticalSection__CIOCriticalSection_40ce10.c) | `CIOCriticalSection::CIOCriticalSection(DWORD dwSpinCount) (exit)` | `0x40ce10` |
| [CIOCriticalSection___CIOCriticalSection_40ce50.c](CIOCriticalSection___CIOCriticalSection_40ce50.c) | `CIOCriticalSection::~CIOCriticalSection() (exit)` | `0x40ce50` |
| [CIOObject__AddTimer_40cc10.c](CIOObject__AddTimer_40cc10.c) | `bool CIOObject::AddTimer(unsigned dwTime, int id) (exit)` | `0x40cc10` |
| [CIOObject__RegisterWait_40c910.c](CIOObject__RegisterWait_40c910.c) | `BOOL CIOObject::RegisterWait(HANDLE handle) (exit)` | `0x40c910` |
| [CIOObject__SetShortTimeStamp_408460.c](CIOObject__SetShortTimeStamp_408460.c) | `CIOObject::SetShortTimeStamp() (exit)` | `0x408460` |
| [CIOObject__TimerDispatch_40b360.c](CIOObject__TimerDispatch_40b360.c) | `void CIOObject::TimerDispatch(bool bRootLoop) (exit)` | `0x40b360` |
| [CIOServer__CIOServer_408ac0.c](CIOServer__CIOServer_408ac0.c) | `CIOServer::CIOServer() (exit)` | `0x408ac0` |
| [CIOServer__Close_408b40.c](CIOServer__Close_408b40.c) | `void CIOServer::Close() (exit)` | `0x408b40` |
| [CIOServer__Create_40ca30.c](CIOServer__Create_40ca30.c) | `BOOL CIOServer::Create(int nPort) (exit)` | `0x40ca30` |
| [CIOServer___CIOServer_4097a0.c](CIOServer___CIOServer_4097a0.c) | `CIOServer::~CIOServer() (exit)` | `0x4097a0` |
| [CIOSocket__CIOSocket_4096d0.c](CIOSocket__CIOSocket_4096d0.c) | `CIOSocket::CIOSocket(SOCKET s) (exit)` | `0x4096d0` |
| [CIOSocket__Close_4087a0.c](CIOSocket__Close_4087a0.c) | `void CIOSocket::Close() (exit)` | `0x4087a0` |
| [CIOSocket__Initialize_408bf0.c](CIOSocket__Initialize_408bf0.c) | `void CIOSocket::Initialize() (exit)` | `0x408bf0` |
| [CIOSocket__OnCreate_408870.c](CIOSocket__OnCreate_408870.c) | `void CIOSocket::OnCreate() (exit)` | `0x408870` |
| [CIOSocket__ReadCallback_4088e0.c](CIOSocket__ReadCallback_4088e0.c) | `void CIOSocket::ReadCallback(DWORD dwTransferred) (exit)` | `0x4088e0` |
| [CIOSocket__Read_409c70.c](CIOSocket__Read_409c70.c) | `void CIOSocket::Read(DWORD dwLeft) (exit)` | `0x409c70` |
| [CIOSocket__Write_40a050.c](CIOSocket__Write_40a050.c) | `void CIOSocket::Write(CIOBuffer *pBuffer) (exit)` | `0x40a050` |
| [CIOSocket___CIOSocket_409b80.c](CIOSocket___CIOSocket_409b80.c) | `CIOSocket::~CIOSocket() (exit)` | `0x409b80` |
| [CLogCli__CLogCli_411950.c](CLogCli__CLogCli_411950.c) | `CLogCli::CLogCli() (exit)` | `0x411950` |
| [CLogCli__Connect_4119a0.c](CLogCli__Connect_4119a0.c) | `bool CLogCli::Connect() (exit)` | `0x4119a0` |
| [CLogCli__Init_411b90.c](CLogCli__Init_411b90.c) | `CLogCli::Init()  Connect()` | `0x411b90` |
| [CLogCli__LogSendMsg_411b10.c](CLogCli__LogSendMsg_411b10.c) | `void CLogCli::LogSendMsg(LogType nLogType, WCHAR* szSendMsg) (exit)` | `0x411b10` |
| [CLogSocket__CLogSocket_411e20.c](CLogSocket__CLogSocket_411e20.c) | `CLogSocket::CLogSocket(SOCKET s, LogPacketFunc *aPacketTable) : CIOSocket(s) (exit)` | `0x411e20` |
| [CLogSocket__OnRead_411f10.c](CLogSocket__OnRead_411f10.c) | `void CLogSocket::OnRead() (exit)` | `0x411f10` |
| [CLogSocket__Send_412210.c](CLogSocket__Send_412210.c) | `void CLogSocket::Send(const char* format, ...) (exit)` | `0x412210` |
| [CLog__AddV_410c90.c](CLog__AddV_410c90.c) | `CLog::AddV (exit)` | `0x410c90` |
| [CLog__AddV_411280.c](CLog__AddV_411280.c) | `CLog::AddV (exit)` | `0x411280` |
| [CLog__Add_4117f0.c](CLog__Add_4117f0.c) | `CLog::Add (exit)` | `0x4117f0` |
| [CLog__Add_411860.c](CLog__Add_411860.c) | `CLog::Add (exit)` | `0x411860` |
| [CLog__CLog_410b30.c](CLog__CLog_410b30.c) | `CLog::CLog (exit)` | `0x410b30` |
| [CLog__ConnectToLogD_4105b0.c](CLog__ConnectToLogD_4105b0.c) | `CLog::ConnectToLogD() (exit)` | `0x4105b0` |
| [CLog__CreateNewLogFile_410860.c](CLog__CreateNewLogFile_410860.c) | `void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf ) (exit)` | `0x410860` |
| [CLog__Enable_410520.c](CLog__Enable_410520.c) | `CLog::Enable (exit)` | `0x410520` |
| [CLog__FlushLogFile_4105f0.c](CLog__FlushLogFile_4105f0.c) | `CLog::FlushLogFile (exit)` | `0x4105f0` |
| [CLog__Redraw_410380.c](CLog__Redraw_410380.c) | `CLog::Redraw (exit)` | `0x410380` |
| [CLog__Sendable_410570.c](CLog__Sendable_410570.c) | `void CLog::Sendable(bool flag) (exit)` | `0x410570` |
| [CLog__Set_4102a0.c](CLog__Set_4102a0.c) | `CLog::Set (exit)` | `0x4102a0` |
| [CLog___CLog_410200.c](CLog___CLog_410200.c) | `CLog::~CLog (exit)` | `0x410200` |
| [CPledgeBBS__CPledgeBBS_413900.c](CPledgeBBS__CPledgeBBS_413900.c) | `CPledgeBBS::CPledgeBBS() (exit)` | `0x413900` |
| [CPledgeBBS__DoPledgeBBS_414df0.c](CPledgeBBS__DoPledgeBBS_414df0.c) | `bool CPledgeBBS::DoPledgeBBS(int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket ) (exit)` | `0x414df0` |
| [CPledgeBBS__GetClanAdmin_414a40.c](CPledgeBBS__GetClanAdmin_414a40.c) | `bool CPledgeBBS::GetClanAdmin( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) (exit)` | `0x414a40` |
| [CPledgeBBS__GetClanIntro_414060.c](CPledgeBBS__GetClanIntro_414060.c) | `bool CPledgeBBS::GetClanIntro( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) (exit)` | `0x414060` |
| [CPledgeBBS__GetClanList_413d30.c](CPledgeBBS__GetClanList_413d30.c) | `bool CPledgeBBS::GetClanList( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) (exit)` | `0x413d30` |
| [CPledgeBBS__MakeClanBBS_413b90.c](CPledgeBBS__MakeClanBBS_413b90.c) | `bool CPledgeBBS::MakeClanBBS(int world_id, int pledge_id, WCHAR * pledge_name, WCHAR * owner_name, int nOption, CSocket* pSocket ) (exit)` | `0x413b90` |
| [CPledgeBBS__SetClanBBSPer_413a70.c](CPledgeBBS__SetClanBBSPer_413a70.c) | `bool CPledgeBBS::SetClanBBSPer ( int world_id, int pledge_id, int bid, int board_type, int per_type, int permission , int nCharDBID, int nServerId, int nOption, CSocket* pSocket) (exit)` | `0x413a70` |
| [CPledgeBBS__SetClanIntro_413960.c](CPledgeBBS__SetClanIntro_413960.c) | `bool CPledgeBBS::SetClanIntro( int world_id, int pledge_id, WCHAR * intro, int nCharDBID, int nServerId, int nOption, CSocket* pSocket ) (exit)` | `0x413960` |
| [CPledgeBBS___CPledgeBBS_413930.c](CPledgeBBS___CPledgeBBS_413930.c) | `CPledgeBBS::~CPledgeBBS() (exit)` | `0x413930` |
| [CQsCheck__AddPacketReport_4150e0.c](CQsCheck__AddPacketReport_4150e0.c) | `void CQsCheck::AddPacketReport(unsigned int nPacketNum, unsigned int nPacketCallBackTime, unsigned int nPacketProcessTime) (exit)` | `0x4150e0` |
| [CQsCheck__AddValue_415dc0.c](CQsCheck__AddValue_415dc0.c) | `unsigned int CQsCheck::AddValue(const WCHAR * wcsQs, unsigned int nTimemilliSec) (exit)` | `0x415dc0` |
| [CQsCheck__CQsCheck_416050.c](CQsCheck__CQsCheck_416050.c) | `CQsCheck::CQsCheck(void) (exit)` | `0x416050` |
| [CQsCheck__Report_415500.c](CQsCheck__Report_415500.c) | `void CQsCheck::Report() (exit)` | `0x415500` |
| [CQsCheck__ShowPacketReport_4151a0.c](CQsCheck__ShowPacketReport_4151a0.c) | `void CQsCheck::ShowPacketReport() (exit)` | `0x4151a0` |
| [CServer__CServer_4164a0.c](CServer__CServer_4164a0.c) | `CServer::CServer() (exit)` | `0x4164a0` |
| [CServer__Run_4165b0.c](CServer__Run_4165b0.c) | `void CServer::Run(int port, CSocket* (*anAllocator)(SOCKET s), bool aRestrict, int nReader, int nWorker) (exit)` | `0x4165b0` |
| [CServer___CServer_416520.c](CServer___CServer_416520.c) | `CServer::~CServer() (exit)` | `0x416520` |
| [CSocket__CSocket_416a60.c](CSocket__CSocket_416a60.c) | `CSocket::CSocket(SOCKET socket, int nBufSize = 8192) (exit)` | `0x416a60` |
| [CSocket__Send_416f00.c](CSocket__Send_416f00.c) | `void CSocket::Send(const char* format, ...) (exit)` | `0x416f00` |
| [CSocket___CSocket_416bb0.c](CSocket___CSocket_416bb0.c) | `CSocket::~CSocket() (exit)` | `0x416bb0` |
| [CommVersionPacket_417090.c](CommVersionPacket_417090.c) | `static bool CommVersionPacket(CSocket* pSocket, const unsigned char* packet) (exit)` | `0x417090` |
| [CreateIOThread_40c390.c](CreateIOThread_40c390.c) | `BOOL CreateIOThread(int nThread) (exit)` | `0x40c390` |
| [DBConn__BindNullable_405a90.c](DBConn__BindNullable_405a90.c) | `void DBConn::BindNullable(WCHAR *sValue, int size, SQLLEN *pIndicator) (exit)` | `0x405a90` |
| [DBConn__BindNullable_405af0.c](DBConn__BindNullable_405af0.c) | `void DBConn::BindNullable(int *pValue, SQLLEN *pIndicator) (exit)` | `0x405af0` |
| [DBConn__Bind_405a40.c](DBConn__Bind_405a40.c) | `DBConn::Bind (exit)` | `0x405a40` |
| [DBConn__DBConn_404c70.c](DBConn__DBConn_404c70.c) | `DBConn::DBConn(int nDBConn) (exit)` | `0x404c70` |
| [DBConn__DBConn__AllocSQLPool2_405000.c](DBConn__DBConn__AllocSQLPool2_405000.c) | `DBConn::DBConn::AllocSQLPool2 (exit)` | `0x405000` |
| [DBConn__DBConn__AllocSQLPoolClanBBS_4052e0.c](DBConn__DBConn__AllocSQLPoolClanBBS_4052e0.c) | `DBConn::DBConn::AllocSQLPoolClanBBS (exit)` | `0x4052e0` |
| [DBConn__DBConn__Init_406170.c](DBConn__DBConn__Init_406170.c) | `DBConn::DBConn::Init (exit)` | `0x406170` |
| [DBConn__DBConn___DBConn_404e70.c](DBConn__DBConn___DBConn_404e70.c) | `DBConn::DBConn::~DBConn (exit)` | `0x404e70` |
| [DBConn__Execute_406280.c](DBConn__Execute_406280.c) | `DBConn::Execute (exit)` | `0x406280` |
| [DBConn__Fetch_4058d0.c](DBConn__Fetch_4058d0.c) | `DBConn::Fetch (exit)` | `0x4058d0` |
| [DBConn__Login_405b40.c](DBConn__Login_405b40.c) | `DBConn::Login (exit)` | `0x405b40` |
| [Decrypt_4167d0.c](Decrypt_4167d0.c) | `void Decrypt(unsigned char *buf, __int64 key, int length) (exit)` | `0x4167d0` |
| [Disassemble_4090e0.c](Disassemble_4090e0.c) | `const unsigned char *Disassemble(const unsigned char* packet, const char* format, ...) (exit)` | `0x4090e0` |
| [IOThread_common_40b700.c](IOThread_common_40b700.c) | `void IOThread_common(void *arglist) (exit)` | `0x40b700` |
| [InitConfig_402500.c](InitConfig_402500.c) | `void InitConfig() (exit)` | `0x402500` |
| [LoadStrFromReg_41e150.c](LoadStrFromReg_41e150.c) | `bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) (exit)` | `0x41e150` |
| [Malloc_412760.c](Malloc_412760.c) | `Malloc (>32k)` | `0x412760` |
| [MemoryObject__MemoryObject_413260.c](MemoryObject__MemoryObject_413260.c) | `MemoryObject::MemoryObject() (exit)` | `0x413260` |
| [MessageLoop_common_40d060.c](MessageLoop_common_40d060.c) | `MessageLoop_common (exit)` | `0x40d060` |
| [RWLock__WriteLock_4161f0.c](RWLock__WriteLock_4161f0.c) | `void RWLock::WriteLock() (exit)` | `0x4161f0` |
| [RWLock__WriteUnlock_4162a0.c](RWLock__WriteUnlock_4162a0.c) | `void RWLock::WriteUnlock() (exit)` | `0x4162a0` |
| [SaveStrToReg_41e290.c](SaveStrToReg_41e290.c) | `void SaveStrToReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) (exit)` | `0x41e290` |
| [SpinLock__Wait_408260.c](SpinLock__Wait_408260.c) | `void SpinLock::Wait() (exit)` | `0x408260` |
| [StrNChr_408e40.c](StrNChr_408e40.c) | `const char *StrNChr(const char *str, char c, int len) (exit)` | `0x408e40` |
| [UnicodeToAnsi_41e380.c](UnicodeToAnsi_41e380.c) | `int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen) (exit)` | `0x41e380` |
| [UnicodeToMultibyte_4102e0.c](UnicodeToMultibyte_4102e0.c) | `UnicodeToMultibyte (exit)` | `0x4102e0` |
| [VDisassemble_408ec0.c](VDisassemble_408ec0.c) | `int VDisassemble(const unsigned char* packet, const char* format, va_list ap) (exit)` | `0x408ec0` |
| [WaitThread_40b480.c](WaitThread_40b480.c) | `unsigned __stdcall WaitThread(void *) (exit)` | `0x40b480` |
| [crash_report_40d2e0.c](crash_report_40d2e0.c) | `crash_report (exit)` | `0x40d2e0` |
| [io_buffer_crash_4095b0.c](io_buffer_crash_4095b0.c) | `io_buffer_crash (exit)` | `0x4095b0` |
