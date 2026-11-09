# Decompilado de `L2AuthD.exe`

Gerado por `scripts/ghidra/run.sh`. Nomes e assinaturas vêm de
`docs/evidence/symbols/L2AuthD.tsv`, extraídos do próprio binário.

| Arquivo | Assinatura | Endereço |
|---|---|---|
| [AccountDB__AboutToPlay_404a52.c](AccountDB__AboutToPlay_404a52.c) | ```char AboutToPlay(AccountDB * this, int param_1, char * param_2, int param_3, int param_4, int param_5, int param_6, CSocketServerEx * param_7, int param_8, int param_9)``` | ```0x404a52``` |
| [AccountDB__AccountDB_402281.c](AccountDB__AccountDB_402281.c) | ```undefined AccountDB(AccountDB * this)``` | ```0x402281``` |
| [AccountDB__CheckPersonalPayStat_40481a.c](AccountDB__CheckPersonalPayStat_40481a.c) | ```char CheckPersonalPayStat(AccountDB * this, CSocketServerEx * param_1, LoginUser * param_2, int param_3)``` | ```0x40481a``` |
| [AccountDB__CheckUserTime_40492f.c](AccountDB__CheckUserTime_40492f.c) | ```char CheckUserTime(AccountDB * this, int param_1, int * param_2)``` | ```0x40492f``` |
| [AccountDB__CreateChar_404f3e.c](AccountDB__CreateChar_404f3e.c) | ```bool CreateChar(AccountDB * this, int param_1, int param_2, char param_3)``` | ```0x404f3e``` |
| [AccountDB__DelChar_404fdc.c](AccountDB__DelChar_404fdc.c) | ```bool DelChar(AccountDB * this, int param_1, int param_2, char param_3)``` | ```0x404fdc``` |
| [AccountDB__FindAccount_402340.c](AccountDB__FindAccount_402340.c) | ```char FindAccount(AccountDB * this, int param_1, char * param_2)``` | ```0x402340``` |
| [AccountDB__FindAccount_402411.c](AccountDB__FindAccount_402411.c) | ```bool FindAccount(AccountDB * this, int param_1, char * param_2, int * param_3, int * param_4, int * param_5, int * param_6)``` | ```0x402411``` |
| [AccountDB__FindSocket_40308e.c](AccountDB__FindSocket_40308e.c) | ```uint FindSocket(AccountDB * this, int param_1, bool param_2)``` | ```0x40308e``` |
| [AccountDB__FindSocket_403167.c](AccountDB__FindSocket_403167.c) | ```uint FindSocket(AccountDB * this, int param_1, int param_2, bool param_3, char * param_4, char * param_5)``` | ```0x403167``` |
| [AccountDB__GetAccountInfoForIPStop_404d70.c](AccountDB__GetAccountInfoForIPStop_404d70.c) | ```bool GetAccountInfoForIPStop(AccountDB * this, int param_1, char * param_2, int * param_3, in_addr * param_4, long * param_5)``` | ```0x404d70``` |
| [AccountDB__GetAccountInfo_404c7a.c](AccountDB__GetAccountInfo_404c7a.c) | ```bool GetAccountInfo(AccountDB * this, int param_1, char * param_2, int * param_3, int * param_4, int * param_5, uint * param_6)``` | ```0x404c7a``` |
| [AccountDB__GetCharNum_404e9a.c](AccountDB__GetCharNum_404e9a.c) | ```int GetCharNum(AccountDB * this, int param_1)``` | ```0x404e9a``` |
| [AccountDB__GetUserNum_40f5b0.c](AccountDB__GetUserNum_40f5b0.c) | ```int GetUserNum(AccountDB * this)``` | ```0x40f5b0``` |
| [AccountDB__KickAccount_4027df.c](AccountDB__KickAccount_4027df.c) | ```bool KickAccount(AccountDB * this, int param_1, char param_2, bool param_3)``` | ```0x4027df``` |
| [AccountDB__RecordLogout_40418d.c](AccountDB__RecordLogout_40418d.c) | ```bool RecordLogout(AccountDB * this, int param_1, long param_2, uchar param_3, in_addr param_4, int param_5, char * param_6, int param_7, int param_8, int param_9, char param_10, int param_11, int param_12)``` | ```0x40418d``` |
| [AccountDB__RegAccountByServer_404e2b.c](AccountDB__RegAccountByServer_404e2b.c) | ```bool RegAccountByServer(AccountDB * this, LoginUser * param_1, int param_2, CSocketServer * param_3, int param_4, int param_5)``` | ```0x404e2b``` |
| [AccountDB__RegAccount_4025de.c](AccountDB__RegAccount_4025de.c) | ```bool RegAccount(AccountDB * this, LoginUser * param_1, int param_2, CSocketServerEx * param_3, int param_4, int param_5)``` | ```0x4025de``` |
| [AccountDB__RemoveAll_402e5f.c](AccountDB__RemoveAll_402e5f.c) | ```void RemoveAll(AccountDB * this, int param_1)``` | ```0x402e5f``` |
| [AccountDB__RemoveAll_402f6e.c](AccountDB__RemoveAll_402f6e.c) | ```void RemoveAll(AccountDB * this)``` | ```0x402f6e``` |
| [AccountDB__TimerCallback_402bf8.c](AccountDB__TimerCallback_402bf8.c) | ```void TimerCallback(AccountDB * this, int param_1)``` | ```0x402bf8``` |
| [AccountDB__UpdateCharLocation_4050dc.c](AccountDB__UpdateCharLocation_4050dc.c) | ```bool UpdateCharLocation(AccountDB * this, int param_1, int param_2, char param_3, int param_4, int param_5)``` | ```0x4050dc``` |
| [AccountDB__UpdateSocket_402507.c](AccountDB__UpdateSocket_402507.c) | ```int UpdateSocket(AccountDB * this, int param_1, uint param_2, int param_3, int param_4)``` | ```0x402507``` |
| [AccountDB__UserTimeLogin_4047e1.c](AccountDB__UserTimeLogin_4047e1.c) | ```char UserTimeLogin(AccountDB * this, int param_1, LoginUser * param_2, int * param_3)``` | ```0x4047e1``` |
| [AccountDB___AccountDB_4022e9.c](AccountDB___AccountDB_4022e9.c) | ```void ~AccountDB(AccountDB * this)``` | ```0x4022e9``` |
| [AccountDB___scalar_deleting_destructor__405190.c](AccountDB___scalar_deleting_destructor__405190.c) | ```void * `scalar_deleting_destructor'(AccountDB * this, uint param_1)``` | ```0x405190``` |
| [AccountDB__checkInGame_40403b.c](AccountDB__checkInGame_40403b.c) | ```int checkInGame(AccountDB * this, int param_1, int param_2)``` | ```0x40403b``` |
| [AccountDB__logoutAccount_4035f9.c](AccountDB__logoutAccount_4035f9.c) | ```bool logoutAccount(AccountDB * this, int param_1, int param_2)``` | ```0x4035f9``` |
| [AccountDB__logoutAccount_4038c3.c](AccountDB__logoutAccount_4038c3.c) | ```bool logoutAccount(AccountDB * this, int param_1)``` | ```0x4038c3``` |
| [AccountDB__quitGamePlay_403e28.c](AccountDB__quitGamePlay_403e28.c) | ```bool quitGamePlay(AccountDB * this, int param_1, int param_2, int param_3)``` | ```0x403e28``` |
| [AccountDB__recordGamePlayTime_403aa1.c](AccountDB__recordGamePlayTime_403aa1.c) | ```bool recordGamePlayTime(AccountDB * this, int param_1, int param_2)``` | ```0x403aa1``` |
| [AccountDB__removeAccountPreLogIn_40340f.c](AccountDB__removeAccountPreLogIn_40340f.c) | ```bool removeAccountPreLogIn(AccountDB * this, int param_1, uint param_2)``` | ```0x40340f``` |
| [AccountDB__removeAccount_4032ca.c](AccountDB__removeAccount_4032ca.c) | ```bool removeAccount(AccountDB * this, int param_1, char * param_2)``` | ```0x4032ca``` |
| [CAccount__CAccount_401000.c](CAccount__CAccount_401000.c) | `````````````undefined CAccount(CAccount * this)````````````` | `````````````0x401000````````````` |
| [CAccount__CheckNewPassword_401b99.c](CAccount__CheckNewPassword_401b99.c) | `````````````char CheckNewPassword(CAccount * this, char * param_1, char * param_2)````````````` | `````````````0x401b99````````````` |
| [CAccount__CheckPassword_401acf.c](CAccount__CheckPassword_401acf.c) | `````````````char CheckPassword(CAccount * this, char * param_1, char * param_2)````````````` | `````````````0x401acf````````````` |
| [CAccount__LoadEtc_401627.c](CAccount__LoadEtc_401627.c) | `````````````char LoadEtc(CAccount * this)````````````` | `````````````0x401627````````````` |
| [CAccount__LoadPassword_4018bb.c](CAccount__LoadPassword_4018bb.c) | `````````````char LoadPassword(CAccount * this, char * param_1, char * param_2)````````````` | `````````````0x4018bb````````````` |
| [CAccount__Load_4012a9.c](CAccount__Load_4012a9.c) | `````````````char Load(CAccount * this, char * param_1)````````````` | `````````````0x4012a9````````````` |
| [CAccount__MakeBlockInfo_401088.c](CAccount__MakeBlockInfo_401088.c) | `````````````int MakeBlockInfo(CAccount * this, char * param_1)````````````` | `````````````0x401088````````````` |
| [CAccount___CAccount_401074.c](CAccount___CAccount_401074.c) | `````````````void ~CAccount(CAccount * this)````````````` | `````````````0x401074````````````` |
| [CAccount___scalar_deleting_destructor__4020f0.c](CAccount___scalar_deleting_destructor__4020f0.c) | `````````````void * `scalar_deleting_destructor'(CAccount * this, uint param_1)````````````` | `````````````0x4020f0````````````` |
| [CDes__CDes_408fff.c](CDes__CDes_408fff.c) | ```````undefined CDes(CDes * this)``````` | ```````0x408fff``````` |
| [CDes__DesKeyInit_40a10f.c](CDes__DesKeyInit_40a10f.c) | ```````void DesKeyInit(CDes * this, char * param_1)``````` | ```````0x40a10f``````` |
| [CDes__DesReadBlock_40a0c6.c](CDes__DesReadBlock_40a0c6.c) | ```````void DesReadBlock(CDes * this, void * param_1, int param_2)``````` | ```````0x40a0c6``````` |
| [CDes__DesWriteBlock_40a07d.c](CDes__DesWriteBlock_40a07d.c) | ```````void DesWriteBlock(CDes * this, void * param_1, int param_2)``````` | ```````0x40a07d``````` |
| [CDes___CDes_40900d.c](CDes___CDes_40900d.c) | ```````void ~CDes(CDes * this)``````` | ```````0x40900d``````` |
| [CDes__contract_4093e9.c](CDes__contract_4093e9.c) | ```````void contract(CDes * this, char * param_1, char * param_2)``````` | ```````0x4093e9``````` |
| [CDes__dedes_409ed7.c](CDes__dedes_409ed7.c) | ```````void dedes(CDes * this, char * param_1, char * param_2)``````` | ```````0x409ed7``````` |
| [CDes__endes_409d36.c](CDes__endes_409d36.c) | ```````void endes(CDes * this, char * param_1, char * param_2)``````` | ```````0x409d36``````` |
| [CDes__expand_409242.c](CDes__expand_409242.c) | ```````void expand(CDes * this, char * param_1, char * param_2)``````` | ```````0x409242``````` |
| [CDes__f_40952a.c](CDes__f_40952a.c) | ```````void f(CDes * this, char * param_1, int param_2, char * param_3)``````` | ```````0x40952a``````` |
| [CDes__getcomp_409802.c](CDes__getcomp_409802.c) | ```````int getcomp(CDes * this, int param_1, int param_2)``````` | ```````0x409802``````` |
| [CDes__iter_40969c.c](CDes__iter_40969c.c) | ```````void iter(CDes * this, int param_1, char * param_2, char * param_3)``````` | ```````0x40969c``````` |
| [CDes__kinit_4098d8.c](CDes__kinit_4098d8.c) | ```````void kinit(CDes * this, char * param_1)``````` | ```````0x4098d8``````` |
| [CDes__p32init_409a84.c](CDes__p32init_409a84.c) | ```````void p32init(CDes * this)``````` | ```````0x409a84``````` |
| [CDes__perm32_409115.c](CDes__perm32_409115.c) | ```````void perm32(CDes * this, char * param_1, char * param_2)``````` | ```````0x409115``````` |
| [CDes__perminit_409be8.c](CDes__perminit_409be8.c) | ```````void perminit(CDes * this, char * param_1, char * param_2)``````` | ```````0x409be8``````` |
| [CDes__permute_409018.c](CDes__permute_409018.c) | ```````void permute(CDes * this, char * param_1, char * param_2, char * param_3)``````` | ```````0x409018``````` |
| [CDes__sinit_409847.c](CDes__sinit_409847.c) | ```````void sinit(CDes * this)``````` | ```````0x409847``````` |
| [CIOBufferPool__Slot__Slot_418020.c](CIOBufferPool__Slot__Slot_418020.c) | `````````````undefined Slot(Slot * this)````````````` | `````````````0x418020````````````` |
| [CIOBufferPool__Slot___Slot_418000.c](CIOBufferPool__Slot___Slot_418000.c) | `````````````void ~Slot(Slot * this)````````````` | `````````````0x418000````````````` |
| [CIOBufferPool___CIOBufferPool_418050.c](CIOBufferPool___CIOBufferPool_418050.c) | `````````````void ~CIOBufferPool(CIOBufferPool * this)````````````` | `````````````0x418050````````````` |
| [CIOBuffer__AddRef_4116d0.c](CIOBuffer__AddRef_4116d0.c) | `````````````void AddRef(CIOBuffer * this)````````````` | `````````````0x4116d0````````````` |
| [CIOBuffer__Alloc_417dd3.c](CIOBuffer__Alloc_417dd3.c) | `````````````CIOBuffer * Alloc(void)````````````` | `````````````0x417dd3````````````` |
| [CIOBuffer__CIOBuffer_417d00.c](CIOBuffer__CIOBuffer_417d00.c) | `````````````undefined CIOBuffer(CIOBuffer * this)````````````` | `````````````0x417d00````````````` |
| [CIOBuffer__FreeAll_417f14.c](CIOBuffer__FreeAll_417f14.c) | `````````````void FreeAll(void)````````````` | `````````````0x417f14````````````` |
| [CIOBuffer__Free_417ec2.c](CIOBuffer__Free_417ec2.c) | `````````````void Free(CIOBuffer * this)````````````` | `````````````0x417ec2````````````` |
| [CIOBuffer__Release_41e170.c](CIOBuffer__Release_41e170.c) | `````````````void Release(CIOBuffer * this)````````````` | `````````````0x41e170````````````` |
| [CIOBuffer___CIOBuffer_417d17.c](CIOBuffer___CIOBuffer_417d17.c) | `````````````void ~CIOBuffer(CIOBuffer * this)````````````` | `````````````0x417d17````````````` |
| [CIOBuffer___scalar_deleting_destructor__417fd0.c](CIOBuffer___scalar_deleting_destructor__417fd0.c) | `````````````void * `scalar_deleting_destructor'(CIOBuffer * this, uint param_1)````````````` | `````````````0x417fd0````````````` |
| [CIOObject__AddRef_418095.c](CIOObject__AddRef_418095.c) | `````````````int AddRef(CIOObject * this)````````````` | `````````````0x418095````````````` |
| [CIOObject__CIOObject_418060.c](CIOObject__CIOObject_418060.c) | `````````````undefined CIOObject(CIOObject * this)````````````` | `````````````0x418060````````````` |
| [CIOObject__OnEventCallback_41819d.c](CIOObject__OnEventCallback_41819d.c) | `````````````void OnEventCallback(CIOObject * this)````````````` | `````````````0x41819d````````````` |
| [CIOObject__OnIOCallback_41817d.c](CIOObject__OnIOCallback_41817d.c) | `````````````void OnIOCallback(CIOObject * this, int param_1, ulong param_2, _OVERLAPPED * param_3)````````````` | `````````````0x41817d````````````` |
| [CIOObject__OnTimerCallback_41818a.c](CIOObject__OnTimerCallback_41818a.c) | `````````````void OnTimerCallback(CIOObject * this)````````````` | `````````````0x41818a````````````` |
| [CIOObject__PostObject_4180fb.c](CIOObject__PostObject_4180fb.c) | `````````````int PostObject(CIOObject * this, int param_1, void * param_2)````````````` | `````````````0x4180fb````````````` |
| [CIOObject__RegisterEvent_418154.c](CIOObject__RegisterEvent_418154.c) | `````````````bool RegisterEvent(CIOObject * this, void * param_1)````````````` | `````````````0x418154````````````` |
| [CIOObject__RegisterTimer_41811c.c](CIOObject__RegisterTimer_41811c.c) | `````````````int RegisterTimer(CIOObject * this, uint param_1, int param_2)````````````` | `````````````0x41811c````````````` |
| [CIOObject__ReleaseRef_4180b3.c](CIOObject__ReleaseRef_4180b3.c) | `````````````void ReleaseRef(CIOObject * this)````````````` | `````````````0x4180b3````````````` |
| [CIOObject___CIOObject_418081.c](CIOObject___CIOObject_418081.c) | `````````````void ~CIOObject(CIOObject * this)````````````` | `````````````0x418081````````````` |
| [CIOObject___scalar_deleting_destructor__4181d0.c](CIOObject___scalar_deleting_destructor__4181d0.c) | `````````````void * `scalar_deleting_destructor'(CIOObject * this, uint param_1)````````````` | `````````````0x4181d0````````````` |
| [CIOServerEx__CIOServerEx_418e51.c](CIOServerEx__CIOServerEx_418e51.c) | `````````````undefined CIOServerEx(CIOServerEx * this)````````````` | `````````````0x418e51````````````` |
| [CIOServerEx__Close_41926b.c](CIOServerEx__Close_41926b.c) | `````````````void Close(CIOServerEx * this)````````````` | `````````````0x41926b````````````` |
| [CIOServerEx__CreateSocket_419454.c](CIOServerEx__CreateSocket_419454.c) | `````````````CSocketServerEx * CreateSocket(CIOServerEx * this, uint param_1, sockaddr_in * param_2)````````````` | `````````````0x419454````````````` |
| [CIOServerEx__Create_419246.c](CIOServerEx__Create_419246.c) | `````````````int Create(CIOServerEx * this, int param_1)````````````` | `````````````0x419246````````````` |
| [CIOServerEx__FindSocket_419532.c](CIOServerEx__FindSocket_419532.c) | `````````````CSocketServerEx * FindSocket(CIOServerEx * this, uint param_1)````````````` | `````````````0x419532````````````` |
| [CIOServerEx__OnAcceptExCallback_4191dd.c](CIOServerEx__OnAcceptExCallback_4191dd.c) | `````````````ulong OnAcceptExCallback(void * param_1)````````````` | `````````````0x4191dd````````````` |
| [CIOServerEx__OnEventCallback_4191f7.c](CIOServerEx__OnEventCallback_4191f7.c) | `````````````void OnEventCallback(CIOServerEx * this)````````````` | `````````````0x4191f7````````````` |
| [CIOServerEx__OnIOCallback_418fa0.c](CIOServerEx__OnIOCallback_418fa0.c) | `````````````void OnIOCallback(CIOServerEx * this, int param_1, ulong param_2, _OVERLAPPED * param_3)````````````` | `````````````0x418fa0````````````` |
| [CIOServerEx__RemoveSocket_4195af.c](CIOServerEx__RemoveSocket_4195af.c) | `````````````bool RemoveSocket(CIOServerEx * this, uint param_1)````````````` | `````````````0x4195af````````````` |
| [CIOServerEx__Run_4192bd.c](CIOServerEx__Run_4192bd.c) | `````````````void Run(CIOServerEx * this, int param_1, _func_CSocketServerEx_ptr_uint * param_2)````````````` | `````````````0x4192bd````````````` |
| [CIOServerEx__Stop_419258.c](CIOServerEx__Stop_419258.c) | `````````````void Stop(CIOServerEx * this)````````````` | `````````````0x419258````````````` |
| [CIOServerEx__WrapAcceptEx_419109.c](CIOServerEx__WrapAcceptEx_419109.c) | `````````````bool WrapAcceptEx(CIOServerEx * this)````````````` | `````````````0x419109````````````` |
| [CIOServerEx___CIOServerEx_418f0e.c](CIOServerEx___CIOServerEx_418f0e.c) | `````````````void ~CIOServerEx(CIOServerEx * this)````````````` | `````````````0x418f0e````````````` |
| [CIOServerEx___scalar_deleting_destructor__419700.c](CIOServerEx___scalar_deleting_destructor__419700.c) | `````````````void * `scalar_deleting_destructor'(CIOServerEx * this, uint param_1)````````````` | `````````````0x419700````````````` |
| [CIOServer__CIOServer_4182bd.c](CIOServer__CIOServer_4182bd.c) | `````````````undefined CIOServer(CIOServer * this)````````````` | `````````````0x4182bd````````````` |
| [CIOServer__Close_41834e.c](CIOServer__Close_41834e.c) | `````````````void Close(CIOServer * this)````````````` | `````````````0x41834e````````````` |
| [CIOServer__Create_4183aa.c](CIOServer__Create_4183aa.c) | `````````````int Create(CIOServer * this, int param_1)````````````` | `````````````0x4183aa````````````` |
| [CIOServer__OnEventCallback_418633.c](CIOServer__OnEventCallback_418633.c) | `````````````void OnEventCallback(CIOServer * this)````````````` | `````````````0x418633````````````` |
| [CIOServer__OnIOCallback_4184ed.c](CIOServer__OnIOCallback_4184ed.c) | `````````````void OnIOCallback(CIOServer * this, int param_1, ulong param_2, _OVERLAPPED * param_3)````````````` | `````````````0x4184ed````````````` |
| [CIOServer__Stop_418380.c](CIOServer__Stop_418380.c) | `````````````void Stop(CIOServer * this)````````````` | `````````````0x418380````````````` |
| [CIOServer___CIOServer_4182f0.c](CIOServer___CIOServer_4182f0.c) | `````````````void ~CIOServer(CIOServer * this)````````````` | `````````````0x4182f0````````````` |
| [CIOServer___scalar_deleting_destructor__419610.c](CIOServer___scalar_deleting_destructor__419610.c) | `````````````void * `scalar_deleting_destructor'(CIOServer * this, uint param_1)````````````` | `````````````0x419610````````````` |
| [CIOSocket__CIOSocket_41d4d0.c](CIOSocket__CIOSocket_41d4d0.c) | `````````````undefined CIOSocket(CIOSocket * this, uint param_1)````````````` | `````````````0x41d4d0````````````` |
| [CIOSocket__CloseSocket_41d61f.c](CIOSocket__CloseSocket_41d61f.c) | `````````````void CloseSocket(CIOSocket * this)````````````` | `````````````0x41d61f````````````` |
| [CIOSocket__Initialize_41d687.c](CIOSocket__Initialize_41d687.c) | `````````````void Initialize(CIOSocket * this, void * param_1)````````````` | `````````````0x41d687````````````` |
| [CIOSocket__OnClose_41d614.c](CIOSocket__OnClose_41d614.c) | `````````````void OnClose(CIOSocket * this)````````````` | `````````````0x41d614````````````` |
| [CIOSocket__OnCreate_41d722.c](CIOSocket__OnCreate_41d722.c) | `````````````void OnCreate(CIOSocket * this)````````````` | `````````````0x41d722````````````` |
| [CIOSocket__OnIOCallback_41d738.c](CIOSocket__OnIOCallback_41d738.c) | `````````````void OnIOCallback(CIOSocket * this, int param_1, ulong param_2, _OVERLAPPED * param_3)````````````` | `````````````0x41d738````````````` |
| [CIOSocket__OnReadCallback_41d7a9.c](CIOSocket__OnReadCallback_41d7a9.c) | `````````````void OnReadCallback(CIOSocket * this, ulong param_1)````````````` | `````````````0x41d7a9````````````` |
| [CIOSocket__OnWriteCallback_41d80b.c](CIOSocket__OnWriteCallback_41d80b.c) | `````````````void OnWriteCallback(CIOSocket * this, ulong param_1)````````````` | `````````````0x41d80b````````````` |
| [CIOSocket__Read_41d995.c](CIOSocket__Read_41d995.c) | `````````````void Read(CIOSocket * this, ulong param_1)````````````` | `````````````0x41d995````````````` |
| [CIOSocket__Write_41db1a.c](CIOSocket__Write_41db1a.c) | `````````````void Write(CIOSocket * this, CIOBuffer * param_1)````````````` | `````````````0x41db1a````````````` |
| [CIOSocket__Write_41dcf7.c](CIOSocket__Write_41dcf7.c) | `````````````void Write(CIOSocket * this, char * param_1, ulong param_2)````````````` | `````````````0x41dcf7````````````` |
| [CIOSocket___CIOSocket_41d583.c](CIOSocket___CIOSocket_41d583.c) | `````````````void ~CIOSocket(CIOSocket * this)````````````` | `````````````0x41d583````````````` |
| [CIOSocket___scalar_deleting_destructor__41e070.c](CIOSocket___scalar_deleting_destructor__41e070.c) | `````````````void * `scalar_deleting_destructor'(CIOSocket * this, uint param_1)````````````` | `````````````0x41e070````````````` |
| [CIOTimer__CIOTimer_42c480.c](CIOTimer__CIOTimer_42c480.c) | `````````````undefined CIOTimer(CIOTimer * this, CIOObject * param_1, ulong param_2)````````````` | `````````````0x42c480````````````` |
| [CIOTimer__operator__42c4b0.c](CIOTimer__operator__42c4b0.c) | `````````````bool operator<(CIOTimer * this, CIOTimer * param_1)````````````` | `````````````0x42c4b0````````````` |
| [CIOTopTimer__CIOTopTimer_42c4d0.c](CIOTopTimer__CIOTopTimer_42c4d0.c) | `````````````undefined CIOTopTimer(CIOTopTimer * this)````````````` | `````````````0x42c4d0````````````` |
| [CIOTopTimer__OnEventCallback_42c500.c](CIOTopTimer__OnEventCallback_42c500.c) | `````````````void OnEventCallback(CIOTopTimer * this)````````````` | `````````````0x42c500````````````` |
| [CIOTopTimer__OnIOCallback_42c510.c](CIOTopTimer__OnIOCallback_42c510.c) | `````````````void OnIOCallback(CIOTopTimer * this, int param_1, _OVERLAPPED * param_2, ulong param_3)````````````` | `````````````0x42c510````````````` |
| [CIOTopTimer__OnTimerCallback_42abff.c](CIOTopTimer__OnTimerCallback_42abff.c) | `````````````void OnTimerCallback(CIOTopTimer * this)````````````` | `````````````0x42abff````````````` |
| [CIOTopTimer___CIOTopTimer_42c550.c](CIOTopTimer___CIOTopTimer_42c550.c) | `````````````void ~CIOTopTimer(CIOTopTimer * this)````````````` | `````````````0x42c550````````````` |
| [CIOTopTimer___scalar_deleting_destructor__42c520.c](CIOTopTimer___scalar_deleting_destructor__42c520.c) | `````````````void * `scalar_deleting_destructor'(CIOTopTimer * this, uint param_1)````````````` | `````````````0x42c520````````````` |
| [CIPAccessLimit__CIPAccessLimit_41e233.c](CIPAccessLimit__CIPAccessLimit_41e233.c) | `````````````undefined CIPAccessLimit(CIPAccessLimit * this)````````````` | `````````````0x41e233````````````` |
| [CIPAccessLimit__DelAccessIP_41e461.c](CIPAccessLimit__DelAccessIP_41e461.c) | `````````````bool DelAccessIP(CIPAccessLimit * this, in_addr param_1)````````````` | `````````````0x41e461````````````` |
| [CIPAccessLimit__GetIPLockValue_41e2f2.c](CIPAccessLimit__GetIPLockValue_41e2f2.c) | `````````````int GetIPLockValue(CIPAccessLimit * this, in_addr param_1)````````````` | `````````````0x41e2f2````````````` |
| [CIPAccessLimit__SetAccessIP_41e346.c](CIPAccessLimit__SetAccessIP_41e346.c) | `````````````bool SetAccessIP(CIPAccessLimit * this, in_addr param_1)````````````` | `````````````0x41e346````````````` |
| [CIPAccessLimit___CIPAccessLimit_41e296.c](CIPAccessLimit___CIPAccessLimit_41e296.c) | `````````````void ~CIPAccessLimit(CIPAccessLimit * this)````````````` | `````````````0x41e296````````````` |
| [CIPAccessLimit___scalar_deleting_destructor__41edd0.c](CIPAccessLimit___scalar_deleting_destructor__41edd0.c) | `````````````void * `scalar_deleting_destructor'(CIPAccessLimit * this, uint param_1)````````````` | `````````````0x41edd0````````````` |
| [CIPList__CIPList_41e1df.c](CIPList__CIPList_41e1df.c) | `````````````undefined CIPList(CIPList * this)````````````` | `````````````0x41e1df````````````` |
| [CIPList__IpExists_41ecdf.c](CIPList__IpExists_41ecdf.c) | `````````````int IpExists(CIPList * this, in_addr param_1)````````````` | `````````````0x41ecdf````````````` |
| [CIPList__Load_41e5dd.c](CIPList__Load_41e5dd.c) | `````````````int Load(CIPList * this, char * param_1)````````````` | `````````````0x41e5dd````````````` |
| [CIPList___CIPList_41ee60.c](CIPList___CIPList_41ee60.c) | `````````````void ~CIPList(CIPList * this)````````````` | `````````````0x41ee60````````````` |
| [CIPPacketServerPool__CSlot__CSlot_426900.c](CIPPacketServerPool__CSlot__CSlot_426900.c) | `````````````undefined CSlot(CSlot * this)````````````` | `````````````0x426900````````````` |
| [CIPPacketServerPool__CSlot___CSlot_426930.c](CIPPacketServerPool__CSlot___CSlot_426930.c) | `````````````void ~CSlot(CSlot * this)````````````` | `````````````0x426930````````````` |
| [CIPPacketServerPool___CIPPacketServerPool_426950.c](CIPPacketServerPool___CIPPacketServerPool_426950.c) | `````````````void ~CIPPacketServerPool(CIPPacketServerPool * this)````````````` | `````````````0x426950````````````` |
| [CIPPacketServer__Alloc_4245cf.c](CIPPacketServer__Alloc_4245cf.c) | ```````````CIPPacketServer * Alloc(void)``````````` | ```````````0x4245cf``````````` |
| [CIPPacketServer__CIPPacketServer_426960.c](CIPPacketServer__CIPPacketServer_426960.c) | ```````````undefined CIPPacketServer(CIPPacketServer * this)``````````` | ```````````0x426960``````````` |
| [CIPPacketServer__FreeAll_424691.c](CIPPacketServer__FreeAll_424691.c) | ```````````void FreeAll(void)``````````` | ```````````0x424691``````````` |
| [CIPPacketServer__Free_42471f.c](CIPPacketServer__Free_42471f.c) | ```````````void Free(CIPPacketServer * this)``````````` | ```````````0x42471f``````````` |
| [CIPPacketServer__OnIOCallback_42476e.c](CIPPacketServer__OnIOCallback_42476e.c) | ```````````void OnIOCallback(CIPPacketServer * this, int param_1, ulong param_2, _OVERLAPPED * param_3)``````````` | ```````````0x42476e``````````` |
| [CIPPacketServer___CIPPacketServer_4269b0.c](CIPPacketServer___CIPPacketServer_4269b0.c) | ```````````void ~CIPPacketServer(CIPPacketServer * this)``````````` | ```````````0x4269b0``````````` |
| [CIPPacketServer___scalar_deleting_destructor__426980.c](CIPPacketServer___scalar_deleting_destructor__426980.c) | ```````````void * `scalar_deleting_destructor'(CIPPacketServer * this, uint param_1)``````````` | ```````````0x426980``````````` |
| [CIPSessionDB__AcquireSessionFail_4253a2.c](CIPSessionDB__AcquireSessionFail_4253a2.c) | ```````````char AcquireSessionFail(CIPSessionDB * this, int param_1, int param_2, char param_3)``````````` | ```````````0x4253a2``````````` |
| [CIPSessionDB__AcquireSessionRequest_424f76.c](CIPSessionDB__AcquireSessionRequest_424f76.c) | ```````````char AcquireSessionRequest(CIPSessionDB * this, LoginUser * param_1, int param_2)``````````` | ```````````0x424f76``````````` |
| [CIPSessionDB__AcquireSessionSuccess_4251d0.c](CIPSessionDB__AcquireSessionSuccess_4251d0.c) | ```````````char AcquireSessionSuccess(CIPSessionDB * this, int param_1, int param_2, char param_3, int param_4, int param_5)``````````` | ```````````0x4251d0``````````` |
| [CIPSessionDB__AddSessionID_424e66.c](CIPSessionDB__AddSessionID_424e66.c) | ```````````int AddSessionID(CIPSessionDB * this, int param_1, int param_2)``````````` | ```````````0x424e66``````````` |
| [CIPSessionDB__AddUserWait_424a7d.c](CIPSessionDB__AddUserWait_424a7d.c) | ```````````bool AddUserWait(CIPSessionDB * this, int param_1, LoginUser * param_2)``````````` | ```````````0x424a7d``````````` |
| [CIPSessionDB__CIPSessionDB_42485b.c](CIPSessionDB__CIPSessionDB_42485b.c) | ```````````undefined CIPSessionDB(CIPSessionDB * this)``````````` | ```````````0x42485b``````````` |
| [CIPSessionDB__ConfirmIPCharge_4267a2.c](CIPSessionDB__ConfirmIPCharge_4267a2.c) | ```````````char ConfirmIPCharge(CIPSessionDB * this, uint param_1, uint param_2, int param_3, char param_4)``````````` | ```````````0x4267a2``````````` |
| [CIPSessionDB__DelSessionID_424c58.c](CIPSessionDB__DelSessionID_424c58.c) | ```````````int DelSessionID(CIPSessionDB * this, int param_1)``````````` | ```````````0x424c58``````````` |
| [CIPSessionDB__DelUserWait_424962.c](CIPSessionDB__DelUserWait_424962.c) | ```````````bool DelUserWait(CIPSessionDB * this, int param_1, LoginUser * * param_2)``````````` | ```````````0x424962``````````` |
| [CIPSessionDB__DellAllWaitingSessionID_424d56.c](CIPSessionDB__DellAllWaitingSessionID_424d56.c) | ```````````bool DellAllWaitingSessionID(CIPSessionDB * this)``````````` | ```````````0x424d56``````````` |
| [CIPSessionDB__FindSessionID_424b6d.c](CIPSessionDB__FindSessionID_424b6d.c) | ```````````int FindSessionID(CIPSessionDB * this, int param_1)``````````` | ```````````0x424b6d``````````` |
| [CIPSessionDB__ReadyToIPCharge_42666c.c](CIPSessionDB__ReadyToIPCharge_42666c.c) | ```````````char ReadyToIPCharge(CIPSessionDB * this, uint param_1, uint param_2, int param_3, char param_4)``````````` | ```````````0x42666c``````````` |
| [CIPSessionDB__ReleaseSessionRequest_4250bf.c](CIPSessionDB__ReleaseSessionRequest_4250bf.c) | ```````````char ReleaseSessionRequest(CIPSessionDB * this, int param_1, in_addr param_2, int param_3)``````````` | ```````````0x4250bf``````````` |
| [CIPSessionDB__StartIPCharge_4263e8.c](CIPSessionDB__StartIPCharge_4263e8.c) | ```````````char StartIPCharge(CIPSessionDB * this, uint param_1, uint param_2, int param_3, char param_4)``````````` | ```````````0x4263e8``````````` |
| [CIPSessionDB__StopIPCharge_42651e.c](CIPSessionDB__StopIPCharge_42651e.c) | ```````````char StopIPCharge(CIPSessionDB * this, uint param_1, uint param_2, int param_3, int param_4, long param_5, char param_6, char * param_7)``````````` | ```````````0x42651e``````````` |
| [CIPSessionDB___CIPSessionDB_4248ed.c](CIPSessionDB___CIPSessionDB_4248ed.c) | ```````````void ~CIPSessionDB(CIPSessionDB * this)``````````` | ```````````0x4248ed``````````` |
| [CIPSessionDB___scalar_deleting_destructor__4269d0.c](CIPSessionDB___scalar_deleting_destructor__4269d0.c) | ```````````void * `scalar_deleting_destructor'(CIPSessionDB * this, uint param_1)``````````` | ```````````0x4269d0``````````` |
| [CIPSocket__Allocate_425e8b.c](CIPSocket__Allocate_425e8b.c) | ```````````CIPSocket * Allocate(uint param_1)``````````` | ```````````0x425e8b``````````` |
| [CIPSocket__CIPSocket_425ef9.c](CIPSocket__CIPSocket_425ef9.c) | ```````````undefined CIPSocket(CIPSocket * this, uint param_1)``````````` | ```````````0x425ef9``````````` |
| [CIPSocket__IP_4260aa.c](CIPSocket__IP_4260aa.c) | ```````````char * IP(CIPSocket * this)``````````` | ```````````0x4260aa``````````` |
| [CIPSocket__OnClose_426021.c](CIPSocket__OnClose_426021.c) | ```````````void OnClose(CIPSocket * this)``````````` | ```````````0x426021``````````` |
| [CIPSocket__OnCreate_4260c2.c](CIPSocket__OnCreate_4260c2.c) | ```````````void OnCreate(CIPSocket * this)``````````` | ```````````0x4260c2``````````` |
| [CIPSocket__OnRead_426100.c](CIPSocket__OnRead_426100.c) | ```````````void OnRead(CIPSocket * this)``````````` | ```````````0x426100``````````` |
| [CIPSocket__OnTimerCallback_42609f.c](CIPSocket__OnTimerCallback_42609f.c) | ```````````void OnTimerCallback(CIPSocket * this)``````````` | ```````````0x42609f``````````` |
| [CIPSocket__Send_4262fa.c](CIPSocket__Send_4262fa.c) | ```````````bool Send(CIPSocket * this, char * param_1, ...)``````````` | ```````````0x4262fa``````````` |
| [CIPSocket__SetAddress_428610.c](CIPSocket__SetAddress_428610.c) | ```````````void SetAddress(CIPSocket * this, in_addr param_1)``````````` | ```````````0x428610``````````` |
| [CIPSocket__SetConnectSessionKey_428630.c](CIPSocket__SetConnectSessionKey_428630.c) | ```````````void SetConnectSessionKey(CIPSocket * this, uint param_1)``````````` | ```````````0x428630``````````` |
| [CIPSocket___CIPSocket_425fc4.c](CIPSocket___CIPSocket_425fc4.c) | ```````````void ~CIPSocket(CIPSocket * this)``````````` | ```````````0x425fc4``````````` |
| [CIPSocket___scalar_deleting_destructor__426a80.c](CIPSocket___scalar_deleting_destructor__426a80.c) | ```````````void * `scalar_deleting_destructor'(CIPSocket * this, uint param_1)``````````` | ```````````0x426a80``````````` |
| [CPacketServerEx__Alloc_431b58.c](CPacketServerEx__Alloc_431b58.c) | `````CPacketServerEx * Alloc(void)````` | `````0x431b58````` |
| [CPacketServerEx__CPacketServerEx_431df0.c](CPacketServerEx__CPacketServerEx_431df0.c) | `````undefined CPacketServerEx(CPacketServerEx * this)````` | `````0x431df0````` |
| [CPacketServerEx__FreeAll_431c69.c](CPacketServerEx__FreeAll_431c69.c) | `````void FreeAll(void)````` | `````0x431c69````` |
| [CPacketServerEx__Free_431c1a.c](CPacketServerEx__Free_431c1a.c) | `````void Free(CPacketServerEx * this)````` | `````0x431c1a````` |
| [CPacketServerEx__OnIOCallback_431cf7.c](CPacketServerEx__OnIOCallback_431cf7.c) | `````void OnIOCallback(CPacketServerEx * this, int param_1, ulong param_2, _OVERLAPPED * param_3)````` | `````0x431cf7````` |
| [CPacketServerEx___CPacketServerEx_431e40.c](CPacketServerEx___CPacketServerEx_431e40.c) | `````void ~CPacketServerEx(CPacketServerEx * this)````` | `````0x431e40````` |
| [CPacketServerEx___scalar_deleting_destructor__431e10.c](CPacketServerEx___scalar_deleting_destructor__431e10.c) | `````void * `scalar_deleting_destructor'(CPacketServerEx * this, uint param_1)````` | `````0x431e10````` |
| [CPacketServer__Alloc_41de1d.c](CPacketServer__Alloc_41de1d.c) | ```````CPacketServer * Alloc(void)``````` | ```````0x41de1d``````` |
| [CPacketServer__CPacketServer_41e100.c](CPacketServer__CPacketServer_41e100.c) | ```````undefined CPacketServer(CPacketServer * this)``````` | ```````0x41e100``````` |
| [CPacketServer__FreeAll_41df2e.c](CPacketServer__FreeAll_41df2e.c) | ```````void FreeAll(void)``````` | ```````0x41df2e``````` |
| [CPacketServer__Free_41dedf.c](CPacketServer__Free_41dedf.c) | ```````void Free(CPacketServer * this)``````` | ```````0x41dedf``````` |
| [CPacketServer__OnIOCallback_41dfbc.c](CPacketServer__OnIOCallback_41dfbc.c) | ```````void OnIOCallback(CPacketServer * this, int param_1, ulong param_2, _OVERLAPPED * param_3)``````` | ```````0x41dfbc``````` |
| [CPacketServer___CPacketServer_41e150.c](CPacketServer___CPacketServer_41e150.c) | ```````void ~CPacketServer(CPacketServer * this)``````` | ```````0x41e150``````` |
| [CPacketServer___scalar_deleting_destructor__41e120.c](CPacketServer___scalar_deleting_destructor__41e120.c) | ```````void * `scalar_deleting_destructor'(CPacketServer * this, uint param_1)``````` | ```````0x41e120``````` |
| [CServerInt__CServerInt_418a67.c](CServerInt__CServerInt_418a67.c) | ```````````undefined CServerInt(CServerInt * this)``````````` | ```````````0x418a67``````````` |
| [CServerInt__CreateSocket_418b75.c](CServerInt__CreateSocket_418b75.c) | ```````````CIOSocket * CreateSocket(CServerInt * this, uint param_1, sockaddr_in * param_2)``````````` | ```````````0x418b75``````````` |
| [CServerInt__InShutdown_418bde.c](CServerInt__InShutdown_418bde.c) | ```````````bool InShutdown(CServerInt * this)``````````` | ```````````0x418bde``````````` |
| [CServerInt__OnIOCallback_418ad5.c](CServerInt__OnIOCallback_418ad5.c) | ```````````void OnIOCallback(CServerInt * this, int param_1, ulong param_2, _OVERLAPPED * param_3)``````````` | ```````````0x418ad5``````````` |
| [CServerInt__Run_418bf7.c](CServerInt__Run_418bf7.c) | ```````````void Run(CServerInt * this, int param_1, _func_CSocketInt_ptr_uint * param_2)``````````` | ```````````0x418bf7``````````` |
| [CServerInt___CServerInt_418a9f.c](CServerInt___CServerInt_418a9f.c) | ```````````void ~CServerInt(CServerInt * this)``````````` | ```````````0x418a9f``````````` |
| [CServerInt___scalar_deleting_destructor__4196b0.c](CServerInt___scalar_deleting_destructor__4196b0.c) | ```````````void * `scalar_deleting_destructor'(CServerInt * this, uint param_1)``````````` | ```````````0x4196b0``````````` |
| [CServerKickList__AddKickUser_4112bf.c](CServerKickList__AddKickUser_4112bf.c) | `````````````bool AddKickUser(CServerKickList * this, int param_1, char * param_2)````````````` | `````````````0x4112bf````````````` |
| [CServerKickList__CServerKickList_4115b0.c](CServerKickList__CServerKickList_4115b0.c) | `````````````undefined CServerKickList(CServerKickList * this)````````````` | `````````````0x4115b0````````````` |
| [CServerKickList__PopKickUser_41136f.c](CServerKickList__PopKickUser_41136f.c) | `````````````bool PopKickUser(CServerKickList * this, CSocketServer * param_1)````````````` | `````````````0x41136f````````````` |
| [CServerKickList___CServerKickList_411680.c](CServerKickList___CServerKickList_411680.c) | `````````````void ~CServerKickList(CServerKickList * this)````````````` | `````````````0x411680````````````` |
| [CServerList__CServerList_4337be.c](CServerList__CServerList_4337be.c) | ```````````undefined CServerList(CServerList * this)``````````` | ```````````0x4337be``````````` |
| [CServerList__CheckAllServerStatus_434d36.c](CServerList__CheckAllServerStatus_434d36.c) | ```````````void CheckAllServerStatus(CServerList * this)``````````` | ```````````0x434d36``````````` |
| [CServerList__GetAgeLimit_43a0a0.c](CServerList__GetAgeLimit_43a0a0.c) | ```````````int GetAgeLimit(CServerList * this)``````````` | ```````````0x43a0a0``````````` |
| [CServerList__GetAt_434524.c](CServerList__GetAt_434524.c) | ```````````WorldServer GetAt(CServerList * this, int param_1)``````````` | ```````````0x434524``````````` |
| [CServerList__GetMaxServerNum_411590.c](CServerList__GetMaxServerNum_411590.c) | ```````````int GetMaxServerNum(CServerList * this)``````````` | ```````````0x411590``````````` |
| [CServerList__GetServerStatus_434d97.c](CServerList__GetServerStatus_434d97.c) | ```````````bool GetServerStatus(CServerList * this, char param_1)``````````` | ```````````0x434d97``````````` |
| [CServerList__MakeServerListFrame1_4346c7.c](CServerList__MakeServerListFrame1_4346c7.c) | `void MakeServerListFrame1(CServerList * this)` | `0x4346c7` |
| [CServerList__MakeServerListFrame2_434848.c](CServerList__MakeServerListFrame2_434848.c) | `void MakeServerListFrame2(CServerList * this)` | `0x434848` |
| [CServerList__MakeServerListFrame3_434a4f.c](CServerList__MakeServerListFrame3_434a4f.c) | `void MakeServerListFrame3(CServerList * this)` | `0x434a4f` |
| [CServerList__ReloadServer_433921.c](CServerList__ReloadServer_433921.c) | ```````````void ReloadServer(CServerList * this)``````````` | ```````````0x433921``````````` |
| [CServerList__SetServerSocket_4345a7.c](CServerList__SetServerSocket_4345a7.c) | ```````````int SetServerSocket(CServerList * this, in_addr param_1, uint param_2)``````````` | ```````````0x4345a7``````````` |
| [CServerList__SetServerStatus_434cd9.c](CServerList__SetServerStatus_434cd9.c) | ```````````void SetServerStatus(CServerList * this, char param_1, char param_2)``````````` | ```````````0x434cd9``````````` |
| [CServerList__SetServerUserNum_434659.c](CServerList__SetServerUserNum_434659.c) | ```````````int SetServerUserNum(CServerList * this, in_addr param_1, int param_2, char param_3)``````````` | ```````````0x434659``````````` |
| [CServerList___CServerList_43387b.c](CServerList___CServerList_43387b.c) | ```````````void ~CServerList(CServerList * this)``````````` | ```````````0x43387b``````````` |
| [CServerList___scalar_deleting_destructor__435290.c](CServerList___scalar_deleting_destructor__435290.c) | ```````````void * `scalar_deleting_destructor'(CServerList * this, uint param_1)``````````` | ```````````0x435290``````````` |
| [CServerUserCountStatus__CServerUserCountStatus_434e0f.c](CServerUserCountStatus__CServerUserCountStatus_434e0f.c) | `````````````undefined CServerUserCountStatus(CServerUserCountStatus * this)````````````` | `````````````0x434e0f````````````` |
| [CServerUserCountStatus__SetCounter_434f73.c](CServerUserCountStatus__SetCounter_434f73.c) | `````````````void SetCounter(CServerUserCountStatus * this)````````````` | `````````````0x434f73````````````` |
| [CServerUserCountStatus__UpdateAllServerNumToDB_434fca.c](CServerUserCountStatus__UpdateAllServerNumToDB_434fca.c) | `````````````void UpdateAllServerNumToDB(CServerUserCountStatus * this)````````````` | `````````````0x434fca````````````` |
| [CServerUserCountStatus__UpdateUserNum_434efd.c](CServerUserCountStatus__UpdateUserNum_434efd.c) | `````````````void UpdateUserNum(CServerUserCountStatus * this, uchar param_1, short param_2, short param_3)````````````` | `````````````0x434efd````````````` |
| [CServerUserCountStatus___CServerUserCountStatus_434ecf.c](CServerUserCountStatus___CServerUserCountStatus_434ecf.c) | `````````````void ~CServerUserCountStatus(CServerUserCountStatus * this)````````````` | `````````````0x434ecf````````````` |
| [CServer__CServer_41865f.c](CServer__CServer_41865f.c) | ```````````undefined CServer(CServer * this)``````````` | ```````````0x41865f``````````` |
| [CServer__CreateSocket_41873a.c](CServer__CreateSocket_41873a.c) | ```````````CIOSocket * CreateSocket(CServer * this, uint param_1, sockaddr_in * param_2)``````````` | ```````````0x41873a``````````` |
| [CServer__FindSocket_4188f9.c](CServer__FindSocket_4188f9.c) | ```````````CSocketServer * FindSocket(CServer * this, in_addr param_1)``````````` | ```````````0x4188f9``````````` |
| [CServer__GetServerStatus_418976.c](CServer__GetServerStatus_418976.c) | ```````````bool GetServerStatus(CServer * this, in_addr param_1)``````````` | ```````````0x418976``````````` |
| [CServer__InShutdown_41888d.c](CServer__InShutdown_41888d.c) | ```````````bool InShutdown(CServer * this)``````````` | ```````````0x41888d``````````` |
| [CServer__RemoveSocket_4189de.c](CServer__RemoveSocket_4189de.c) | ```````````void RemoveSocket(CServer * this, in_addr param_1)``````````` | ```````````0x4189de``````````` |
| [CServer__Run_4188a6.c](CServer__Run_4188a6.c) | ```````````void Run(CServer * this, int param_1, _func_CSocketServer_ptr_uint * param_2, bool param_3)``````````` | ```````````0x4188a6``````````` |
| [CServer___CServer_4186d9.c](CServer___CServer_4186d9.c) | ```````````void ~CServer(CServer * this)``````````` | ```````````0x4186d9``````````` |
| [CServer___scalar_deleting_destructor__419640.c](CServer___scalar_deleting_destructor__419640.c) | ```````````void * `scalar_deleting_destructor'(CServer * this, uint param_1)``````````` | ```````````0x419640``````````` |
| [CSocketInt__Allocate_40f2cc.c](CSocketInt__Allocate_40f2cc.c) | ````````CSocketInt * Allocate(uint param_1)```````` | ````````0x40f2cc```````` |
| [CSocketInt__CSocketInt_40f25a.c](CSocketInt__CSocketInt_40f25a.c) | ````````undefined CSocketInt(CSocketInt * this, uint param_1)```````` | ````````0x40f25a```````` |
| [CSocketInt__IP_40f45d.c](CSocketInt__IP_40f45d.c) | ````````char * IP(CSocketInt * this)```````` | ````````0x40f45d```````` |
| [CSocketInt__OnClose_40f337.c](CSocketInt__OnClose_40f337.c) | ````````void OnClose(CSocketInt * this)```````` | ````````0x40f337```````` |
| [CSocketInt__OnCreate_40f475.c](CSocketInt__OnCreate_40f475.c) | ````````void OnCreate(CSocketInt * this)```````` | ````````0x40f475```````` |
| [CSocketInt__OnRead_40f374.c](CSocketInt__OnRead_40f374.c) | ````````void OnRead(CSocketInt * this)```````` | ````````0x40f374```````` |
| [CSocketInt__Process_40f416.c](CSocketInt__Process_40f416.c) | ````````void Process(CSocketInt * this, char * param_1)```````` | ````````0x40f416```````` |
| [CSocketInt__SendBuffer_40f529.c](CSocketInt__SendBuffer_40f529.c) | ````````void SendBuffer(CSocketInt * this, char * param_1, int param_2)```````` | ````````0x40f529```````` |
| [CSocketInt__Send_40f4a9.c](CSocketInt__Send_40f4a9.c) | ````````void Send(CSocketInt * this, char * param_1, ...)```````` | ````````0x40f4a9```````` |
| [CSocketInt__SetAddress_40f493.c](CSocketInt__SetAddress_40f493.c) | ````````void SetAddress(CSocketInt * this, in_addr param_1)```````` | ````````0x40f493```````` |
| [CSocketInt___CSocketInt_40f2b0.c](CSocketInt___CSocketInt_40f2b0.c) | ````````void ~CSocketInt(CSocketInt * this)```````` | ````````0x40f2b0```````` |
| [CSocketInt___scalar_deleting_destructor__40f5f0.c](CSocketInt___scalar_deleting_destructor__40f5f0.c) | ````````void * `scalar_deleting_destructor'(CSocketInt * this, uint param_1)```````` | ````````0x40f5f0```````` |
| [CSocketServerEx__Allocate_4398bb.c](CSocketServerEx__Allocate_4398bb.c) | `````CSocketServerEx * Allocate(uint param_1)````` | `````0x4398bb````` |
| [CSocketServerEx__CSocketServerEx_439730.c](CSocketServerEx__CSocketServerEx_439730.c) | `````undefined CSocketServerEx(CSocketServerEx * this, uint param_1)````` | `````0x439730````` |
| [CSocketServerEx__GetMd5Key_4056d0.c](CSocketServerEx__GetMd5Key_4056d0.c) | ``int GetMd5Key(CSocketServerEx * this)`` | ``0x4056d0`` |
| [CSocketServerEx__IP_439c6c.c](CSocketServerEx__IP_439c6c.c) | `````char * IP(CSocketServerEx * this)````` | `````0x439c6c````` |
| [CSocketServerEx__NonEncSend_439e5b.c](CSocketServerEx__NonEncSend_439e5b.c) | `````void NonEncSend(CSocketServerEx * this, char * param_1, ...)````` | `````0x439e5b````` |
| [CSocketServerEx__OnClose_439929.c](CSocketServerEx__OnClose_439929.c) | `````void OnClose(CSocketServerEx * this)````` | `````0x439929````` |
| [CSocketServerEx__OnCreate_439c87.c](CSocketServerEx__OnCreate_439c87.c) | `````void OnCreate(CSocketServerEx * this)````` | `````0x439c87````` |
| [CSocketServerEx__OnRead_439a04.c](CSocketServerEx__OnRead_439a04.c) | `````void OnRead(CSocketServerEx * this)````` | `````0x439a04````` |
| [CSocketServerEx__OnTimerCallback_439fd8.c](CSocketServerEx__OnTimerCallback_439fd8.c) | `````void OnTimerCallback(CSocketServerEx * this)````` | `````0x439fd8````` |
| [CSocketServerEx__Send_439d55.c](CSocketServerEx__Send_439d55.c) | `````void Send(CSocketServerEx * this, char * param_1, ...)````` | `````0x439d55````` |
| [CSocketServerEx__Send_439f30.c](CSocketServerEx__Send_439f30.c) | `````void Send(CSocketServerEx * this, char * param_1, int param_2)````` | `````0x439f30````` |
| [CSocketServerEx__SetAddress_439d3c.c](CSocketServerEx__SetAddress_439d3c.c) | `````void SetAddress(CSocketServerEx * this, in_addr param_1)````` | `````0x439d3c````` |
| [CSocketServerEx___CSocketServerEx_43989f.c](CSocketServerEx___CSocketServerEx_43989f.c) | `````void ~CSocketServerEx(CSocketServerEx * this)````` | `````0x43989f````` |
| [CSocketServerEx___scalar_deleting_destructor__43a050.c](CSocketServerEx___scalar_deleting_destructor__43a050.c) | `````void * `scalar_deleting_destructor'(CSocketServerEx * this, uint param_1)````` | `````0x43a050````` |
| [CSocketServerEx__getaddr_43a080.c](CSocketServerEx__getaddr_43a080.c) | `````in_addr getaddr(CSocketServerEx * this)````` | `````0x43a080````` |
| [CSocketServer__Allocate_410ca3.c](CSocketServer__Allocate_410ca3.c) | ```````CSocketServer * Allocate(uint param_1)``````` | ```````0x410ca3``````` |
| [CSocketServer__CSocketServer_410bab.c](CSocketServer__CSocketServer_410bab.c) | ```````undefined CSocketServer(CSocketServer * this, uint param_1)``````` | ```````0x410bab``````` |
| [CSocketServer__IP_411108.c](CSocketServer__IP_411108.c) | ```````char * IP(CSocketServer * this)``````` | ```````0x411108``````` |
| [CSocketServer__OnClose_410d11.c](CSocketServer__OnClose_410d11.c) | ```````void OnClose(CSocketServer * this)``````` | ```````0x410d11``````` |
| [CSocketServer__OnCreate_411123.c](CSocketServer__OnCreate_411123.c) | ```````void OnCreate(CSocketServer * this)``````` | ```````0x411123``````` |
| [CSocketServer__OnRead_410e7a.c](CSocketServer__OnRead_410e7a.c) | ```````void OnRead(CSocketServer * this)``````` | ```````0x410e7a``````` |
| [CSocketServer__Send_4111f6.c](CSocketServer__Send_4111f6.c) | ```````void Send(CSocketServer * this, char * param_1, ...)``````` | ```````0x4111f6``````` |
| [CSocketServer__SetAddress_41115c.c](CSocketServer__SetAddress_41115c.c) | ```````void SetAddress(CSocketServer * this, in_addr param_1)``````` | ```````0x41115c``````` |
| [CSocketServer___CSocketServer_410c4f.c](CSocketServer___CSocketServer_410c4f.c) | ```````void ~CSocketServer(CSocketServer * this)``````` | ```````0x410c4f``````` |
| [CSocketServer___scalar_deleting_destructor__411650.c](CSocketServer___scalar_deleting_destructor__411650.c) | ```````void * `scalar_deleting_destructor'(CSocketServer * this, uint param_1)``````` | ```````0x411650``````` |
| [CSocketServer__getaddr_411510.c](CSocketServer__getaddr_411510.c) | ```````in_addr getaddr(CSocketServer * this)``````` | ```````0x411510``````` |
| [CWantedPacketServerPool__CSlot__CSlot_43c590.c](CWantedPacketServerPool__CSlot__CSlot_43c590.c) | `````````````undefined CSlot(CSlot * this)````````````` | `````````````0x43c590````````````` |
| [CWantedPacketServerPool__CSlot___CSlot_43c5c0.c](CWantedPacketServerPool__CSlot___CSlot_43c5c0.c) | `````````````void ~CSlot(CSlot * this)````````````` | `````````````0x43c5c0````````````` |
| [CWantedPacketServerPool___CWantedPacketServerPool_43c5e0.c](CWantedPacketServerPool___CWantedPacketServerPool_43c5e0.c) | `````````````void ~CWantedPacketServerPool(CWantedPacketServerPool * this)````````````` | `````````````0x43c5e0````````````` |
| [CWantedPacketServer__Alloc_43bcec.c](CWantedPacketServer__Alloc_43bcec.c) | `````````````CWantedPacketServer * Alloc(void)````````````` | `````````````0x43bcec````````````` |
| [CWantedPacketServer__CWantedPacketServer_43c5f0.c](CWantedPacketServer__CWantedPacketServer_43c5f0.c) | `````````````undefined CWantedPacketServer(CWantedPacketServer * this)````````````` | `````````````0x43c5f0````````````` |
| [CWantedPacketServer__FreeAll_43bdae.c](CWantedPacketServer__FreeAll_43bdae.c) | `````````````void FreeAll(void)````````````` | `````````````0x43bdae````````````` |
| [CWantedPacketServer__Free_43be3c.c](CWantedPacketServer__Free_43be3c.c) | `````````````void Free(CWantedPacketServer * this)````````````` | `````````````0x43be3c````````````` |
| [CWantedPacketServer__OnIOCallback_43be8b.c](CWantedPacketServer__OnIOCallback_43be8b.c) | `````````````void OnIOCallback(CWantedPacketServer * this, int param_1, ulong param_2, _OVERLAPPED * param_3)````````````` | `````````````0x43be8b````````````` |
| [CWantedPacketServer___CWantedPacketServer_43c640.c](CWantedPacketServer___CWantedPacketServer_43c640.c) | `````````````void ~CWantedPacketServer(CWantedPacketServer * this)````````````` | `````````````0x43c640````````````` |
| [CWantedPacketServer___scalar_deleting_destructor__43c610.c](CWantedPacketServer___scalar_deleting_destructor__43c610.c) | `````````````void * `scalar_deleting_destructor'(CWantedPacketServer * this, uint param_1)````````````` | `````````````0x43c610````````````` |
| [CWantedSocket__Allocate_43c072.c](CWantedSocket__Allocate_43c072.c) | `````````````CWantedSocket * Allocate(uint param_1)````````````` | `````````````0x43c072````````````` |
| [CWantedSocket__CWantedSocket_43c0e0.c](CWantedSocket__CWantedSocket_43c0e0.c) | `````````````undefined CWantedSocket(CWantedSocket * this, uint param_1)````````````` | `````````````0x43c0e0````````````` |
| [CWantedSocket__IP_43c246.c](CWantedSocket__IP_43c246.c) | `````````````char * IP(CWantedSocket * this)````````````` | `````````````0x43c246````````````` |
| [CWantedSocket__OnClose_43c1c7.c](CWantedSocket__OnClose_43c1c7.c) | `````````````void OnClose(CWantedSocket * this)````````````` | `````````````0x43c1c7````````````` |
| [CWantedSocket__OnCreate_43c25e.c](CWantedSocket__OnCreate_43c25e.c) | `````````````void OnCreate(CWantedSocket * this)````````````` | `````````````0x43c25e````````````` |
| [CWantedSocket__OnRead_43c27c.c](CWantedSocket__OnRead_43c27c.c) | `````````````void OnRead(CWantedSocket * this)````````````` | `````````````0x43c27c````````````` |
| [CWantedSocket__OnTimerCallback_43c23b.c](CWantedSocket__OnTimerCallback_43c23b.c) | `````````````void OnTimerCallback(CWantedSocket * this)````````````` | `````````````0x43c23b````````````` |
| [CWantedSocket__Send_43c476.c](CWantedSocket__Send_43c476.c) | `````````````bool Send(CWantedSocket * this, char * param_1, ...)````````````` | `````````````0x43c476````````````` |
| [CWantedSocket__SetAddress_42d400.c](CWantedSocket__SetAddress_42d400.c) | `````````````void SetAddress(CWantedSocket * this, in_addr param_1)````````````` | `````````````0x42d400````````````` |
| [CWantedSocket___CWantedSocket_43c16a.c](CWantedSocket___CWantedSocket_43c16a.c) | `````````````void ~CWantedSocket(CWantedSocket * this)````````````` | `````````````0x43c16a````````````` |
| [CWantedSocket___scalar_deleting_destructor__43c660.c](CWantedSocket___scalar_deleting_destructor__43c660.c) | `````````````void * `scalar_deleting_destructor'(CWantedSocket * this, uint param_1)````````````` | `````````````0x43c660````````````` |
| [FUN_40f680_40f680.c](FUN_40f680_40f680.c) | ``````FUN_40f680()`````` | ``````0x40f680`````` |
| [FUN_40f7b1_40f7b1.c](FUN_40f7b1_40f7b1.c) | ``````FUN_40f7b1()`````` | ``````0x40f7b1`````` |
| [FUN_40f8b2_40f8b2.c](FUN_40f8b2_40f8b2.c) | ``````FUN_40f8b2()`````` | ``````0x40f8b2`````` |
| [FUN_40f900_40f900.c](FUN_40f900_40f900.c) | ``````FUN_40f900()`````` | ``````0x40f900`````` |
| [FUN_40fa11_40fa11.c](FUN_40fa11_40fa11.c) | ``````FUN_40fa11()`````` | ``````0x40fa11`````` |
| [FUN_40faf4_40faf4.c](FUN_40faf4_40faf4.c) | ``````FUN_40faf4()`````` | ``````0x40faf4`````` |
| [FUN_40fb53_40fb53.c](FUN_40fb53_40fb53.c) | ``````FUN_40fb53()`````` | ``````0x40fb53`````` |
| [FUN_40fb7e_40fb7e.c](FUN_40fb7e_40fb7e.c) | ``````FUN_40fb7e()`````` | ``````0x40fb7e`````` |
| [FUN_40fb97_40fb97.c](FUN_40fb97_40fb97.c) | ``````FUN_40fb97()`````` | ``````0x40fb97`````` |
| [FUN_40fbbe_40fbbe.c](FUN_40fbbe_40fbbe.c) | ``````FUN_40fbbe()`````` | ``````0x40fbbe`````` |
| [FUN_40fc7a_40fc7a.c](FUN_40fc7a_40fc7a.c) | ``````FUN_40fc7a()`````` | ``````0x40fc7a`````` |
| [FUN_40fd0d_40fd0d.c](FUN_40fd0d_40fd0d.c) | ``````FUN_40fd0d()`````` | ``````0x40fd0d`````` |
| [FUN_4101ac_4101ac.c](FUN_4101ac_4101ac.c) | ``````FUN_4101ac()`````` | ``````0x4101ac`````` |
| [FUN_41026c_41026c.c](FUN_41026c_41026c.c) | ``````FUN_41026c()`````` | ``````0x41026c`````` |
| [FUN_410307_410307.c](FUN_410307_410307.c) | ``````FUN_410307()`````` | ``````0x410307`````` |
| [FUN_4103ad_4103ad.c](FUN_4103ad_4103ad.c) | ``````FUN_4103ad()`````` | ``````0x4103ad`````` |
| [FUN_410448_410448.c](FUN_410448_410448.c) | ``````FUN_410448()`````` | ``````0x410448`````` |
| [FUN_4105cd_4105cd.c](FUN_4105cd_4105cd.c) | ``````FUN_4105cd()`````` | ``````0x4105cd`````` |
| [FUN_410653_410653.c](FUN_410653_410653.c) | ``````FUN_410653()`````` | ``````0x410653`````` |
| [FUN_41070c_41070c.c](FUN_41070c_41070c.c) | ``````FUN_41070c()`````` | ``````0x41070c`````` |
| [FUN_41085b_41085b.c](FUN_41085b_41085b.c) | ``````FUN_41085b()`````` | ``````0x41085b`````` |
| [FUN_410970_410970.c](FUN_410970_410970.c) | ``````FUN_410970()`````` | ``````0x410970`````` |
| [FUN_417dd3_417dd3.c](FUN_417dd3_417dd3.c) | ``````````FUN_417dd3()`````````` | ``````````0x417dd3`````````` |
| [FUN_418095_418095.c](FUN_418095_418095.c) | ``````````FUN_418095()`````````` | ``````````0x418095`````````` |
| [FUN_4180b3_4180b3.c](FUN_4180b3_4180b3.c) | ``````````FUN_4180b3()`````````` | ``````````0x4180b3`````````` |
| [FUN_425485_425485.c](FUN_425485_425485.c) | ```````````FUN_425485()``````````` | ```````````0x425485``````````` |
| [FUN_4254a0_4254a0.c](FUN_4254a0_4254a0.c) | ```````````FUN_4254a0()``````````` | ```````````0x4254a0``````````` |
| [FUN_4255ca_4255ca.c](FUN_4255ca_4255ca.c) | ```````````FUN_4255ca()``````````` | ```````````0x4255ca``````````` |
| [FUN_4257a1_4257a1.c](FUN_4257a1_4257a1.c) | ```````````FUN_4257a1()``````````` | ```````````0x4257a1``````````` |
| [FUN_425880_425880.c](FUN_425880_425880.c) | ```````````FUN_425880()``````````` | ```````````0x425880``````````` |
| [FUN_42593e_42593e.c](FUN_42593e_42593e.c) | ```````````FUN_42593e()``````````` | ```````````0x42593e``````````` |
| [FUN_4259df_4259df.c](FUN_4259df_4259df.c) | ```````````FUN_4259df()``````````` | ```````````0x4259df``````````` |
| [FUN_425adf_425adf.c](FUN_425adf_425adf.c) | ```````````FUN_425adf()``````````` | ```````````0x425adf``````````` |
| [FUN_425cc7_425cc7.c](FUN_425cc7_425cc7.c) | ```````````FUN_425cc7()``````````` | ```````````0x425cc7``````````` |
| [FUN_425d86_425d86.c](FUN_425d86_425d86.c) | ```````````FUN_425d86()``````````` | ```````````0x425d86``````````` |
| [FUN_425dba_425dba.c](FUN_425dba_425dba.c) | ```````````FUN_425dba()``````````` | ```````````0x425dba``````````` |
| [FUN_425e53_425e53.c](FUN_425e53_425e53.c) | ```````````FUN_425e53()``````````` | ```````````0x425e53``````````` |
| [FUN_43818f_43818f.c](FUN_43818f_43818f.c) | ```FUN_43818f()``` | ```0x43818f``` |
| [FUN_43896c_43896c.c](FUN_43896c_43896c.c) | ````FUN_43896c()```` | ````0x43896c```` |
| [FUN_438a69_438a69.c](FUN_438a69_438a69.c) | ````FUN_438a69()```` | ````0x438a69```` |
| [FUN_438d5a_438d5a.c](FUN_438d5a_438d5a.c) | ````FUN_438d5a()```` | ````0x438d5a```` |
| [FUN_438da3_438da3.c](FUN_438da3_438da3.c) | ````FUN_438da3()```` | ````0x438da3```` |
| [FUN_439225_439225.c](FUN_439225_439225.c) | ````FUN_439225()```` | ````0x439225```` |
| [FUN_43925d_43925d.c](FUN_43925d_43925d.c) | ````FUN_43925d()```` | ````0x43925d```` |
| [FUN_439436_439436.c](FUN_439436_439436.c) | ````FUN_439436()```` | ````0x439436```` |
| [FUN_439627_439627.c](FUN_439627_439627.c) | ````FUN_439627()```` | ````0x439627```` |
| [FUN_43a690_43a690.c](FUN_43a690_43a690.c) | `````````FUN_43a690()````````` | `````````0x43a690````````` |
| [FUN_43aa2b_43aa2b.c](FUN_43aa2b_43aa2b.c) | ````````````FUN_43aa2b()```````````` | ````````````0x43aa2b```````````` |
| [FUN_43ab0c_43ab0c.c](FUN_43ab0c_43ab0c.c) | ````````````FUN_43ab0c()```````````` | ````````````0x43ab0c```````````` |
| [FUN_43abed_43abed.c](FUN_43abed_43abed.c) | ````````````FUN_43abed()```````````` | ````````````0x43abed```````````` |
| [LoginDlgProc_413fd9.c](LoginDlgProc_413fd9.c) | `````````````int LoginDlgProc(HWND__ * param_1, ulong param_2, ulong param_3, ulong param_4)````````````` | `````````````0x413fd9````````````` |
