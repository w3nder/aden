# Decompilado de `L2AuthD.exe`

Gerado por `scripts/ghidra/run.sh`. Nomes e assinaturas vêm de
`docs/evidence/symbols/L2AuthD.tsv`, extraídos do próprio binário.

| Arquivo | Assinatura | Endereço |
|---|---|---|
| [CAccount__CAccount_401000.c](CAccount__CAccount_401000.c) | ``undefined CAccount(CAccount * this)`` | ``0x401000`` |
| [CAccount__CheckNewPassword_401b99.c](CAccount__CheckNewPassword_401b99.c) | ``char CheckNewPassword(CAccount * this, char * param_1, char * param_2)`` | ``0x401b99`` |
| [CAccount__CheckPassword_401acf.c](CAccount__CheckPassword_401acf.c) | ``char CheckPassword(CAccount * this, char * param_1, char * param_2)`` | ``0x401acf`` |
| [CAccount__LoadEtc_401627.c](CAccount__LoadEtc_401627.c) | ``char LoadEtc(CAccount * this)`` | ``0x401627`` |
| [CAccount__LoadPassword_4018bb.c](CAccount__LoadPassword_4018bb.c) | ``char LoadPassword(CAccount * this, char * param_1, char * param_2)`` | ``0x4018bb`` |
| [CAccount__Load_4012a9.c](CAccount__Load_4012a9.c) | ``char Load(CAccount * this, char * param_1)`` | ``0x4012a9`` |
| [CAccount__MakeBlockInfo_401088.c](CAccount__MakeBlockInfo_401088.c) | ``int MakeBlockInfo(CAccount * this, char * param_1)`` | ``0x401088`` |
| [CAccount___CAccount_401074.c](CAccount___CAccount_401074.c) | ``void ~CAccount(CAccount * this)`` | ``0x401074`` |
| [CAccount___scalar_deleting_destructor__4020f0.c](CAccount___scalar_deleting_destructor__4020f0.c) | ``void * `scalar_deleting_destructor'(CAccount * this, uint param_1)`` | ``0x4020f0`` |
| [CIOBufferPool__Slot__Slot_418020.c](CIOBufferPool__Slot__Slot_418020.c) | ``undefined Slot(Slot * this)`` | ``0x418020`` |
| [CIOBufferPool__Slot___Slot_418000.c](CIOBufferPool__Slot___Slot_418000.c) | ``void ~Slot(Slot * this)`` | ``0x418000`` |
| [CIOBufferPool___CIOBufferPool_418050.c](CIOBufferPool___CIOBufferPool_418050.c) | ``void ~CIOBufferPool(CIOBufferPool * this)`` | ``0x418050`` |
| [CIOBuffer__AddRef_4116d0.c](CIOBuffer__AddRef_4116d0.c) | ``void AddRef(CIOBuffer * this)`` | ``0x4116d0`` |
| [CIOBuffer__Alloc_417dd3.c](CIOBuffer__Alloc_417dd3.c) | ``CIOBuffer * Alloc(void)`` | ``0x417dd3`` |
| [CIOBuffer__CIOBuffer_417d00.c](CIOBuffer__CIOBuffer_417d00.c) | ``undefined CIOBuffer(CIOBuffer * this)`` | ``0x417d00`` |
| [CIOBuffer__FreeAll_417f14.c](CIOBuffer__FreeAll_417f14.c) | ``void FreeAll(void)`` | ``0x417f14`` |
| [CIOBuffer__Free_417ec2.c](CIOBuffer__Free_417ec2.c) | ``void Free(CIOBuffer * this)`` | ``0x417ec2`` |
| [CIOBuffer__Release_41e170.c](CIOBuffer__Release_41e170.c) | ``void Release(CIOBuffer * this)`` | ``0x41e170`` |
| [CIOBuffer___CIOBuffer_417d17.c](CIOBuffer___CIOBuffer_417d17.c) | ``void ~CIOBuffer(CIOBuffer * this)`` | ``0x417d17`` |
| [CIOBuffer___scalar_deleting_destructor__417fd0.c](CIOBuffer___scalar_deleting_destructor__417fd0.c) | ``void * `scalar_deleting_destructor'(CIOBuffer * this, uint param_1)`` | ``0x417fd0`` |
| [CIOObject__AddRef_418095.c](CIOObject__AddRef_418095.c) | ``int AddRef(CIOObject * this)`` | ``0x418095`` |
| [CIOObject__CIOObject_418060.c](CIOObject__CIOObject_418060.c) | ``undefined CIOObject(CIOObject * this)`` | ``0x418060`` |
| [CIOObject__OnEventCallback_41819d.c](CIOObject__OnEventCallback_41819d.c) | ``void OnEventCallback(CIOObject * this)`` | ``0x41819d`` |
| [CIOObject__OnIOCallback_41817d.c](CIOObject__OnIOCallback_41817d.c) | ``void OnIOCallback(CIOObject * this, int param_1, ulong param_2, _OVERLAPPED * param_3)`` | ``0x41817d`` |
| [CIOObject__OnTimerCallback_41818a.c](CIOObject__OnTimerCallback_41818a.c) | ``void OnTimerCallback(CIOObject * this)`` | ``0x41818a`` |
| [CIOObject__PostObject_4180fb.c](CIOObject__PostObject_4180fb.c) | ``int PostObject(CIOObject * this, int param_1, void * param_2)`` | ``0x4180fb`` |
| [CIOObject__RegisterEvent_418154.c](CIOObject__RegisterEvent_418154.c) | ``bool RegisterEvent(CIOObject * this, void * param_1)`` | ``0x418154`` |
| [CIOObject__RegisterTimer_41811c.c](CIOObject__RegisterTimer_41811c.c) | ``int RegisterTimer(CIOObject * this, uint param_1, int param_2)`` | ``0x41811c`` |
| [CIOObject__ReleaseRef_4180b3.c](CIOObject__ReleaseRef_4180b3.c) | ``void ReleaseRef(CIOObject * this)`` | ``0x4180b3`` |
| [CIOObject___CIOObject_418081.c](CIOObject___CIOObject_418081.c) | ``void ~CIOObject(CIOObject * this)`` | ``0x418081`` |
| [CIOObject___scalar_deleting_destructor__4181d0.c](CIOObject___scalar_deleting_destructor__4181d0.c) | ``void * `scalar_deleting_destructor'(CIOObject * this, uint param_1)`` | ``0x4181d0`` |
| [CIOServerEx__CIOServerEx_418e51.c](CIOServerEx__CIOServerEx_418e51.c) | ``undefined CIOServerEx(CIOServerEx * this)`` | ``0x418e51`` |
| [CIOServerEx__Close_41926b.c](CIOServerEx__Close_41926b.c) | ``void Close(CIOServerEx * this)`` | ``0x41926b`` |
| [CIOServerEx__CreateSocket_419454.c](CIOServerEx__CreateSocket_419454.c) | ``CSocketServerEx * CreateSocket(CIOServerEx * this, uint param_1, sockaddr_in * param_2)`` | ``0x419454`` |
| [CIOServerEx__Create_419246.c](CIOServerEx__Create_419246.c) | ``int Create(CIOServerEx * this, int param_1)`` | ``0x419246`` |
| [CIOServerEx__FindSocket_419532.c](CIOServerEx__FindSocket_419532.c) | ``CSocketServerEx * FindSocket(CIOServerEx * this, uint param_1)`` | ``0x419532`` |
| [CIOServerEx__OnAcceptExCallback_4191dd.c](CIOServerEx__OnAcceptExCallback_4191dd.c) | ``ulong OnAcceptExCallback(void * param_1)`` | ``0x4191dd`` |
| [CIOServerEx__OnEventCallback_4191f7.c](CIOServerEx__OnEventCallback_4191f7.c) | ``void OnEventCallback(CIOServerEx * this)`` | ``0x4191f7`` |
| [CIOServerEx__OnIOCallback_418fa0.c](CIOServerEx__OnIOCallback_418fa0.c) | ``void OnIOCallback(CIOServerEx * this, int param_1, ulong param_2, _OVERLAPPED * param_3)`` | ``0x418fa0`` |
| [CIOServerEx__RemoveSocket_4195af.c](CIOServerEx__RemoveSocket_4195af.c) | ``bool RemoveSocket(CIOServerEx * this, uint param_1)`` | ``0x4195af`` |
| [CIOServerEx__Run_4192bd.c](CIOServerEx__Run_4192bd.c) | ``void Run(CIOServerEx * this, int param_1, _func_CSocketServerEx_ptr_uint * param_2)`` | ``0x4192bd`` |
| [CIOServerEx__Stop_419258.c](CIOServerEx__Stop_419258.c) | ``void Stop(CIOServerEx * this)`` | ``0x419258`` |
| [CIOServerEx__WrapAcceptEx_419109.c](CIOServerEx__WrapAcceptEx_419109.c) | ``bool WrapAcceptEx(CIOServerEx * this)`` | ``0x419109`` |
| [CIOServerEx___CIOServerEx_418f0e.c](CIOServerEx___CIOServerEx_418f0e.c) | ``void ~CIOServerEx(CIOServerEx * this)`` | ``0x418f0e`` |
| [CIOServerEx___scalar_deleting_destructor__419700.c](CIOServerEx___scalar_deleting_destructor__419700.c) | ``void * `scalar_deleting_destructor'(CIOServerEx * this, uint param_1)`` | ``0x419700`` |
| [CIOServer__CIOServer_4182bd.c](CIOServer__CIOServer_4182bd.c) | ``undefined CIOServer(CIOServer * this)`` | ``0x4182bd`` |
| [CIOServer__Close_41834e.c](CIOServer__Close_41834e.c) | ``void Close(CIOServer * this)`` | ``0x41834e`` |
| [CIOServer__Create_4183aa.c](CIOServer__Create_4183aa.c) | ``int Create(CIOServer * this, int param_1)`` | ``0x4183aa`` |
| [CIOServer__OnEventCallback_418633.c](CIOServer__OnEventCallback_418633.c) | ``void OnEventCallback(CIOServer * this)`` | ``0x418633`` |
| [CIOServer__OnIOCallback_4184ed.c](CIOServer__OnIOCallback_4184ed.c) | ``void OnIOCallback(CIOServer * this, int param_1, ulong param_2, _OVERLAPPED * param_3)`` | ``0x4184ed`` |
| [CIOServer__Stop_418380.c](CIOServer__Stop_418380.c) | ``void Stop(CIOServer * this)`` | ``0x418380`` |
| [CIOServer___CIOServer_4182f0.c](CIOServer___CIOServer_4182f0.c) | ``void ~CIOServer(CIOServer * this)`` | ``0x4182f0`` |
| [CIOServer___scalar_deleting_destructor__419610.c](CIOServer___scalar_deleting_destructor__419610.c) | ``void * `scalar_deleting_destructor'(CIOServer * this, uint param_1)`` | ``0x419610`` |
| [CIOSocket__CIOSocket_41d4d0.c](CIOSocket__CIOSocket_41d4d0.c) | ``undefined CIOSocket(CIOSocket * this, uint param_1)`` | ``0x41d4d0`` |
| [CIOSocket__CloseSocket_41d61f.c](CIOSocket__CloseSocket_41d61f.c) | ``void CloseSocket(CIOSocket * this)`` | ``0x41d61f`` |
| [CIOSocket__Initialize_41d687.c](CIOSocket__Initialize_41d687.c) | ``void Initialize(CIOSocket * this, void * param_1)`` | ``0x41d687`` |
| [CIOSocket__OnClose_41d614.c](CIOSocket__OnClose_41d614.c) | ``void OnClose(CIOSocket * this)`` | ``0x41d614`` |
| [CIOSocket__OnCreate_41d722.c](CIOSocket__OnCreate_41d722.c) | ``void OnCreate(CIOSocket * this)`` | ``0x41d722`` |
| [CIOSocket__OnIOCallback_41d738.c](CIOSocket__OnIOCallback_41d738.c) | ``void OnIOCallback(CIOSocket * this, int param_1, ulong param_2, _OVERLAPPED * param_3)`` | ``0x41d738`` |
| [CIOSocket__OnReadCallback_41d7a9.c](CIOSocket__OnReadCallback_41d7a9.c) | ``void OnReadCallback(CIOSocket * this, ulong param_1)`` | ``0x41d7a9`` |
| [CIOSocket__OnWriteCallback_41d80b.c](CIOSocket__OnWriteCallback_41d80b.c) | ``void OnWriteCallback(CIOSocket * this, ulong param_1)`` | ``0x41d80b`` |
| [CIOSocket__Read_41d995.c](CIOSocket__Read_41d995.c) | ``void Read(CIOSocket * this, ulong param_1)`` | ``0x41d995`` |
| [CIOSocket__Write_41db1a.c](CIOSocket__Write_41db1a.c) | ``void Write(CIOSocket * this, CIOBuffer * param_1)`` | ``0x41db1a`` |
| [CIOSocket__Write_41dcf7.c](CIOSocket__Write_41dcf7.c) | ``void Write(CIOSocket * this, char * param_1, ulong param_2)`` | ``0x41dcf7`` |
| [CIOSocket___CIOSocket_41d583.c](CIOSocket___CIOSocket_41d583.c) | ``void ~CIOSocket(CIOSocket * this)`` | ``0x41d583`` |
| [CIOSocket___scalar_deleting_destructor__41e070.c](CIOSocket___scalar_deleting_destructor__41e070.c) | ``void * `scalar_deleting_destructor'(CIOSocket * this, uint param_1)`` | ``0x41e070`` |
| [CIOTimer__CIOTimer_42c480.c](CIOTimer__CIOTimer_42c480.c) | ``undefined CIOTimer(CIOTimer * this, CIOObject * param_1, ulong param_2)`` | ``0x42c480`` |
| [CIOTimer__operator__42c4b0.c](CIOTimer__operator__42c4b0.c) | ``bool operator<(CIOTimer * this, CIOTimer * param_1)`` | ``0x42c4b0`` |
| [CIOTopTimer__CIOTopTimer_42c4d0.c](CIOTopTimer__CIOTopTimer_42c4d0.c) | ``undefined CIOTopTimer(CIOTopTimer * this)`` | ``0x42c4d0`` |
| [CIOTopTimer__OnEventCallback_42c500.c](CIOTopTimer__OnEventCallback_42c500.c) | ``void OnEventCallback(CIOTopTimer * this)`` | ``0x42c500`` |
| [CIOTopTimer__OnIOCallback_42c510.c](CIOTopTimer__OnIOCallback_42c510.c) | ``void OnIOCallback(CIOTopTimer * this, int param_1, _OVERLAPPED * param_2, ulong param_3)`` | ``0x42c510`` |
| [CIOTopTimer__OnTimerCallback_42abff.c](CIOTopTimer__OnTimerCallback_42abff.c) | ``void OnTimerCallback(CIOTopTimer * this)`` | ``0x42abff`` |
| [CIOTopTimer___CIOTopTimer_42c550.c](CIOTopTimer___CIOTopTimer_42c550.c) | ``void ~CIOTopTimer(CIOTopTimer * this)`` | ``0x42c550`` |
| [CIOTopTimer___scalar_deleting_destructor__42c520.c](CIOTopTimer___scalar_deleting_destructor__42c520.c) | ``void * `scalar_deleting_destructor'(CIOTopTimer * this, uint param_1)`` | ``0x42c520`` |
| [CIPAccessLimit__CIPAccessLimit_41e233.c](CIPAccessLimit__CIPAccessLimit_41e233.c) | ``undefined CIPAccessLimit(CIPAccessLimit * this)`` | ``0x41e233`` |
| [CIPAccessLimit__DelAccessIP_41e461.c](CIPAccessLimit__DelAccessIP_41e461.c) | ``bool DelAccessIP(CIPAccessLimit * this, in_addr param_1)`` | ``0x41e461`` |
| [CIPAccessLimit__GetIPLockValue_41e2f2.c](CIPAccessLimit__GetIPLockValue_41e2f2.c) | ``int GetIPLockValue(CIPAccessLimit * this, in_addr param_1)`` | ``0x41e2f2`` |
| [CIPAccessLimit__SetAccessIP_41e346.c](CIPAccessLimit__SetAccessIP_41e346.c) | ``bool SetAccessIP(CIPAccessLimit * this, in_addr param_1)`` | ``0x41e346`` |
| [CIPAccessLimit___CIPAccessLimit_41e296.c](CIPAccessLimit___CIPAccessLimit_41e296.c) | ``void ~CIPAccessLimit(CIPAccessLimit * this)`` | ``0x41e296`` |
| [CIPAccessLimit___scalar_deleting_destructor__41edd0.c](CIPAccessLimit___scalar_deleting_destructor__41edd0.c) | ``void * `scalar_deleting_destructor'(CIPAccessLimit * this, uint param_1)`` | ``0x41edd0`` |
| [CIPList__CIPList_41e1df.c](CIPList__CIPList_41e1df.c) | ``undefined CIPList(CIPList * this)`` | ``0x41e1df`` |
| [CIPList__IpExists_41ecdf.c](CIPList__IpExists_41ecdf.c) | ``int IpExists(CIPList * this, in_addr param_1)`` | ``0x41ecdf`` |
| [CIPList__Load_41e5dd.c](CIPList__Load_41e5dd.c) | ``int Load(CIPList * this, char * param_1)`` | ``0x41e5dd`` |
| [CIPList___CIPList_41ee60.c](CIPList___CIPList_41ee60.c) | ``void ~CIPList(CIPList * this)`` | ``0x41ee60`` |
| [CIPPacketServerPool__CSlot__CSlot_426900.c](CIPPacketServerPool__CSlot__CSlot_426900.c) | ``undefined CSlot(CSlot * this)`` | ``0x426900`` |
| [CIPPacketServerPool__CSlot___CSlot_426930.c](CIPPacketServerPool__CSlot___CSlot_426930.c) | ``void ~CSlot(CSlot * this)`` | ``0x426930`` |
| [CIPPacketServerPool___CIPPacketServerPool_426950.c](CIPPacketServerPool___CIPPacketServerPool_426950.c) | ``void ~CIPPacketServerPool(CIPPacketServerPool * this)`` | ``0x426950`` |
| [CIPPacketServer__Alloc_4245cf.c](CIPPacketServer__Alloc_4245cf.c) | ``CIPPacketServer * Alloc(void)`` | ``0x4245cf`` |
| [CIPPacketServer__CIPPacketServer_426960.c](CIPPacketServer__CIPPacketServer_426960.c) | ``undefined CIPPacketServer(CIPPacketServer * this)`` | ``0x426960`` |
| [CIPPacketServer__FreeAll_424691.c](CIPPacketServer__FreeAll_424691.c) | ``void FreeAll(void)`` | ``0x424691`` |
| [CIPPacketServer__Free_42471f.c](CIPPacketServer__Free_42471f.c) | ``void Free(CIPPacketServer * this)`` | ``0x42471f`` |
| [CIPPacketServer__OnIOCallback_42476e.c](CIPPacketServer__OnIOCallback_42476e.c) | ``void OnIOCallback(CIPPacketServer * this, int param_1, ulong param_2, _OVERLAPPED * param_3)`` | ``0x42476e`` |
| [CIPPacketServer___CIPPacketServer_4269b0.c](CIPPacketServer___CIPPacketServer_4269b0.c) | ``void ~CIPPacketServer(CIPPacketServer * this)`` | ``0x4269b0`` |
| [CIPPacketServer___scalar_deleting_destructor__426980.c](CIPPacketServer___scalar_deleting_destructor__426980.c) | ``void * `scalar_deleting_destructor'(CIPPacketServer * this, uint param_1)`` | ``0x426980`` |
| [CIPSessionDB__AcquireSessionFail_4253a2.c](CIPSessionDB__AcquireSessionFail_4253a2.c) | ``char AcquireSessionFail(CIPSessionDB * this, int param_1, int param_2, char param_3)`` | ``0x4253a2`` |
| [CIPSessionDB__AcquireSessionRequest_424f76.c](CIPSessionDB__AcquireSessionRequest_424f76.c) | ``char AcquireSessionRequest(CIPSessionDB * this, LoginUser * param_1, int param_2)`` | ``0x424f76`` |
| [CIPSessionDB__AcquireSessionSuccess_4251d0.c](CIPSessionDB__AcquireSessionSuccess_4251d0.c) | ``char AcquireSessionSuccess(CIPSessionDB * this, int param_1, int param_2, char param_3, int param_4, int param_5)`` | ``0x4251d0`` |
| [CIPSessionDB__AddSessionID_424e66.c](CIPSessionDB__AddSessionID_424e66.c) | ``int AddSessionID(CIPSessionDB * this, int param_1, int param_2)`` | ``0x424e66`` |
| [CIPSessionDB__AddUserWait_424a7d.c](CIPSessionDB__AddUserWait_424a7d.c) | ``bool AddUserWait(CIPSessionDB * this, int param_1, LoginUser * param_2)`` | ``0x424a7d`` |
| [CIPSessionDB__CIPSessionDB_42485b.c](CIPSessionDB__CIPSessionDB_42485b.c) | ``undefined CIPSessionDB(CIPSessionDB * this)`` | ``0x42485b`` |
| [CIPSessionDB__ConfirmIPCharge_4267a2.c](CIPSessionDB__ConfirmIPCharge_4267a2.c) | ``char ConfirmIPCharge(CIPSessionDB * this, uint param_1, uint param_2, int param_3, char param_4)`` | ``0x4267a2`` |
| [CIPSessionDB__DelSessionID_424c58.c](CIPSessionDB__DelSessionID_424c58.c) | ``int DelSessionID(CIPSessionDB * this, int param_1)`` | ``0x424c58`` |
| [CIPSessionDB__DelUserWait_424962.c](CIPSessionDB__DelUserWait_424962.c) | ``bool DelUserWait(CIPSessionDB * this, int param_1, LoginUser * * param_2)`` | ``0x424962`` |
| [CIPSessionDB__DellAllWaitingSessionID_424d56.c](CIPSessionDB__DellAllWaitingSessionID_424d56.c) | ``bool DellAllWaitingSessionID(CIPSessionDB * this)`` | ``0x424d56`` |
| [CIPSessionDB__FindSessionID_424b6d.c](CIPSessionDB__FindSessionID_424b6d.c) | ``int FindSessionID(CIPSessionDB * this, int param_1)`` | ``0x424b6d`` |
| [CIPSessionDB__ReadyToIPCharge_42666c.c](CIPSessionDB__ReadyToIPCharge_42666c.c) | ``char ReadyToIPCharge(CIPSessionDB * this, uint param_1, uint param_2, int param_3, char param_4)`` | ``0x42666c`` |
| [CIPSessionDB__ReleaseSessionRequest_4250bf.c](CIPSessionDB__ReleaseSessionRequest_4250bf.c) | ``char ReleaseSessionRequest(CIPSessionDB * this, int param_1, in_addr param_2, int param_3)`` | ``0x4250bf`` |
| [CIPSessionDB__StartIPCharge_4263e8.c](CIPSessionDB__StartIPCharge_4263e8.c) | ``char StartIPCharge(CIPSessionDB * this, uint param_1, uint param_2, int param_3, char param_4)`` | ``0x4263e8`` |
| [CIPSessionDB__StopIPCharge_42651e.c](CIPSessionDB__StopIPCharge_42651e.c) | ``char StopIPCharge(CIPSessionDB * this, uint param_1, uint param_2, int param_3, int param_4, long param_5, char param_6, char * param_7)`` | ``0x42651e`` |
| [CIPSessionDB___CIPSessionDB_4248ed.c](CIPSessionDB___CIPSessionDB_4248ed.c) | ``void ~CIPSessionDB(CIPSessionDB * this)`` | ``0x4248ed`` |
| [CIPSessionDB___scalar_deleting_destructor__4269d0.c](CIPSessionDB___scalar_deleting_destructor__4269d0.c) | ``void * `scalar_deleting_destructor'(CIPSessionDB * this, uint param_1)`` | ``0x4269d0`` |
| [CIPSocket__Allocate_425e8b.c](CIPSocket__Allocate_425e8b.c) | ``CIPSocket * Allocate(uint param_1)`` | ``0x425e8b`` |
| [CIPSocket__CIPSocket_425ef9.c](CIPSocket__CIPSocket_425ef9.c) | ``undefined CIPSocket(CIPSocket * this, uint param_1)`` | ``0x425ef9`` |
| [CIPSocket__IP_4260aa.c](CIPSocket__IP_4260aa.c) | ``char * IP(CIPSocket * this)`` | ``0x4260aa`` |
| [CIPSocket__OnClose_426021.c](CIPSocket__OnClose_426021.c) | ``void OnClose(CIPSocket * this)`` | ``0x426021`` |
| [CIPSocket__OnCreate_4260c2.c](CIPSocket__OnCreate_4260c2.c) | ``void OnCreate(CIPSocket * this)`` | ``0x4260c2`` |
| [CIPSocket__OnRead_426100.c](CIPSocket__OnRead_426100.c) | ``void OnRead(CIPSocket * this)`` | ``0x426100`` |
| [CIPSocket__OnTimerCallback_42609f.c](CIPSocket__OnTimerCallback_42609f.c) | ``void OnTimerCallback(CIPSocket * this)`` | ``0x42609f`` |
| [CIPSocket__Send_4262fa.c](CIPSocket__Send_4262fa.c) | ``bool Send(CIPSocket * this, char * param_1, ...)`` | ``0x4262fa`` |
| [CIPSocket__SetAddress_428610.c](CIPSocket__SetAddress_428610.c) | ``void SetAddress(CIPSocket * this, in_addr param_1)`` | ``0x428610`` |
| [CIPSocket__SetConnectSessionKey_428630.c](CIPSocket__SetConnectSessionKey_428630.c) | ``void SetConnectSessionKey(CIPSocket * this, uint param_1)`` | ``0x428630`` |
| [CIPSocket___CIPSocket_425fc4.c](CIPSocket___CIPSocket_425fc4.c) | ``void ~CIPSocket(CIPSocket * this)`` | ``0x425fc4`` |
| [CIPSocket___scalar_deleting_destructor__426a80.c](CIPSocket___scalar_deleting_destructor__426a80.c) | ``void * `scalar_deleting_destructor'(CIPSocket * this, uint param_1)`` | ``0x426a80`` |
| [CServerInt__CServerInt_418a67.c](CServerInt__CServerInt_418a67.c) | ``undefined CServerInt(CServerInt * this)`` | ``0x418a67`` |
| [CServerInt__CreateSocket_418b75.c](CServerInt__CreateSocket_418b75.c) | ``CIOSocket * CreateSocket(CServerInt * this, uint param_1, sockaddr_in * param_2)`` | ``0x418b75`` |
| [CServerInt__InShutdown_418bde.c](CServerInt__InShutdown_418bde.c) | ``bool InShutdown(CServerInt * this)`` | ``0x418bde`` |
| [CServerInt__OnIOCallback_418ad5.c](CServerInt__OnIOCallback_418ad5.c) | ``void OnIOCallback(CServerInt * this, int param_1, ulong param_2, _OVERLAPPED * param_3)`` | ``0x418ad5`` |
| [CServerInt__Run_418bf7.c](CServerInt__Run_418bf7.c) | ``void Run(CServerInt * this, int param_1, _func_CSocketInt_ptr_uint * param_2)`` | ``0x418bf7`` |
| [CServerInt___CServerInt_418a9f.c](CServerInt___CServerInt_418a9f.c) | ``void ~CServerInt(CServerInt * this)`` | ``0x418a9f`` |
| [CServerInt___scalar_deleting_destructor__4196b0.c](CServerInt___scalar_deleting_destructor__4196b0.c) | ``void * `scalar_deleting_destructor'(CServerInt * this, uint param_1)`` | ``0x4196b0`` |
| [CServerKickList__AddKickUser_4112bf.c](CServerKickList__AddKickUser_4112bf.c) | ``bool AddKickUser(CServerKickList * this, int param_1, char * param_2)`` | ``0x4112bf`` |
| [CServerKickList__CServerKickList_4115b0.c](CServerKickList__CServerKickList_4115b0.c) | ``undefined CServerKickList(CServerKickList * this)`` | ``0x4115b0`` |
| [CServerKickList__PopKickUser_41136f.c](CServerKickList__PopKickUser_41136f.c) | ``bool PopKickUser(CServerKickList * this, CSocketServer * param_1)`` | ``0x41136f`` |
| [CServerKickList___CServerKickList_411680.c](CServerKickList___CServerKickList_411680.c) | ``void ~CServerKickList(CServerKickList * this)`` | ``0x411680`` |
| [CServerList__CServerList_4337be.c](CServerList__CServerList_4337be.c) | ``undefined CServerList(CServerList * this)`` | ``0x4337be`` |
| [CServerList__CheckAllServerStatus_434d36.c](CServerList__CheckAllServerStatus_434d36.c) | ``void CheckAllServerStatus(CServerList * this)`` | ``0x434d36`` |
| [CServerList__GetAgeLimit_43a0a0.c](CServerList__GetAgeLimit_43a0a0.c) | ``int GetAgeLimit(CServerList * this)`` | ``0x43a0a0`` |
| [CServerList__GetAt_434524.c](CServerList__GetAt_434524.c) | ``WorldServer GetAt(CServerList * this, int param_1)`` | ``0x434524`` |
| [CServerList__GetMaxServerNum_411590.c](CServerList__GetMaxServerNum_411590.c) | ``int GetMaxServerNum(CServerList * this)`` | ``0x411590`` |
| [CServerList__GetServerStatus_434d97.c](CServerList__GetServerStatus_434d97.c) | ``bool GetServerStatus(CServerList * this, char param_1)`` | ``0x434d97`` |
| [CServerList__MakeServerListFrame1_4346c7.c](CServerList__MakeServerListFrame1_4346c7.c) | ``void MakeServerListFrame1(CServerList * this)`` | ``0x4346c7`` |
| [CServerList__MakeServerListFrame2_434848.c](CServerList__MakeServerListFrame2_434848.c) | ``void MakeServerListFrame2(CServerList * this)`` | ``0x434848`` |
| [CServerList__MakeServerListFrame3_434a4f.c](CServerList__MakeServerListFrame3_434a4f.c) | ``void MakeServerListFrame3(CServerList * this)`` | ``0x434a4f`` |
| [CServerList__ReloadServer_433921.c](CServerList__ReloadServer_433921.c) | ``void ReloadServer(CServerList * this)`` | ``0x433921`` |
| [CServerList__SetServerSocket_4345a7.c](CServerList__SetServerSocket_4345a7.c) | ``int SetServerSocket(CServerList * this, in_addr param_1, uint param_2)`` | ``0x4345a7`` |
| [CServerList__SetServerStatus_434cd9.c](CServerList__SetServerStatus_434cd9.c) | ``void SetServerStatus(CServerList * this, char param_1, char param_2)`` | ``0x434cd9`` |
| [CServerList__SetServerUserNum_434659.c](CServerList__SetServerUserNum_434659.c) | ``int SetServerUserNum(CServerList * this, in_addr param_1, int param_2, char param_3)`` | ``0x434659`` |
| [CServerList___CServerList_43387b.c](CServerList___CServerList_43387b.c) | ``void ~CServerList(CServerList * this)`` | ``0x43387b`` |
| [CServerList___scalar_deleting_destructor__435290.c](CServerList___scalar_deleting_destructor__435290.c) | ``void * `scalar_deleting_destructor'(CServerList * this, uint param_1)`` | ``0x435290`` |
| [CServerUserCountStatus__CServerUserCountStatus_434e0f.c](CServerUserCountStatus__CServerUserCountStatus_434e0f.c) | ``undefined CServerUserCountStatus(CServerUserCountStatus * this)`` | ``0x434e0f`` |
| [CServerUserCountStatus__SetCounter_434f73.c](CServerUserCountStatus__SetCounter_434f73.c) | ``void SetCounter(CServerUserCountStatus * this)`` | ``0x434f73`` |
| [CServerUserCountStatus__UpdateAllServerNumToDB_434fca.c](CServerUserCountStatus__UpdateAllServerNumToDB_434fca.c) | ``void UpdateAllServerNumToDB(CServerUserCountStatus * this)`` | ``0x434fca`` |
| [CServerUserCountStatus__UpdateUserNum_434efd.c](CServerUserCountStatus__UpdateUserNum_434efd.c) | ``void UpdateUserNum(CServerUserCountStatus * this, uchar param_1, short param_2, short param_3)`` | ``0x434efd`` |
| [CServerUserCountStatus___CServerUserCountStatus_434ecf.c](CServerUserCountStatus___CServerUserCountStatus_434ecf.c) | ``void ~CServerUserCountStatus(CServerUserCountStatus * this)`` | ``0x434ecf`` |
| [CServer__CServer_41865f.c](CServer__CServer_41865f.c) | ``undefined CServer(CServer * this)`` | ``0x41865f`` |
| [CServer__CreateSocket_41873a.c](CServer__CreateSocket_41873a.c) | ``CIOSocket * CreateSocket(CServer * this, uint param_1, sockaddr_in * param_2)`` | ``0x41873a`` |
| [CServer__FindSocket_4188f9.c](CServer__FindSocket_4188f9.c) | ``CSocketServer * FindSocket(CServer * this, in_addr param_1)`` | ``0x4188f9`` |
| [CServer__GetServerStatus_418976.c](CServer__GetServerStatus_418976.c) | ``bool GetServerStatus(CServer * this, in_addr param_1)`` | ``0x418976`` |
| [CServer__InShutdown_41888d.c](CServer__InShutdown_41888d.c) | ``bool InShutdown(CServer * this)`` | ``0x41888d`` |
| [CServer__RemoveSocket_4189de.c](CServer__RemoveSocket_4189de.c) | ``void RemoveSocket(CServer * this, in_addr param_1)`` | ``0x4189de`` |
| [CServer__Run_4188a6.c](CServer__Run_4188a6.c) | ``void Run(CServer * this, int param_1, _func_CSocketServer_ptr_uint * param_2, bool param_3)`` | ``0x4188a6`` |
| [CServer___CServer_4186d9.c](CServer___CServer_4186d9.c) | ``void ~CServer(CServer * this)`` | ``0x4186d9`` |
| [CServer___scalar_deleting_destructor__419640.c](CServer___scalar_deleting_destructor__419640.c) | ``void * `scalar_deleting_destructor'(CServer * this, uint param_1)`` | ``0x419640`` |
| [CWantedPacketServerPool__CSlot__CSlot_43c590.c](CWantedPacketServerPool__CSlot__CSlot_43c590.c) | ``undefined CSlot(CSlot * this)`` | ``0x43c590`` |
| [CWantedPacketServerPool__CSlot___CSlot_43c5c0.c](CWantedPacketServerPool__CSlot___CSlot_43c5c0.c) | ``void ~CSlot(CSlot * this)`` | ``0x43c5c0`` |
| [CWantedPacketServerPool___CWantedPacketServerPool_43c5e0.c](CWantedPacketServerPool___CWantedPacketServerPool_43c5e0.c) | ``void ~CWantedPacketServerPool(CWantedPacketServerPool * this)`` | ``0x43c5e0`` |
| [CWantedPacketServer__Alloc_43bcec.c](CWantedPacketServer__Alloc_43bcec.c) | ``CWantedPacketServer * Alloc(void)`` | ``0x43bcec`` |
| [CWantedPacketServer__CWantedPacketServer_43c5f0.c](CWantedPacketServer__CWantedPacketServer_43c5f0.c) | ``undefined CWantedPacketServer(CWantedPacketServer * this)`` | ``0x43c5f0`` |
| [CWantedPacketServer__FreeAll_43bdae.c](CWantedPacketServer__FreeAll_43bdae.c) | ``void FreeAll(void)`` | ``0x43bdae`` |
| [CWantedPacketServer__Free_43be3c.c](CWantedPacketServer__Free_43be3c.c) | ``void Free(CWantedPacketServer * this)`` | ``0x43be3c`` |
| [CWantedPacketServer__OnIOCallback_43be8b.c](CWantedPacketServer__OnIOCallback_43be8b.c) | ``void OnIOCallback(CWantedPacketServer * this, int param_1, ulong param_2, _OVERLAPPED * param_3)`` | ``0x43be8b`` |
| [CWantedPacketServer___CWantedPacketServer_43c640.c](CWantedPacketServer___CWantedPacketServer_43c640.c) | ``void ~CWantedPacketServer(CWantedPacketServer * this)`` | ``0x43c640`` |
| [CWantedPacketServer___scalar_deleting_destructor__43c610.c](CWantedPacketServer___scalar_deleting_destructor__43c610.c) | ``void * `scalar_deleting_destructor'(CWantedPacketServer * this, uint param_1)`` | ``0x43c610`` |
| [CWantedSocket__Allocate_43c072.c](CWantedSocket__Allocate_43c072.c) | ``CWantedSocket * Allocate(uint param_1)`` | ``0x43c072`` |
| [CWantedSocket__CWantedSocket_43c0e0.c](CWantedSocket__CWantedSocket_43c0e0.c) | ``undefined CWantedSocket(CWantedSocket * this, uint param_1)`` | ``0x43c0e0`` |
| [CWantedSocket__IP_43c246.c](CWantedSocket__IP_43c246.c) | ``char * IP(CWantedSocket * this)`` | ``0x43c246`` |
| [CWantedSocket__OnClose_43c1c7.c](CWantedSocket__OnClose_43c1c7.c) | ``void OnClose(CWantedSocket * this)`` | ``0x43c1c7`` |
| [CWantedSocket__OnCreate_43c25e.c](CWantedSocket__OnCreate_43c25e.c) | ``void OnCreate(CWantedSocket * this)`` | ``0x43c25e`` |
| [CWantedSocket__OnRead_43c27c.c](CWantedSocket__OnRead_43c27c.c) | ``void OnRead(CWantedSocket * this)`` | ``0x43c27c`` |
| [CWantedSocket__OnTimerCallback_43c23b.c](CWantedSocket__OnTimerCallback_43c23b.c) | ``void OnTimerCallback(CWantedSocket * this)`` | ``0x43c23b`` |
| [CWantedSocket__Send_43c476.c](CWantedSocket__Send_43c476.c) | ``bool Send(CWantedSocket * this, char * param_1, ...)`` | ``0x43c476`` |
| [CWantedSocket__SetAddress_42d400.c](CWantedSocket__SetAddress_42d400.c) | ``void SetAddress(CWantedSocket * this, in_addr param_1)`` | ``0x42d400`` |
| [CWantedSocket___CWantedSocket_43c16a.c](CWantedSocket___CWantedSocket_43c16a.c) | ``void ~CWantedSocket(CWantedSocket * this)`` | ``0x43c16a`` |
| [CWantedSocket___scalar_deleting_destructor__43c660.c](CWantedSocket___scalar_deleting_destructor__43c660.c) | ``void * `scalar_deleting_destructor'(CWantedSocket * this, uint param_1)`` | ``0x43c660`` |
| [FUN_43aa2b_43aa2b.c](FUN_43aa2b_43aa2b.c) | `FUN_43aa2b()` | `0x43aa2b` |
| [FUN_43ab0c_43ab0c.c](FUN_43ab0c_43ab0c.c) | `FUN_43ab0c()` | `0x43ab0c` |
| [FUN_43abed_43abed.c](FUN_43abed_43abed.c) | `FUN_43abed()` | `0x43abed` |
| [LoginDlgProc_413fd9.c](LoginDlgProc_413fd9.c) | ``int LoginDlgProc(HWND__ * param_1, ulong param_2, ulong param_3, ulong param_4)`` | ``0x413fd9`` |
