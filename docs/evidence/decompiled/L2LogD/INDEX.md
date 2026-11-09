# Decompilado de `L2LogD.exe`

Gerado por `scripts/ghidra/run.sh`. Nomes e assinaturas vêm de
`docs/evidence/symbols/L2LogD.tsv`, extraídos do próprio binário.

| Arquivo | Assinatura | Endereço |
|---|---|---|
| [AddLog_408cb0.c](AddLog_408cb0.c) | `void AddLog(char* format, ...)` | `0x408cb0` |
| [AnsiToUnicode_4062e0.c](AnsiToUnicode_4062e0.c) | `int AnsiToUnicode(char* ansistr, int maxansilen, WCHAR* unistr, int maxunilen)` | `0x4062e0` |
| [CBCPLogFile__BulkInsert_406d50.c](CBCPLogFile__BulkInsert_406d50.c) | `int CBCPLogFile::BulkInsert(WCHAR *szInOut, WCHAR *szFilePath, WCHAR *szDB)` | `0x406d50` |
| [CBCPLogFile__CheckFmtFile_406eb0.c](CBCPLogFile__CheckFmtFile_406eb0.c) | `CBCPLogFile::CheckFmtFile()` | `0x406eb0` |
| [CBCPLogFile__CheckLogTimeTable_4076b0.c](CBCPLogFile__CheckLogTimeTable_4076b0.c) | `bool CBCPLogFile::CheckLogTimeTable(int nYear, int nMonth, int nDay, int nWorld)` | `0x4076b0` |
| [CBCPLogFile__GetMaxFileNo_407500.c](CBCPLogFile__GetMaxFileNo_407500.c) | `bool CBCPLogFile::GetMaxFileNo(WCHAR* szFile, WCHAR* szFilePre, int& nMax)` | `0x407500` |
| [CBCPLogFile__GetMoveFileName_407890.c](CBCPLogFile__GetMoveFileName_407890.c) | `WCHAR* CBCPLogFile::GetMoveFileName(WCHAR* szFolder, WCHAR* szFile, WCHAR* szMoveFile)` | `0x407890` |
| [CBCPLogFile__Init_406d20.c](CBCPLogFile__Init_406d20.c) | `bool CBCPLogFile::Init(int nSlot)` | `0x406d20` |
| [CBCPLogFile__InsertLogFiles_4079c0.c](CBCPLogFile__InsertLogFiles_4079c0.c) | `CBCPLogFile::InsertLogFiles(WCHAR *szDirPath)` | `0x4079c0` |
| [CIOBuffer__CIOBuffer_408950.c](CIOBuffer__CIOBuffer_408950.c) | `CIOBuffer::CIOBuffer()` | `0x408950` |
| [CIOCriticalSection__CIOCriticalSection_40bc00.c](CIOCriticalSection__CIOCriticalSection_40bc00.c) | `CIOCriticalSection::CIOCriticalSection()` | `0x40bc00` |
| [CIOCriticalSection__CIOCriticalSection_40bc30.c](CIOCriticalSection__CIOCriticalSection_40bc30.c) | `CIOCriticalSection::CIOCriticalSection(DWORD dwSpinCount)` | `0x40bc30` |
| [CIOCriticalSection___CIOCriticalSection_40bc70.c](CIOCriticalSection___CIOCriticalSection_40bc70.c) | `CIOCriticalSection::~CIOCriticalSection()` | `0x40bc70` |
| [CIOObject__AddTimer_40ba70.c](CIOObject__AddTimer_40ba70.c) | `bool CIOObject::AddTimer(unsigned dwTime, int id)` | `0x40ba70` |
| [CIOObject__RegisterWait_40b810.c](CIOObject__RegisterWait_40b810.c) | `BOOL CIOObject::RegisterWait(HANDLE handle)` | `0x40b810` |
| [CIOObject__SetShortTimeStamp_4088c0.c](CIOObject__SetShortTimeStamp_4088c0.c) | `CIOObject::SetShortTimeStamp()` | `0x4088c0` |
| [CIOObject__TimerDispatch_40a9f0.c](CIOObject__TimerDispatch_40a9f0.c) | `void CIOObject::TimerDispatch(bool bRootLoop)` | `0x40a9f0` |
| [CIOServer__Close_408b60.c](CIOServer__Close_408b60.c) | `void CIOServer::Close()` | `0x408b60` |
| [CIOServer___CIOServer_4098d0.c](CIOServer___CIOServer_4098d0.c) | `CIOServer::~CIOServer()` | `0x4098d0` |
| [CIOSocket__CIOSocket_409670.c](CIOSocket__CIOSocket_409670.c) | `CIOSocket::CIOSocket(SOCKET s)` | `0x409670` |
| [CIOSocket__Close_4089c0.c](CIOSocket__Close_4089c0.c) | `void CIOSocket::Close()` | `0x4089c0` |
| [CIOSocket__Initialize_408bf0.c](CIOSocket__Initialize_408bf0.c) | `void CIOSocket::Initialize()` | `0x408bf0` |
| [CIOSocket__OnClose_408980.c](CIOSocket__OnClose_408980.c) | `void CIOSocket::OnClose()` | `0x408980` |
| [CIOSocket__ReadCallback_408ad0.c](CIOSocket__ReadCallback_408ad0.c) | `void CIOSocket::ReadCallback(DWORD dwTransferred)` | `0x408ad0` |
| [CIOSocket__Read_409dd0.c](CIOSocket__Read_409dd0.c) | `void CIOSocket::Read(DWORD dwLeft)` | `0x409dd0` |
| [CIOSocket__Write_40a180.c](CIOSocket__Write_40a180.c) | `void CIOSocket::Write(CIOBuffer *pBuffer)` | `0x40a180` |
| [CIOSocket___CIOSocket_409d10.c](CIOSocket___CIOSocket_409d10.c) | `CIOSocket::~CIOSocket()` | `0x409d10` |
| [CLogCli__CLogCli_40d1b0.c](CLogCli__CLogCli_40d1b0.c) | `CLogCli::CLogCli()` | `0x40d1b0` |
| [CLogCli__Connect_40d1f0.c](CLogCli__Connect_40d1f0.c) | `bool CLogCli::Connect()` | `0x40d1f0` |
| [CLogCli__Init_40d3c0.c](CLogCli__Init_40d3c0.c) | `CLogCli::Init()  Connect()` | `0x40d3c0` |
| [CLogCli__LogSendMsg_40d350.c](CLogCli__LogSendMsg_40d350.c) | `void CLogCli::LogSendMsg(LogType nLogType, WCHAR* szSendMsg)` | `0x40d350` |
| [CLogSocket__CLogSocket_40d4e0.c](CLogSocket__CLogSocket_40d4e0.c) | `CLogSocket::CLogSocket(SOCKET s, LogPacketFunc *aPacketTable) : CIOSocket(s)` | `0x40d4e0` |
| [CLogSocket__OnClose_40d560.c](CLogSocket__OnClose_40d560.c) | `void CLogSocket::OnClose()` | `0x40d560` |
| [CLogSocket__Send_40d5f0.c](CLogSocket__Send_40d5f0.c) | `void CLogSocket::Send(const char* format, ...)` | `0x40d5f0` |
| [CLog__CreateNewLogFile_40c180.c](CLog__CreateNewLogFile_40c180.c) | `void CLog::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf )` | `0x40c180` |
| [CLog__Sendable_40c0e0.c](CLog__Sendable_40c0e0.c) | `void CLog::Sendable(bool flag)` | `0x40c0e0` |
| [CPacket__OnIOCallback_40a450.c](CPacket__OnIOCallback_40a450.c) | `void CPacket::OnIOCallback(BOOL bSuccess, DWORD dwTransferred, LPOVERLAPPED lpOverlapped)` | `0x40a450` |
| [CQsCheck__CQsCheck_405df0.c](CQsCheck__CQsCheck_405df0.c) | `CQsCheck::CQsCheck(void)` | `0x405df0` |
| [CQsCheck___CQsCheck_405c30.c](CQsCheck___CQsCheck_405c30.c) | `CQsCheck::~CQsCheck(void)` | `0x405c30` |
| [CReadFile__CReadFile_40e2f0.c](CReadFile__CReadFile_40e2f0.c) | `CReadFile::CReadFile()` | `0x40e2f0` |
| [CReadFile__ParseItemName_40e330.c](CReadFile__ParseItemName_40e330.c) | `bool CReadFile::ParseItemName()` | `0x40e330` |
| [CReadFile__ParseNPCName_40e680.c](CReadFile__ParseNPCName_40e680.c) | `bool CReadFile::ParseNPCName()` | `0x40e680` |
| [CReadFile__ParseQuestName_40e980.c](CReadFile__ParseQuestName_40e980.c) | `bool CReadFile::ParseQuestName()` | `0x40e980` |
| [CReadFile__ParseSkillName_40ece0.c](CReadFile__ParseSkillName_40ece0.c) | `bool CReadFile::ParseSkillName()` | `0x40ece0` |
| [CSQLQueue__CSQLQueue_411c90.c](CSQLQueue__CSQLQueue_411c90.c) | `CSQLQueue::CSQLQueue()` | `0x411c90` |
| [CSQLQueue__ExecSQL_411850.c](CSQLQueue__ExecSQL_411850.c) | `bool CSQLQueue::ExecSQL()` | `0x411850` |
| [CSQLQueue__PushSQL_411d00.c](CSQLQueue__PushSQL_411d00.c) | `bool CSQLQueue::PushSQL(const WCHAR *format, ...)` | `0x411d00` |
| [CSQLQueue__SpaceUsed_4114e0.c](CSQLQueue__SpaceUsed_4114e0.c) | `void CSQLQueue::SpaceUsed(int nForce)` | `0x4114e0` |
| [CSQLQueue___CSQLQueue_411a70.c](CSQLQueue___CSQLQueue_411a70.c) | `CSQLQueue::~CSQLQueue()` | `0x411a70` |
| [CServerSocket__Allocate_40f890.c](CServerSocket__Allocate_40f890.c) | `CServerSocket::Allocate()` | `0x40f890` |
| [CServerSocket__CServerSocket_40f6b0.c](CServerSocket__CServerSocket_40f6b0.c) | `CServerSocket::CServerSocket(SOCKET hSocket, int nBufSize=8192)` | `0x40f6b0` |
| [CServerSocket__CheckLogTimeTable_40ffc0.c](CServerSocket__CheckLogTimeTable_40ffc0.c) | `bool CServerSocket::CheckLogTimeTable(int nWorld)` | `0x40ffc0` |
| [CServerSocket__CreateNewLogFile_410250.c](CServerSocket__CreateNewLogFile_410250.c) | `void CServerSocket::CreateNewLogFile(int nYear, int nMonth, int nDay, int nHour, int nHalf)` | `0x410250` |
| [CServerSocket__Send_4104f0.c](CServerSocket__Send_4104f0.c) | `void CServerSocket::Send(const char* format, ...)` | `0x4104f0` |
| [CServerSocket__WriteLogFile_40fd00.c](CServerSocket__WriteLogFile_40fd00.c) | `void CServerSocket::WriteLogFile (LogType nLogType, WCHAR* sMsg)` | `0x40fd00` |
| [CServer___CServer_40f0f0.c](CServer___CServer_40f0f0.c) | `CServer::~CServer()` | `0x40f0f0` |
| [CreateIOThread_40af40.c](CreateIOThread_40af40.c) | `BOOL CreateIOThread(int nThread)` | `0x40af40` |
| [DBConn__BindNullable_4022f0.c](DBConn__BindNullable_4022f0.c) | `void DBConn::BindNullable(int *pValue, SQLLEN *pIndicator)` | `0x4022f0` |
| [Disassemble_408dc0.c](Disassemble_408dc0.c) | `const unsigned char *Disassemble(const unsigned char* packet, const char* format, ...)` | `0x408dc0` |
| [GetIntFromString_406b40.c](GetIntFromString_406b40.c) | `int GetIntFromString(WCHAR * sNum)` | `0x406b40` |
| [IOThread_common_40ad20.c](IOThread_common_40ad20.c) | `void IOThread_common(void *arglist)` | `0x40ad20` |
| [InitConfig_4080e0.c](InitConfig_4080e0.c) | `void InitConfig()` | `0x4080e0` |
| [LoadStrFromReg_4060b0.c](LoadStrFromReg_4060b0.c) | `bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry)` | `0x4060b0` |
| [MemoryObject__ReportOrt_40db00.c](MemoryObject__ReportOrt_40db00.c) | `void MemoryObject::ReportOrt()` | `0x40db00` |
| [ParseLogData_40f520.c](ParseLogData_40f520.c) | `const unsigned char *ParseLogData(WCHAR* packet, const char* format, ...)` | `0x40f520` |
| [SaveConfig_408310.c](SaveConfig_408310.c) | `void SaveConfig()` | `0x408310` |
| [SaveStrToReg_4061c0.c](SaveStrToReg_4061c0.c) | `void SaveStrToReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry)` | `0x4061c0` |
| [SetPrivateProfile_4063c0.c](SetPrivateProfile_4063c0.c) | `BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, WCHAR * szValue, WCHAR * szFile)` | `0x4063c0` |
| [SetPrivateProfile_406400.c](SetPrivateProfile_406400.c) | `BOOL SetPrivateProfile(WCHAR * szSection, WCHAR * szKeyName, int nValue, WCHAR * szFile)` | `0x406400` |
| [SpinLock__Wait_4086e0.c](SpinLock__Wait_4086e0.c) | `void SpinLock::Wait()` | `0x4086e0` |
| [StrNChr_408d00.c](StrNChr_408d00.c) | `const char *StrNChr(const char *str, char c, int len)` | `0x408d00` |
| [UnicodeToAnsi_406280.c](UnicodeToAnsi_406280.c) | `int UnicodeToAnsi(WCHAR* unistr, int maxunilen, char* ansistr, int maxansilen)` | `0x406280` |
| [WaitThread_40abb0.c](WaitThread_40abb0.c) | `unsigned __stdcall WaitThread(void *)` | `0x40abb0` |
| [WcsNLen_408d70.c](WcsNLen_408d70.c) | `int WcsNLen(const unsigned char *str, int len)` | `0x408d70` |
