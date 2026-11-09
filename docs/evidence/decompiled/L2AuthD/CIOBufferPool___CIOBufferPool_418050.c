// void ~CIOBufferPool(CIOBufferPool * this) @ 0x418050 (L2AuthD.exe)

/* public: __thiscall CIOBufferPool::~CIOBufferPool(void) */

void __thiscall CIOBufferPool::~CIOBufferPool(CIOBufferPool *this)

{
  CIOBuffer::FreeAll();
  return;
}

