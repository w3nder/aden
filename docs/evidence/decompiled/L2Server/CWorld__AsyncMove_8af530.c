// CWorld::AsyncMove() @ 0x8af530 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::AsyncMove() */

void __thiscall CWorld::AsyncMove(CWorld *this)

{
  int iVar1;
  void *this_00;
  bool bVar2;
  void *this_01;
  double *pdVar3;
  longlong in_RDX;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined4 in_stack_ffffffffffffff78;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar7;
  undefined1 local_60 [24];
  undefined1 local_48 [40];
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  if ((DAT_198e7ba4 & 1) == 0) {
    DAT_198e7ba4 = DAT_198e7ba4 | 1;
    _DAT_198e7ba0 = FUN_00401500(u_CWorld__AsyncMove___00a9cde8);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CWorld__AsyncMove___00a9cde8;
  this_00 = *(void **)(in_RDX + 0x10);
  this_01 = (void *)CContainerDB::GetContainer
                              (&DAT_0e289b50,
                               *(undefined4 *)
                                (*(longlong *)(*(longlong *)(in_RDX + 8) + 0x588) + 0x2c));
  if (this_01 == this_00) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else if (this_01 == (void *)0x0) {
    lVar4 = (**(code **)(**(longlong **)(in_RDX + 8) + 0xa8))(*(longlong **)(in_RDX + 8),local_60);
    uVar5 = (uint)*(double *)(lVar4 + 8);
    pdVar3 = (double *)
             (**(code **)(**(longlong **)(in_RDX + 8) + 0xa8))(*(longlong **)(in_RDX + 8),local_48);
    FUN_0064db10(&DAT_06f90a90,2,s_container_NULL_pos__d___d__at_fi_00a9cd98,(int)*pdVar3,uVar5,
                 s___world_server_cpp_00a9cdd0,0x30f);
    (**(code **)**(undefined8 **)(in_RDX + 8))
              (*(undefined8 **)(in_RDX + 8),s___world_server_cpp_00a9cdd0,0x310,0x11,
               uVar5 & 0xffffff00);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    bVar2 = CContainer::PopCreature(this_01,*(CCreature **)(in_RDX + 8));
    if (bVar2) {
      uVar5 = CONCAT31((int3)((uint)in_stack_ffffffffffffff78 >> 8),*(undefined1 *)(in_RDX + 0x18));
      CContainerDB::ContainerChanged
                (&DAT_0e289b50,*(undefined8 *)(in_RDX + 8),this_01,this_00,uVar5);
      CContainer::PushCreature(this_00,*(CCreature **)(in_RDX + 8));
      (**(code **)**(undefined8 **)(in_RDX + 8))
                (*(undefined8 **)(in_RDX + 8),s___world_server_cpp_00a9cdd0,0x322,0x11,
                 uVar5 & 0xffffff00);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      lVar4 = *(longlong *)(*(longlong *)(in_RDX + 8) + 0x588);
      uVar5 = (uint)*(double *)(lVar4 + 0x10);
      FUN_0064dc60(&DAT_06f90a90,2,u_actor__d__d__d__in_AsyncMove__fa_00a9cd10,
                   (int)*(double *)(lVar4 + 8),uVar5,CONCAT44(uVar7,(int)*(double *)(lVar4 + 0x18)))
      ;
      (**(code **)**(undefined8 **)(in_RDX + 8))
                (*(undefined8 **)(in_RDX + 8),s___world_server_cpp_00a9cdd0,0x31a,0x11,
                 uVar5 & 0xffffff00);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  return;
}

