// void ~CIPPacketServerPool(CIPPacketServerPool * this) @ 0x426950 (L2AuthD.exe)

/* public: __thiscall CIPPacketServerPool::~CIPPacketServerPool(void) */

void __thiscall CIPPacketServerPool::~CIPPacketServerPool(CIPPacketServerPool *this)

{
  CIPPacketServer::FreeAll();
  return;
}

