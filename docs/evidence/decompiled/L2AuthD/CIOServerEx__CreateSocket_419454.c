// CSocketServerEx * CreateSocket(CIOServerEx * this, uint param_1, sockaddr_in * param_2) @ 0x419454 (L2AuthD.exe)

/* public: virtual class CSocketServerEx * __thiscall CIOServerEx::CreateSocket(unsigned int,struct
   sockaddr_in *) */

CSocketServerEx * __thiscall
CIOServerEx::CreateSocket(CIOServerEx *this,uint param_1,sockaddr_in *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  pair<unsigned_int_const_,CSocketServerEx*> *ppVar3;
  CLog *this_00;
  undefined4 unaff_EBP;
  undefined1 local_1c [8];
  pair<unsigned_int_const_,CSocketServerEx*> local_14 [8];
  CSocketServerEx *local_c;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  uStack_4 = (undefined1)unaff_EBP;
  uStack_3 = (undefined1)((uint)unaff_EBP >> 8);
  uStack_2 = (undefined1)((uint)unaff_EBP >> 0x10);
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  if (DAT_0048042c < DAT_00478594) {
    uVar1 = *(undefined4 *)(param_2 + 4);
    local_8 = (undefined1)uVar1;
    uStack_7 = (undefined1)((uint)uVar1 >> 8);
    uStack_6 = (undefined1)((uint)uVar1 >> 0x10);
    uStack_5 = (undefined1)((uint)uVar1 >> 0x18);
    bVar2 = CIPAccessLimit::SetAccessIP(&IPaccessLimit,uVar1);
    if (bVar2) {
      local_c = (CSocketServerEx *)(**(code **)(this + 0x3c))(param_1);
      CSocketServerEx::SetAddress(local_c,*(undefined4 *)(param_2 + 4));
      EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x18));
      ppVar3 = (pair<unsigned_int_const_,CSocketServerEx*> *)
               std::pair<unsigned_int_const_,CSocketServerEx*>::
               pair<unsigned_int_const_,CSocketServerEx*>(local_14,&param_1,&local_c);
      _insert___map_IPAVCSocketServerEx__U__less_I_std__V__xallocator_PAVCSocketServerEx___3__std__QAE_AU__pair_Viterator____Tree_IU__pair___CBIPAVCSocketServerEx___std__U_Kfn___map_IPAVCSocketServerEx__U__less_I_std__V__xallocator_PAVCSocketServerEx___6542a077
                (this + 8,local_1c,ppVar3);
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x18));
    }
    else {
      this_00 = (CLog *)(CONCAT12(uStack_6,CONCAT11(uStack_7,local_8)) & 0xff);
      CLog::AddLog(this_00,0x47fa00,(char *)0x2,s_AccessLimit_Expire__d__d__d__d_0046badc,this_00,
                   CONCAT12(uStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff,
                   CONCAT12(uStack_4,CONCAT11(uStack_5,uStack_6)) & 0xff,
                   CONCAT12(uStack_3,CONCAT11(uStack_4,uStack_5)) & 0xff);
      local_c = (CSocketServerEx *)0x0;
    }
  }
  else {
    local_c = (CSocketServerEx *)0x0;
  }
  return local_c;
}

