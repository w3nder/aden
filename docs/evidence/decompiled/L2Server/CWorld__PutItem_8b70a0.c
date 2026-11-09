// CWorld::PutItem() @ 0x8b70a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::PutItem() */

void __thiscall CWorld::PutItem(CWorld *this)

{
  double dVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  CItem *in_RDX;
  longlong lVar6;
  ulonglong uVar7;
  double *in_R8;
  longlong *in_R9;
  undefined **local_60 [3];
  double local_48;
  double local_40;
  double local_38;
  
  if ((DAT_198e7c60 & 1) == 0) {
    DAT_198e7c60 = DAT_198e7c60 | 1;
    _DAT_198e7c5c = FUN_00401500(u_CWorld__PutItem___00a9e390);
  }
  uVar4 = DAT_198e7c60;
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar3) * 8) = u_CWorld__PutItem___00a9e390
  ;
  if ((uVar4 & 2) == 0) {
    DAT_198e7c60 = uVar4 | 2;
    _DAT_198e7c58 = FUN_00401500(u_Cworld__PutItem___check_00a9e360);
  }
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar3) * 8) =
       u_Cworld__PutItem___check_00a9e360;
  if (in_RDX == (CItem *)0x0) {
    FUN_0064db10(&DAT_06f90a90,2,s_item_null_at_file__s___line__d__009b7210,
                 s___world_server_cpp_00a9cdd0,0xa12);
    lVar6 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else if (*(longlong *)(in_RDX + 0x30) == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_item_data_null_at_file__s___line_00a9e338,
                 s___world_server_cpp_00a9cdd0,0xa18);
    lVar6 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else {
    dVar1 = in_R8[1];
    dVar2 = *in_R8;
    lVar6 = DAT_198e7b78;
    if (DAT_198e7b78 == 0) {
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,0x7d);
      lVar6 = 0;
    }
    uVar5 = (int)dVar1 + 0x40000 >> 0xf;
    uVar4 = (int)dVar2 + 0x50000 >> 0xf;
    if (((uVar4 < 0x14) && (uVar5 < 0x10)) &&
       (*(longlong *)
         (lVar6 + 0x4c0 + ((longlong)(int)(uVar4 + 10) * 0x10 + (longlong)(int)(uVar5 + 10)) * 8) !=
        0)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
      if (in_R9 != (longlong *)0x0) {
        (**(code **)(*in_R9 + 8))();
      }
      (**(code **)(*(longlong *)in_RDX + 8))();
      local_48 = *in_R8;
      local_40 = in_R8[1];
      local_38 = in_R8[2];
      local_60[0] = &PTR_LAB_00a9c7f0;
      AddExecutable(this + 0x18,this,ASYNCHRONOUS_SERIALIZE_IMPL3,local_60);
      CItem::OnSpawned(in_RDX);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      FUN_0064db10(&DAT_06f90a90,2,s_invalid_position___d___d__at_fil_00a302f8,(int)*in_R8,
                   (int)in_R8[1],s___world_server_cpp_00a9cdd0,0xa1f);
      lVar6 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
      *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
    }
  }
  return;
}

