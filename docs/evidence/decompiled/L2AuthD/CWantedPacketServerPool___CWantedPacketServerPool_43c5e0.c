// void ~CWantedPacketServerPool(CWantedPacketServerPool * this) @ 0x43c5e0 (L2AuthD.exe)

/* public: __thiscall CWantedPacketServerPool::~CWantedPacketServerPool(void) */

void __thiscall CWantedPacketServerPool::~CWantedPacketServerPool(CWantedPacketServerPool *this)

{
  CWantedPacketServer::FreeAll();
  return;
}

