// void CNpcSpawnDefine::OnNpcDeleted() @ 0x58c000 (L2NPC.exe)

/* void CNpcSpawnDefine::OnNpcDeleted() */

void __thiscall CNpcSpawnDefine::OnNpcDeleted(CNpcSpawnDefine *this)

{
  CNpcSpawnDefine *pCVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  CNPC *in_RDX;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined2 uVar11;
  undefined1 local_88 [8];
  undefined2 local_80;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [64];
  
  if ((DAT_09d52618 & 1) == 0) {
    DAT_09d52618 = DAT_09d52618 | 1;
    DAT_09d52614 = FUN_0041abd0(L"void CNpcSpawnDefine::OnNpcDeleted()");
    uVar11 = (undefined2)DAT_09d52614;
  }
  else {
    uVar11 = (undefined2)DAT_09d52614;
  }
  lVar10 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar4 = *(int *)(&DAT_01b289b0 + lVar10 * 4);
  *(int *)(&DAT_01b289b0 + lVar10 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar10 * 1000 + (longlong)iVar4) * 8) =
       L"void CNpcSpawnDefine::OnNpcDeleted()";
  lVar6 = lVar10 * 100 + (longlong)iVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar6 * 2) = uVar11;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar6 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar10) = (char)iVar4;
  CNpcMaker::OnNpcDeleted(*(CNpcMaker **)(this + 0xd8),in_RDX);
  if (*(int *)(*(longlong *)(in_RDX + 0x50) + 0x784) == 0) {
    LOCK();
    pCVar1 = this + 0x1dc;
    iVar4 = *(int *)pCVar1;
    *(int *)pCVar1 = *(int *)pCVar1 + -1;
    UNLOCK();
    if (*(char *)(*(longlong *)(this + 0xd8) + 0x188) == '\0') {
      lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    }
    else {
      if (this[0x18] != (CNpcSpawnDefine)0x0) {
        if (*(ulonglong *)(this + 0x30) < *(ulonglong *)(this + 0x28)) {
                    /* WARNING: Subroutine does not return */
          FUN_004a67b0();
        }
        uVar8 = 0;
        while( true ) {
          if (*(longlong *)(this + 0x28) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = (*(longlong *)(this + 0x30) - *(longlong *)(this + 0x28)) / 0x28;
          }
          uVar9 = (ulonglong)uVar8;
          if (uVar7 <= uVar9) goto LAB_0058c28e;
          lVar6 = *(longlong *)(this + 0x28);
          if (lVar6 == 0) break;
          if ((ulonglong)((*(longlong *)(this + 0x30) - lVar6) / 0x28) <= uVar9) break;
          local_68 = 7;
          local_70 = 0;
          local_80 = 0;
          FID_conflict_assign(local_88,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                        *)(lVar6 + uVar9 * 0x28),0,0xffffffffffffffff);
          CNpcMaker::CreateNPC(*(CNpcMaker **)(this + 0xd8),local_88,*(undefined4 *)(this + 0x48));
          uVar8 = uVar8 + 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_0058d230();
      }
LAB_0058c28e:
      if ((iVar4 == 1) && (this[0x1d8] != (CNpcSpawnDefine)0x0)) {
        bVar2 = IsWhenExtinctionMakerSpawn();
        if (bVar2) {
          CNpcMaker::CreateNPC(*(CNpcMaker **)(this + 0xd8));
        }
        else {
          uVar5 = GetWhenExtinctionCreate(this,local_60);
          iVar4 = GetWhenExtinctionDelay();
          CNpcMaker::CreateNPC(*(CNpcMaker **)(this + 0xd8),uVar5,iVar4);
        }
      }
      else if (*(int *)(*(longlong *)(this + 0xd8) + 0x18) != 3) {
        iVar4 = GetRespawnTime(this);
        if (0 < iVar4) {
          cVar3 = (**(code **)(**(longlong **)(this + 0xd8) + 0xa8))(*(longlong **)(this + 0xd8),1);
          if (cVar3 != '\0') {
            FUN_0047f0d0(this,iVar4 * 1000,0);
          }
        }
      }
      FUN_005245c0(&DAT_09d367b0,0);
      LOCK();
      *(int *)(DAT_09d367c0 + 0x30) = *(int *)(DAT_09d367c0 + 0x30) + 1;
      UNLOCK();
      lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    }
  }
  else {
    LOCK();
    *(int *)(this + 0x1dc) = *(int *)(this + 0x1dc) + -1;
    UNLOCK();
    lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  }
  return;
}

