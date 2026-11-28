// CSkillEffect_i_abnormal_time_change::CSkillEffect_i_abnormal_time_change(WCHAR* slotname, double timeBonus, SkillFxChangeType ct) @ 0x7b4520 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_abnormal_time_change::CSkillEffect_i_abnormal_time_change(WCHAR* slotname, double
   timeBonus, SkillFxChangeType ct) */

CSkillEffect_i_abnormal_time_change * __thiscall
CSkillEffect_i_abnormal_time_change::CSkillEffect_i_abnormal_time_change
          (CSkillEffect_i_abnormal_time_change *this,wchar_t *param_2,undefined8 param_3,
          undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  undefined8 in_R8;
  ulonglong uVar5;
  bool bVar6;
  
  *(undefined ***)this = &PTR_FUN_00a671e8;
  if ((DAT_0e4185f8 & 1) == 0) {
    DAT_0e4185f8 = DAT_0e4185f8 | 1;
    _DAT_0e4185f4 =
         FUN_00401500(u_CSkillEffect_i_abnormal_time_cha_00a670d0,param_2,in_R8,param_4,
                      0xfffffffffffffffe);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  lVar2 = lVar2 * 1000 + (longlong)iVar1;
  bVar6 = lVar2 == 0;
  *(wchar_t **)(&DAT_0155e7f0 + lVar2 * 8) = u_CSkillEffect_i_abnormal_time_cha_00a670d0;
  lVar2 = 6;
  pwVar3 = param_2;
  pwVar4 = &DAT_00a63c48;
  do {
    if (lVar2 == 0) break;
    lVar2 = lVar2 + -1;
    bVar6 = *pwVar3 == *pwVar4;
    pwVar3 = pwVar3 + 1;
    pwVar4 = pwVar4 + 1;
  } while (bVar6);
  if (bVar6) {
    *(undefined4 *)(this + 0x10) = 0;
  }
  else {
    lVar2 = 0xe;
    pwVar3 = param_2;
    pwVar4 = u_pa_up_special_00a63c28;
    do {
      if (lVar2 == 0) break;
      lVar2 = lVar2 + -1;
      bVar6 = *pwVar3 == *pwVar4;
      pwVar3 = pwVar3 + 1;
      pwVar4 = pwVar4 + 1;
    } while (bVar6);
    if (bVar6) {
      *(undefined4 *)(this + 0x10) = 1;
    }
    else {
      lVar2 = 8;
      pwVar3 = param_2;
      pwVar4 = u_pa_down_00a63c18;
      do {
        if (lVar2 == 0) break;
        lVar2 = lVar2 + -1;
        bVar6 = *pwVar3 == *pwVar4;
        pwVar3 = pwVar3 + 1;
        pwVar4 = pwVar4 + 1;
      } while (bVar6);
      if (bVar6) {
        *(undefined4 *)(this + 0x10) = 2;
      }
      else {
        lVar2 = 6;
        pwVar3 = param_2;
        pwVar4 = &DAT_00a63c08;
        do {
          if (lVar2 == 0) break;
          lVar2 = lVar2 + -1;
          bVar6 = *pwVar3 == *pwVar4;
          pwVar3 = pwVar3 + 1;
          pwVar4 = pwVar4 + 1;
        } while (bVar6);
        if (bVar6) {
          *(undefined4 *)(this + 0x10) = 3;
        }
        else {
          lVar2 = 0xe;
          pwVar3 = param_2;
          pwVar4 = u_pd_up_special_00a63be8;
          do {
            if (lVar2 == 0) break;
            lVar2 = lVar2 + -1;
            bVar6 = *pwVar3 == *pwVar4;
            pwVar3 = pwVar3 + 1;
            pwVar4 = pwVar4 + 1;
          } while (bVar6);
          if (bVar6) {
            *(undefined4 *)(this + 0x10) = 4;
          }
          else {
            lVar2 = 6;
            pwVar3 = param_2;
            pwVar4 = &DAT_00a63bd8;
            do {
              if (lVar2 == 0) break;
              lVar2 = lVar2 + -1;
              bVar6 = *pwVar3 == *pwVar4;
              pwVar3 = pwVar3 + 1;
              pwVar4 = pwVar4 + 1;
            } while (bVar6);
            if (bVar6) {
              *(undefined4 *)(this + 0x10) = 5;
            }
            else {
              lVar2 = 6;
              pwVar3 = param_2;
              pwVar4 = &DAT_00a63bc8;
              do {
                if (lVar2 == 0) break;
                lVar2 = lVar2 + -1;
                bVar6 = *pwVar3 == *pwVar4;
                pwVar3 = pwVar3 + 1;
                pwVar4 = pwVar4 + 1;
              } while (bVar6);
              if (bVar6) {
                *(undefined4 *)(this + 0x10) = 6;
              }
              else {
                lVar2 = 0xb;
                pwVar3 = param_2;
                pwVar4 = u_md_up_attr_00a63bb0;
                do {
                  if (lVar2 == 0) break;
                  lVar2 = lVar2 + -1;
                  bVar6 = *pwVar3 == *pwVar4;
                  pwVar3 = pwVar3 + 1;
                  pwVar4 = pwVar4 + 1;
                } while (bVar6);
                if (bVar6) {
                  *(undefined4 *)(this + 0x10) = 7;
                }
                else {
                  lVar2 = 9;
                  pwVar3 = param_2;
                  pwVar4 = u_avoid_up_00a63b98;
                  do {
                    if (lVar2 == 0) break;
                    lVar2 = lVar2 + -1;
                    bVar6 = *pwVar3 == *pwVar4;
                    pwVar3 = pwVar3 + 1;
                    pwVar4 = pwVar4 + 1;
                  } while (bVar6);
                  if (bVar6) {
                    *(undefined4 *)(this + 0x10) = 8;
                  }
                  else {
                    lVar2 = 0x11;
                    pwVar3 = param_2;
                    pwVar4 = u_avoid_up_special_00a63b70;
                    do {
                      if (lVar2 == 0) break;
                      lVar2 = lVar2 + -1;
                      bVar6 = *pwVar3 == *pwVar4;
                      pwVar3 = pwVar3 + 1;
                      pwVar4 = pwVar4 + 1;
                    } while (bVar6);
                    if (bVar6) {
                      *(undefined4 *)(this + 0x10) = 9;
                    }
                    else {
                      lVar2 = 7;
                      pwVar3 = param_2;
                      pwVar4 = &DAT_00a63b60;
                      do {
                        if (lVar2 == 0) break;
                        lVar2 = lVar2 + -1;
                        bVar6 = *pwVar3 == *pwVar4;
                        pwVar3 = pwVar3 + 1;
                        pwVar4 = pwVar4 + 1;
                      } while (bVar6);
                      if (bVar6) {
                        *(undefined4 *)(this + 0x10) = 10;
                      }
                      else {
                        lVar2 = 9;
                        pwVar3 = param_2;
                        pwVar4 = u_hit_down_00a63b48;
                        do {
                          if (lVar2 == 0) break;
                          lVar2 = lVar2 + -1;
                          bVar6 = *pwVar3 == *pwVar4;
                          pwVar3 = pwVar3 + 1;
                          pwVar4 = pwVar4 + 1;
                        } while (bVar6);
                        if (bVar6) {
                          *(undefined4 *)(this + 0x10) = 0xb;
                        }
                        else {
                          lVar2 = 0xd;
                          pwVar3 = param_2;
                          pwVar4 = u_fatal_poison_00a63b28;
                          do {
                            if (lVar2 == 0) break;
                            lVar2 = lVar2 + -1;
                            bVar6 = *pwVar3 == *pwVar4;
                            pwVar3 = pwVar3 + 1;
                            pwVar4 = pwVar4 + 1;
                          } while (bVar6);
                          if (bVar6) {
                            *(undefined4 *)(this + 0x10) = 0xc;
                          }
                          else {
                            lVar2 = 9;
                            pwVar3 = param_2;
                            pwVar4 = u_fly_away_00a63b10;
                            do {
                              if (lVar2 == 0) break;
                              lVar2 = lVar2 + -1;
                              bVar6 = *pwVar3 == *pwVar4;
                              pwVar3 = pwVar3 + 1;
                              pwVar4 = pwVar4 + 1;
                            } while (bVar6);
                            if (bVar6) {
                              *(undefined4 *)(this + 0x10) = 0xd;
                            }
                            else {
                              lVar2 = 0xb;
                              pwVar3 = param_2;
                              pwVar4 = u_turn_stone_00a63af8;
                              do {
                                if (lVar2 == 0) break;
                                lVar2 = lVar2 + -1;
                                bVar6 = *pwVar3 == *pwVar4;
                                pwVar3 = pwVar3 + 1;
                                pwVar4 = pwVar4 + 1;
                              } while (bVar6);
                              if (bVar6) {
                                *(undefined4 *)(this + 0x10) = 0xe;
                              }
                              else {
                                lVar2 = 0x12;
                                pwVar3 = param_2;
                                pwVar4 = u_casting_time_down_00a63ad0;
                                do {
                                  if (lVar2 == 0) break;
                                  lVar2 = lVar2 + -1;
                                  bVar6 = *pwVar3 == *pwVar4;
                                  pwVar3 = pwVar3 + 1;
                                  pwVar4 = pwVar4 + 1;
                                } while (bVar6);
                                if (bVar6) {
                                  *(undefined4 *)(this + 0x10) = 0xf;
                                }
                                else {
                                  lVar2 = 0x11;
                                  pwVar3 = param_2;
                                  pwVar4 = u_attack_time_down_00a63aa8;
                                  do {
                                    if (lVar2 == 0) break;
                                    lVar2 = lVar2 + -1;
                                    bVar6 = *pwVar3 == *pwVar4;
                                    pwVar3 = pwVar3 + 1;
                                    pwVar4 = pwVar4 + 1;
                                  } while (bVar6);
                                  if (bVar6) {
                                    *(undefined4 *)(this + 0x10) = 0x10;
                                  }
                                  else {
                                    lVar2 = 9;
                                    pwVar3 = param_2;
                                    pwVar4 = u_speed_up_00a63a90;
                                    do {
                                      if (lVar2 == 0) break;
                                      lVar2 = lVar2 + -1;
                                      bVar6 = *pwVar3 == *pwVar4;
                                      pwVar3 = pwVar3 + 1;
                                      pwVar4 = pwVar4 + 1;
                                    } while (bVar6);
                                    if (bVar6) {
                                      *(undefined4 *)(this + 0x10) = 0x11;
                                    }
                                    else {
                                      lVar2 = 0xb;
                                      pwVar3 = param_2;
                                      pwVar4 = u_possession_00a63a78;
                                      do {
                                        if (lVar2 == 0) break;
                                        lVar2 = lVar2 + -1;
                                        bVar6 = *pwVar3 == *pwVar4;
                                        pwVar3 = pwVar3 + 1;
                                        pwVar4 = pwVar4 + 1;
                                      } while (bVar6);
                                      if (bVar6) {
                                        *(undefined4 *)(this + 0x10) = 0x12;
                                      }
                                      else {
                                        lVar2 = 0xf;
                                        pwVar3 = param_2;
                                        pwVar4 = u_attack_time_up_00a63a58;
                                        do {
                                          if (lVar2 == 0) break;
                                          lVar2 = lVar2 + -1;
                                          bVar6 = *pwVar3 == *pwVar4;
                                          pwVar3 = pwVar3 + 1;
                                          pwVar4 = pwVar4 + 1;
                                        } while (bVar6);
                                        if (bVar6) {
                                          *(undefined4 *)(this + 0x10) = 0x13;
                                        }
                                        else {
                                          lVar2 = 0xb;
                                          pwVar3 = param_2;
                                          pwVar4 = u_speed_down_00a63a40;
                                          do {
                                            if (lVar2 == 0) break;
                                            lVar2 = lVar2 + -1;
                                            bVar6 = *pwVar3 == *pwVar4;
                                            pwVar3 = pwVar3 + 1;
                                            pwVar4 = pwVar4 + 1;
                                          } while (bVar6);
                                          if (bVar6) {
                                            *(undefined4 *)(this + 0x10) = 0x14;
                                          }
                                          else {
                                            lVar2 = 0xc;
                                            pwVar3 = param_2;
                                            pwVar4 = u_hp_regen_up_00a63a28;
                                            do {
                                              if (lVar2 == 0) break;
                                              lVar2 = lVar2 + -1;
                                              bVar6 = *pwVar3 == *pwVar4;
                                              pwVar3 = pwVar3 + 1;
                                              pwVar4 = pwVar4 + 1;
                                            } while (bVar6);
                                            if (bVar6) {
                                              *(undefined4 *)(this + 0x10) = 0x15;
                                            }
                                            else {
                                              lVar2 = 10;
                                              pwVar3 = param_2;
                                              pwVar4 = u_max_mp_up_00a63a10;
                                              do {
                                                if (lVar2 == 0) break;
                                                lVar2 = lVar2 + -1;
                                                bVar6 = *pwVar3 == *pwVar4;
                                                pwVar3 = pwVar3 + 1;
                                                pwVar4 = pwVar4 + 1;
                                              } while (bVar6);
                                              if (bVar6) {
                                                *(undefined4 *)(this + 0x10) = 0x16;
                                              }
                                              else {
                                                lVar2 = 0xf;
                                                pwVar3 = param_2;
                                                pwVar4 = u_antaras_debuff_00a639f0;
                                                do {
                                                  if (lVar2 == 0) break;
                                                  lVar2 = lVar2 + -1;
                                                  bVar6 = *pwVar3 == *pwVar4;
                                                  pwVar3 = pwVar3 + 1;
                                                  pwVar4 = pwVar4 + 1;
                                                } while (bVar6);
                                                if (bVar6) {
                                                  *(undefined4 *)(this + 0x10) = 0x17;
                                                }
                                                else {
                                                  lVar2 = 0x11;
                                                  pwVar3 = param_2;
                                                  pwVar4 = u_critical_prob_up_00a639c8;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x18;
                                                  }
                                                  else {
                                                    lVar2 = 0x11;
                                                    pwVar3 = param_2;
                                                    pwVar4 = u_cancel_prob_down_00a639a0;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x19;
                                                    }
                                                    else {
                                                      lVar2 = 0xd;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_bow_range_up_00a63980;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x1a;
                                                      }
                                                      else {
                                                        lVar2 = 0xe;
                                                        pwVar3 = param_2;
                                                        pwVar4 = u_max_breath_up_00a63960;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x1b;
                                                        }
                                                        else {
                                                          lVar2 = 0x18;
                                                          pwVar3 = param_2;
                                                          pwVar4 = 
                                                  u_decrease_weight_penalty_00a63930;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x1c;
                                                  }
                                                  else {
                                                    lVar2 = 7;
                                                    pwVar3 = param_2;
                                                    pwVar4 = u_poison_00a63920;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x1d;
                                                    }
                                                    else {
                                                      lVar2 = 9;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_bleeding_00a63908;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x1e;
                                                      }
                                                      else {
                                                        lVar2 = 9;
                                                        pwVar3 = param_2;
                                                        pwVar4 = u_dot_attr_00a638f0;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x1f;
                                                        }
                                                        else {
                                                          lVar2 = 7;
                                                          pwVar3 = param_2;
                                                          pwVar4 = &DAT_00a638e0;
                                                          do {
                                                            if (lVar2 == 0) break;
                                                            lVar2 = lVar2 + -1;
                                                            bVar6 = *pwVar3 == *pwVar4;
                                                            pwVar3 = pwVar3 + 1;
                                                            pwVar4 = pwVar4 + 1;
                                                          } while (bVar6);
                                                          if (bVar6) {
                                                            *(undefined4 *)(this + 0x10) = 0x20;
                                                          }
                                                          else {
                                                            lVar2 = 0xb;
                                                            pwVar3 = param_2;
                                                            pwVar4 = u_dmg_shield_00a638c8;
                                                            do {
                                                              if (lVar2 == 0) break;
                                                              lVar2 = lVar2 + -1;
                                                              bVar6 = *pwVar3 == *pwVar4;
                                                              pwVar3 = pwVar3 + 1;
                                                              pwVar4 = pwVar4 + 1;
                                                            } while (bVar6);
                                                            if (bVar6) {
                                                              *(undefined4 *)(this + 0x10) = 0x21;
                                                            }
                                                            else {
                                                              lVar2 = 0xc;
                                                              pwVar3 = param_2;
                                                              pwVar4 = &DAT_00a638b0;
                                                              do {
                                                                if (lVar2 == 0) break;
                                                                lVar2 = lVar2 + -1;
                                                                bVar6 = *pwVar3 == *pwVar4;
                                                                pwVar3 = pwVar3 + 1;
                                                                pwVar4 = pwVar4 + 1;
                                                              } while (bVar6);
                                                              if (bVar6) {
                                                                *(undefined4 *)(this + 0x10) = 0x22;
                                                              }
                                                              else {
                                                                lVar2 = 0xd;
                                                                pwVar3 = param_2;
                                                                pwVar4 = u_resist_shock_00a63890;
                                                                do {
                                                                  if (lVar2 == 0) break;
                                                                  lVar2 = lVar2 + -1;
                                                                  bVar6 = *pwVar3 == *pwVar4;
                                                                  pwVar3 = pwVar3 + 1;
                                                                  pwVar4 = pwVar4 + 1;
                                                                } while (bVar6);
                                                                if (bVar6) {
                                                                  *(undefined4 *)(this + 0x10) =
                                                                       0x23;
                                                                }
                                                                else {
                                                                  lVar2 = 9;
                                                                  pwVar3 = param_2;
                                                                  pwVar4 = u_paralyze_00a63878;
                                                                  do {
                                                                    if (lVar2 == 0) break;
                                                                    lVar2 = lVar2 + -1;
                                                                    bVar6 = *pwVar3 == *pwVar4;
                                                                    pwVar3 = pwVar3 + 1;
                                                                    pwVar4 = pwVar4 + 1;
                                                                  } while (bVar6);
                                                                  if (bVar6) {
                                                                    *(undefined4 *)(this + 0x10) =
                                                                         0x24;
                                                                  }
                                                                  else {
                                                                    lVar2 = 0xc;
                                                                    pwVar3 = param_2;
                                                                    pwVar4 = u_public_slot_00a63860;
                                                                    do {
                                                                      if (lVar2 == 0) break;
                                                                      lVar2 = lVar2 + -1;
                                                                      bVar6 = *pwVar3 == *pwVar4;
                                                                      pwVar3 = pwVar3 + 1;
                                                                      pwVar4 = pwVar4 + 1;
                                                                    } while (bVar6);
                                                                    if (bVar6) {
                                                                      *(undefined4 *)(this + 0x10) =
                                                                           0x25;
                                                                    }
                                                                    else {
                                                                      lVar2 = 8;
                                                                      pwVar3 = param_2;
                                                                      pwVar4 = u_silence_00a63850;
                                                                      do {
                                                                        if (lVar2 == 0) break;
                                                                        lVar2 = lVar2 + -1;
                                                                        bVar6 = *pwVar3 == *pwVar4;
                                                                        pwVar3 = pwVar3 + 1;
                                                                        pwVar4 = pwVar4 + 1;
                                                                      } while (bVar6);
                                                                      if (bVar6) {
                                                                        *(undefined4 *)(this + 0x10)
                                                                             = 0x26;
                                                                      }
                                                                      else {
                                                                        lVar2 = 0xc;
                                                                        pwVar3 = param_2;
                                                                        pwVar4 = 
                                                  u_derangement_00a63838;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x27;
                                                  }
                                                  else {
                                                    lVar2 = 5;
                                                    pwVar3 = param_2;
                                                    pwVar4 = &DAT_00a63828;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x28;
                                                    }
                                                    else {
                                                      lVar2 = 0xe;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_resist_poison_00a63808;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x29;
                                                      }
                                                      else {
                                                        lVar2 = 0x13;
                                                        pwVar3 = param_2;
                                                        pwVar4 = u_resist_derangement_00a637e0;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x2a;
                                                        }
                                                        else {
                                                          lVar2 = 0x12;
                                                          pwVar3 = param_2;
                                                          pwVar4 = u_resist_spiritless_00a637b8;
                                                          do {
                                                            if (lVar2 == 0) break;
                                                            lVar2 = lVar2 + -1;
                                                            bVar6 = *pwVar3 == *pwVar4;
                                                            pwVar3 = pwVar3 + 1;
                                                            pwVar4 = pwVar4 + 1;
                                                          } while (bVar6);
                                                          if (bVar6) {
                                                            *(undefined4 *)(this + 0x10) = 0x2b;
                                                          }
                                                          else {
                                                            lVar2 = 0xc;
                                                            pwVar3 = param_2;
                                                            pwVar4 = u_mp_regen_up_00a637a0;
                                                            do {
                                                              if (lVar2 == 0) break;
                                                              lVar2 = lVar2 + -1;
                                                              bVar6 = *pwVar3 == *pwVar4;
                                                              pwVar3 = pwVar3 + 1;
                                                              pwVar4 = pwVar4 + 1;
                                                            } while (bVar6);
                                                            if (bVar6) {
                                                              *(undefined4 *)(this + 0x10) = 0x2c;
                                                            }
                                                            else {
                                                              lVar2 = 8;
                                                              pwVar3 = param_2;
                                                              pwVar4 = u_md_down_00a63790;
                                                              do {
                                                                if (lVar2 == 0) break;
                                                                lVar2 = lVar2 + -1;
                                                                bVar6 = *pwVar3 == *pwVar4;
                                                                pwVar3 = pwVar3 + 1;
                                                                pwVar4 = pwVar4 + 1;
                                                              } while (bVar6);
                                                              if (bVar6) {
                                                                *(undefined4 *)(this + 0x10) = 0x2d;
                                                              }
                                                              else {
                                                                lVar2 = 0x11;
                                                                pwVar3 = param_2;
                                                                pwVar4 = u_heal_effect_down_00a63768
                                                                ;
                                                                do {
                                                                  if (lVar2 == 0) break;
                                                                  lVar2 = lVar2 + -1;
                                                                  bVar6 = *pwVar3 == *pwVar4;
                                                                  pwVar3 = pwVar3 + 1;
                                                                  pwVar4 = pwVar4 + 1;
                                                                } while (bVar6);
                                                                if (bVar6) {
                                                                  *(undefined4 *)(this + 0x10) =
                                                                       0x2e;
                                                                }
                                                                else {
                                                                  lVar2 = 0xd;
                                                                  pwVar3 = param_2;
                                                                  pwVar4 = u_turn_passive_00a63748;
                                                                  do {
                                                                    if (lVar2 == 0) break;
                                                                    lVar2 = lVar2 + -1;
                                                                    bVar6 = *pwVar3 == *pwVar4;
                                                                    pwVar3 = pwVar3 + 1;
                                                                    pwVar4 = pwVar4 + 1;
                                                                  } while (bVar6);
                                                                  if (bVar6) {
                                                                    *(undefined4 *)(this + 0x10) =
                                                                         0x2f;
                                                                  }
                                                                  else {
                                                                    lVar2 = 10;
                                                                    pwVar3 = param_2;
                                                                    pwVar4 = u_turn_flee_00a63730;
                                                                    do {
                                                                      if (lVar2 == 0) break;
                                                                      lVar2 = lVar2 + -1;
                                                                      bVar6 = *pwVar3 == *pwVar4;
                                                                      pwVar3 = pwVar3 + 1;
                                                                      pwVar4 = pwVar4 + 1;
                                                                    } while (bVar6);
                                                                    if (bVar6) {
                                                                      *(undefined4 *)(this + 0x10) =
                                                                           0x30;
                                                                    }
                                                                    else {
                                                                      lVar2 = 0x10;
                                                                      pwVar3 = param_2;
                                                                      pwVar4 = 
                                                  u_vampiric_attack_00a63710;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x31;
                                                  }
                                                  else {
                                                    lVar2 = 0xf;
                                                    pwVar3 = param_2;
                                                    pwVar4 = u_duelist_spirit_00a636f0;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x32;
                                                    }
                                                    else {
                                                      lVar2 = 0xb;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_hp_recover_00a636d8;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x33;
                                                      }
                                                      else {
                                                        lVar2 = 0xb;
                                                        pwVar3 = param_2;
                                                        pwVar4 = u_mp_recover_00a636c0;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x34;
                                                        }
                                                        else {
                                                          lVar2 = 5;
                                                          pwVar3 = param_2;
                                                          pwVar4 = &DAT_00a636b0;
                                                          do {
                                                            if (lVar2 == 0) break;
                                                            lVar2 = lVar2 + -1;
                                                            bVar6 = *pwVar3 == *pwVar4;
                                                            pwVar3 = pwVar3 + 1;
                                                            pwVar4 = pwVar4 + 1;
                                                          } while (bVar6);
                                                          if (bVar6) {
                                                            *(undefined4 *)(this + 0x10) = 0x35;
                                                          }
                                                          else {
                                                            lVar2 = 0x11;
                                                            pwVar3 = param_2;
                                                            pwVar4 = u_speed_up_special_00a63688;
                                                            do {
                                                              if (lVar2 == 0) break;
                                                              lVar2 = lVar2 + -1;
                                                              bVar6 = *pwVar3 == *pwVar4;
                                                              pwVar3 = pwVar3 + 1;
                                                              pwVar4 = pwVar4 + 1;
                                                            } while (bVar6);
                                                            if (bVar6) {
                                                              *(undefined4 *)(this + 0x10) = 0x36;
                                                            }
                                                            else {
                                                              lVar2 = 8;
                                                              pwVar3 = param_2;
                                                              pwVar4 = u_majesty_00a63678;
                                                              do {
                                                                if (lVar2 == 0) break;
                                                                lVar2 = lVar2 + -1;
                                                                bVar6 = *pwVar3 == *pwVar4;
                                                                pwVar3 = pwVar3 + 1;
                                                                pwVar4 = pwVar4 + 1;
                                                              } while (bVar6);
                                                              if (bVar6) {
                                                                *(undefined4 *)(this + 0x10) = 0x37;
                                                              }
                                                              else {
                                                                lVar2 = 10;
                                                                pwVar3 = param_2;
                                                                pwVar4 = u_pd_up_bow_00a63660;
                                                                do {
                                                                  if (lVar2 == 0) break;
                                                                  lVar2 = lVar2 + -1;
                                                                  bVar6 = *pwVar3 == *pwVar4;
                                                                  pwVar3 = pwVar3 + 1;
                                                                  pwVar4 = pwVar4 + 1;
                                                                } while (bVar6);
                                                                if (bVar6) {
                                                                  *(undefined4 *)(this + 0x10) =
                                                                       0x38;
                                                                }
                                                                else {
                                                                  lVar2 = 0x14;
                                                                  pwVar3 = param_2;
                                                                  pwVar4 = 
                                                  u_attack_speed_up_bow_00a63638;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x39;
                                                  }
                                                  else {
                                                    lVar2 = 10;
                                                    pwVar3 = param_2;
                                                    pwVar4 = u_max_hp_up_00a63620;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x3a;
                                                    }
                                                    else {
                                                      lVar2 = 0xc;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_holy_attack_00a63608;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x3b;
                                                      }
                                                      else {
                                                        lVar2 = 6;
                                                        pwVar3 = param_2;
                                                        pwVar4 = &DAT_00a635f8;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x3c;
                                                        }
                                                        else {
                                                          lVar2 = 10;
                                                          pwVar3 = param_2;
                                                          pwVar4 = u_berserker_00a635e0;
                                                          do {
                                                            if (lVar2 == 0) break;
                                                            lVar2 = lVar2 + -1;
                                                            bVar6 = *pwVar3 == *pwVar4;
                                                            pwVar3 = pwVar3 + 1;
                                                            pwVar4 = pwVar4 + 1;
                                                          } while (bVar6);
                                                          if (bVar6) {
                                                            *(undefined4 *)(this + 0x10) = 0x3d;
                                                          }
                                                          else {
                                                            lVar2 = 6;
                                                            pwVar3 = param_2;
                                                            pwVar4 = u_pinch_00a635d0;
                                                            do {
                                                              if (lVar2 == 0) break;
                                                              lVar2 = lVar2 + -1;
                                                              bVar6 = *pwVar3 == *pwVar4;
                                                              pwVar3 = pwVar3 + 1;
                                                              pwVar4 = pwVar4 + 1;
                                                            } while (bVar6);
                                                            if (bVar6) {
                                                              *(undefined4 *)(this + 0x10) = 0x3e;
                                                            }
                                                            else {
                                                              lVar2 = 0xb;
                                                              pwVar3 = param_2;
                                                              pwVar4 = u_life_force_00a635b8;
                                                              do {
                                                                if (lVar2 == 0) break;
                                                                lVar2 = lVar2 + -1;
                                                                bVar6 = *pwVar3 == *pwVar4;
                                                                pwVar3 = pwVar3 + 1;
                                                                pwVar4 = pwVar4 + 1;
                                                              } while (bVar6);
                                                              if (bVar6) {
                                                                *(undefined4 *)(this + 0x10) = 0x3f;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  lVar2 = 0xe;
  pwVar3 = param_2;
  pwVar4 = u_song_of_earth_00a63598;
  do {
    if (lVar2 == 0) break;
    lVar2 = lVar2 + -1;
    bVar6 = *pwVar3 == *pwVar4;
    pwVar3 = pwVar3 + 1;
    pwVar4 = pwVar4 + 1;
  } while (bVar6);
  if (bVar6) {
    *(undefined4 *)(this + 0x10) = 0x40;
  }
  else {
    lVar2 = 0xd;
    pwVar3 = param_2;
    pwVar4 = u_song_of_life_00a63578;
    do {
      if (lVar2 == 0) break;
      lVar2 = lVar2 + -1;
      bVar6 = *pwVar3 == *pwVar4;
      pwVar3 = pwVar3 + 1;
      pwVar4 = pwVar4 + 1;
    } while (bVar6);
    if (bVar6) {
      *(undefined4 *)(this + 0x10) = 0x41;
    }
    else {
      lVar2 = 0xe;
      pwVar3 = param_2;
      pwVar4 = u_song_of_water_00a63558;
      do {
        if (lVar2 == 0) break;
        lVar2 = lVar2 + -1;
        bVar6 = *pwVar3 == *pwVar4;
        pwVar3 = pwVar3 + 1;
        pwVar4 = pwVar4 + 1;
      } while (bVar6);
      if (bVar6) {
        *(undefined4 *)(this + 0x10) = 0x42;
      }
      else {
        lVar2 = 0x10;
        pwVar3 = param_2;
        pwVar4 = u_song_of_warding_00a63538;
        do {
          if (lVar2 == 0) break;
          lVar2 = lVar2 + -1;
          bVar6 = *pwVar3 == *pwVar4;
          pwVar3 = pwVar3 + 1;
          pwVar4 = pwVar4 + 1;
        } while (bVar6);
        if (bVar6) {
          *(undefined4 *)(this + 0x10) = 0x43;
        }
        else {
          lVar2 = 0xd;
          pwVar3 = param_2;
          pwVar4 = u_song_of_wind_00a63518;
          do {
            if (lVar2 == 0) break;
            lVar2 = lVar2 + -1;
            bVar6 = *pwVar3 == *pwVar4;
            pwVar3 = pwVar3 + 1;
            pwVar4 = pwVar4 + 1;
          } while (bVar6);
          if (bVar6) {
            *(undefined4 *)(this + 0x10) = 0x44;
          }
          else {
            lVar2 = 0xf;
            pwVar3 = param_2;
            pwVar4 = u_song_of_hunter_00a634f8;
            do {
              if (lVar2 == 0) break;
              lVar2 = lVar2 + -1;
              bVar6 = *pwVar3 == *pwVar4;
              pwVar3 = pwVar3 + 1;
              pwVar4 = pwVar4 + 1;
            } while (bVar6);
            if (bVar6) {
              *(undefined4 *)(this + 0x10) = 0x45;
            }
            else {
              lVar2 = 0x13;
              pwVar3 = param_2;
              pwVar4 = u_song_of_invocation_00a634d0;
              do {
                if (lVar2 == 0) break;
                lVar2 = lVar2 + -1;
                bVar6 = *pwVar3 == *pwVar4;
                pwVar3 = pwVar3 + 1;
                pwVar4 = pwVar4 + 1;
              } while (bVar6);
              if (bVar6) {
                *(undefined4 *)(this + 0x10) = 0x46;
              }
              else {
                lVar2 = 0x11;
                pwVar3 = param_2;
                pwVar4 = u_song_of_vitality_00a634a8;
                do {
                  if (lVar2 == 0) break;
                  lVar2 = lVar2 + -1;
                  bVar6 = *pwVar3 == *pwVar4;
                  pwVar3 = pwVar3 + 1;
                  pwVar4 = pwVar4 + 1;
                } while (bVar6);
                if (bVar6) {
                  *(undefined4 *)(this + 0x10) = 0x47;
                }
                else {
                  lVar2 = 0x14;
                  pwVar3 = param_2;
                  pwVar4 = u_song_of_flame_guard_00a63480;
                  do {
                    if (lVar2 == 0) break;
                    lVar2 = lVar2 + -1;
                    bVar6 = *pwVar3 == *pwVar4;
                    pwVar3 = pwVar3 + 1;
                    pwVar4 = pwVar4 + 1;
                  } while (bVar6);
                  if (bVar6) {
                    *(undefined4 *)(this + 0x10) = 0x48;
                  }
                  else {
                    lVar2 = 0x14;
                    pwVar3 = param_2;
                    pwVar4 = u_song_of_storm_guard_00a63458;
                    do {
                      if (lVar2 == 0) break;
                      lVar2 = lVar2 + -1;
                      bVar6 = *pwVar3 == *pwVar4;
                      pwVar3 = pwVar3 + 1;
                      pwVar4 = pwVar4 + 1;
                    } while (bVar6);
                    if (bVar6) {
                      *(undefined4 *)(this + 0x10) = 0x49;
                    }
                    else {
                      lVar2 = 0x12;
                      pwVar3 = param_2;
                      pwVar4 = u_song_of_vengeance_00a63430;
                      do {
                        if (lVar2 == 0) break;
                        lVar2 = lVar2 + -1;
                        bVar6 = *pwVar3 == *pwVar4;
                        pwVar3 = pwVar3 + 1;
                        pwVar4 = pwVar4 + 1;
                      } while (bVar6);
                      if (bVar6) {
                        *(undefined4 *)(this + 0x10) = 0x4d;
                      }
                      else {
                        lVar2 = 0x11;
                        pwVar3 = param_2;
                        pwVar4 = u_dance_of_warrior_00a63408;
                        do {
                          if (lVar2 == 0) break;
                          lVar2 = lVar2 + -1;
                          bVar6 = *pwVar3 == *pwVar4;
                          pwVar3 = pwVar3 + 1;
                          pwVar4 = pwVar4 + 1;
                        } while (bVar6);
                        if (bVar6) {
                          *(undefined4 *)(this + 0x10) = 0x4e;
                        }
                        else {
                          lVar2 = 0x15;
                          pwVar3 = param_2;
                          pwVar4 = u_dance_of_inspiration_00a633d8;
                          do {
                            if (lVar2 == 0) break;
                            lVar2 = lVar2 + -1;
                            bVar6 = *pwVar3 == *pwVar4;
                            pwVar3 = pwVar3 + 1;
                            pwVar4 = pwVar4 + 1;
                          } while (bVar6);
                          if (bVar6) {
                            *(undefined4 *)(this + 0x10) = 0x4f;
                          }
                          else {
                            lVar2 = 0x10;
                            pwVar3 = param_2;
                            pwVar4 = u_dance_of_mystic_00a633b8;
                            do {
                              if (lVar2 == 0) break;
                              lVar2 = lVar2 + -1;
                              bVar6 = *pwVar3 == *pwVar4;
                              pwVar3 = pwVar3 + 1;
                              pwVar4 = pwVar4 + 1;
                            } while (bVar6);
                            if (bVar6) {
                              *(undefined4 *)(this + 0x10) = 0x50;
                            }
                            else {
                              lVar2 = 0xe;
                              pwVar3 = param_2;
                              pwVar4 = u_dance_of_fire_00a63398;
                              do {
                                if (lVar2 == 0) break;
                                lVar2 = lVar2 + -1;
                                bVar6 = *pwVar3 == *pwVar4;
                                pwVar3 = pwVar3 + 1;
                                pwVar4 = pwVar4 + 1;
                              } while (bVar6);
                              if (bVar6) {
                                *(undefined4 *)(this + 0x10) = 0x51;
                              }
                              else {
                                lVar2 = 0xe;
                                pwVar3 = param_2;
                                pwVar4 = u_dance_of_fury_00a63378;
                                do {
                                  if (lVar2 == 0) break;
                                  lVar2 = lVar2 + -1;
                                  bVar6 = *pwVar3 == *pwVar4;
                                  pwVar3 = pwVar3 + 1;
                                  pwVar4 = pwVar4 + 1;
                                } while (bVar6);
                                if (bVar6) {
                                  *(undefined4 *)(this + 0x10) = 0x52;
                                }
                                else {
                                  lVar2 = 0x17;
                                  pwVar3 = param_2;
                                  pwVar4 = u_dance_of_concentration_00a63348;
                                  do {
                                    if (lVar2 == 0) break;
                                    lVar2 = lVar2 + -1;
                                    bVar6 = *pwVar3 == *pwVar4;
                                    pwVar3 = pwVar3 + 1;
                                    pwVar4 = pwVar4 + 1;
                                  } while (bVar6);
                                  if (bVar6) {
                                    *(undefined4 *)(this + 0x10) = 0x53;
                                  }
                                  else {
                                    lVar2 = 0xf;
                                    pwVar3 = param_2;
                                    pwVar4 = u_dance_of_light_00a63328;
                                    do {
                                      if (lVar2 == 0) break;
                                      lVar2 = lVar2 + -1;
                                      bVar6 = *pwVar3 == *pwVar4;
                                      pwVar3 = pwVar3 + 1;
                                      pwVar4 = pwVar4 + 1;
                                    } while (bVar6);
                                    if (bVar6) {
                                      *(undefined4 *)(this + 0x10) = 0x54;
                                    }
                                    else {
                                      lVar2 = 0x11;
                                      pwVar3 = param_2;
                                      pwVar4 = u_dance_of_vampire_00a63300;
                                      do {
                                        if (lVar2 == 0) break;
                                        lVar2 = lVar2 + -1;
                                        bVar6 = *pwVar3 == *pwVar4;
                                        pwVar3 = pwVar3 + 1;
                                        pwVar4 = pwVar4 + 1;
                                      } while (bVar6);
                                      if (bVar6) {
                                        *(undefined4 *)(this + 0x10) = 0x55;
                                      }
                                      else {
                                        lVar2 = 0x14;
                                        pwVar3 = param_2;
                                        pwVar4 = u_dance_of_aqua_guard_00a632d8;
                                        do {
                                          if (lVar2 == 0) break;
                                          lVar2 = lVar2 + -1;
                                          bVar6 = *pwVar3 == *pwVar4;
                                          pwVar3 = pwVar3 + 1;
                                          pwVar4 = pwVar4 + 1;
                                        } while (bVar6);
                                        if (bVar6) {
                                          *(undefined4 *)(this + 0x10) = 0x56;
                                        }
                                        else {
                                          lVar2 = 0x15;
                                          pwVar3 = param_2;
                                          pwVar4 = u_dance_of_earth_guard_00a632a8;
                                          do {
                                            if (lVar2 == 0) break;
                                            lVar2 = lVar2 + -1;
                                            bVar6 = *pwVar3 == *pwVar4;
                                            pwVar3 = pwVar3 + 1;
                                            pwVar4 = pwVar4 + 1;
                                          } while (bVar6);
                                          if (bVar6) {
                                            *(undefined4 *)(this + 0x10) = 0x57;
                                          }
                                          else {
                                            lVar2 = 0x14;
                                            pwVar3 = param_2;
                                            pwVar4 = u_dance_of_protection_00a63280;
                                            do {
                                              if (lVar2 == 0) break;
                                              lVar2 = lVar2 + -1;
                                              bVar6 = *pwVar3 == *pwVar4;
                                              pwVar3 = pwVar3 + 1;
                                              pwVar4 = pwVar4 + 1;
                                            } while (bVar6);
                                            if (bVar6) {
                                              *(undefined4 *)(this + 0x10) = 0x5a;
                                            }
                                            else {
                                              lVar2 = 0x10;
                                              pwVar3 = param_2;
                                              pwVar4 = u_detect_weakness_00a63260;
                                              do {
                                                if (lVar2 == 0) break;
                                                lVar2 = lVar2 + -1;
                                                bVar6 = *pwVar3 == *pwVar4;
                                                pwVar3 = pwVar3 + 1;
                                                pwVar4 = pwVar4 + 1;
                                              } while (bVar6);
                                              if (bVar6) {
                                                *(undefined4 *)(this + 0x10) = 0x5b;
                                              }
                                              else {
                                                lVar2 = 0xd;
                                                pwVar3 = param_2;
                                                pwVar4 = u_thrill_fight_00a63240;
                                                do {
                                                  if (lVar2 == 0) break;
                                                  lVar2 = lVar2 + -1;
                                                  bVar6 = *pwVar3 == *pwVar4;
                                                  pwVar3 = pwVar3 + 1;
                                                  pwVar4 = pwVar4 + 1;
                                                } while (bVar6);
                                                if (bVar6) {
                                                  *(undefined4 *)(this + 0x10) = 0x5c;
                                                }
                                                else {
                                                  lVar2 = 0x10;
                                                  pwVar3 = param_2;
                                                  pwVar4 = u_resist_bleeding_00a63220;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x5d;
                                                  }
                                                  else {
                                                    lVar2 = 0x10;
                                                    pwVar3 = param_2;
                                                    pwVar4 = u_critical_dmg_up_00a63200;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x5e;
                                                    }
                                                    else {
                                                      lVar2 = 0xf;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_shield_prob_up_00a631e0;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x5f;
                                                      }
                                                      else {
                                                        lVar2 = 0xe;
                                                        pwVar3 = param_2;
                                                        pwVar4 = u_hp_regen_down_00a631c0;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x60;
                                                        }
                                                        else {
                                                          lVar2 = 0xf;
                                                          pwVar3 = param_2;
                                                          pwVar4 = u_reuse_delay_up_00a631a0;
                                                          do {
                                                            if (lVar2 == 0) break;
                                                            lVar2 = lVar2 + -1;
                                                            bVar6 = *pwVar3 == *pwVar4;
                                                            pwVar3 = pwVar3 + 1;
                                                            pwVar4 = pwVar4 + 1;
                                                          } while (bVar6);
                                                          if (bVar6) {
                                                            *(undefined4 *)(this + 0x10) = 0x61;
                                                          }
                                                          else {
                                                            lVar2 = 8;
                                                            pwVar3 = param_2;
                                                            pwVar4 = u_pd_down_00a63190;
                                                            do {
                                                              if (lVar2 == 0) break;
                                                              lVar2 = lVar2 + -1;
                                                              bVar6 = *pwVar3 == *pwVar4;
                                                              pwVar3 = pwVar3 + 1;
                                                              pwVar4 = pwVar4 + 1;
                                                            } while (bVar6);
                                                            if (bVar6) {
                                                              *(undefined4 *)(this + 0x10) = 0x62;
                                                            }
                                                            else {
                                                              lVar2 = 9;
                                                              pwVar3 = param_2;
                                                              pwVar4 = u_big_head_00a63178;
                                                              do {
                                                                if (lVar2 == 0) break;
                                                                lVar2 = lVar2 + -1;
                                                                bVar6 = *pwVar3 == *pwVar4;
                                                                pwVar3 = pwVar3 + 1;
                                                                pwVar4 = pwVar4 + 1;
                                                              } while (bVar6);
                                                              if (bVar6) {
                                                                *(undefined4 *)(this + 0x10) = 99;
                                                              }
                                                              else {
                                                                lVar2 = 6;
                                                                pwVar3 = param_2;
                                                                pwVar4 = u_snipe_00a63168;
                                                                do {
                                                                  if (lVar2 == 0) break;
                                                                  lVar2 = lVar2 + -1;
                                                                  bVar6 = *pwVar3 == *pwVar4;
                                                                  pwVar3 = pwVar3 + 1;
                                                                  pwVar4 = pwVar4 + 1;
                                                                } while (bVar6);
                                                                if (bVar6) {
                                                                  *(undefined4 *)(this + 0x10) = 100
                                                                  ;
                                                                }
                                                                else {
                                                                  lVar2 = 0xc;
                                                                  pwVar3 = param_2;
                                                                  pwVar4 = u_cheap_magic_00a63150;
                                                                  do {
                                                                    if (lVar2 == 0) break;
                                                                    lVar2 = lVar2 + -1;
                                                                    bVar6 = *pwVar3 == *pwVar4;
                                                                    pwVar3 = pwVar3 + 1;
                                                                    pwVar4 = pwVar4 + 1;
                                                                  } while (bVar6);
                                                                  if (bVar6) {
                                                                    *(undefined4 *)(this + 0x10) =
                                                                         0x65;
                                                                  }
                                                                  else {
                                                                    lVar2 = 0x12;
                                                                    pwVar3 = param_2;
                                                                    pwVar4 = 
                                                  u_magic_critical_up_00a63128;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x66;
                                                  }
                                                  else {
                                                    lVar2 = 0x12;
                                                    pwVar3 = param_2;
                                                    pwVar4 = u_shield_defence_up_00a63100;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x67;
                                                    }
                                                    else {
                                                      lVar2 = 0xb;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_rage_might_00a630e8;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x68;
                                                      }
                                                      else {
                                                        lVar2 = 0xe;
                                                        pwVar3 = param_2;
                                                        pwVar4 = u_ultimate_buff_00a630c8;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x69;
                                                        }
                                                        else {
                                                          lVar2 = 0x14;
                                                          pwVar3 = param_2;
                                                          pwVar4 = u_reduce_drop_penalty_00a630a0;
                                                          do {
                                                            if (lVar2 == 0) break;
                                                            lVar2 = lVar2 + -1;
                                                            bVar6 = *pwVar3 == *pwVar4;
                                                            pwVar3 = pwVar3 + 1;
                                                            pwVar4 = pwVar4 + 1;
                                                          } while (bVar6);
                                                          if (bVar6) {
                                                            *(undefined4 *)(this + 0x10) = 0x6a;
                                                          }
                                                          else {
                                                            lVar2 = 0xf;
                                                            pwVar3 = param_2;
                                                            pwVar4 = u_heal_effect_up_00a63080;
                                                            do {
                                                              if (lVar2 == 0) break;
                                                              lVar2 = lVar2 + -1;
                                                              bVar6 = *pwVar3 == *pwVar4;
                                                              pwVar3 = pwVar3 + 1;
                                                              pwVar4 = pwVar4 + 1;
                                                            } while (bVar6);
                                                            if (bVar6) {
                                                              *(undefined4 *)(this + 0x10) = 0x6b;
                                                            }
                                                            else {
                                                              lVar2 = 0xf;
                                                              pwVar3 = param_2;
                                                              pwVar4 = u_ssq_town_curse_00a63060;
                                                              do {
                                                                if (lVar2 == 0) break;
                                                                lVar2 = lVar2 + -1;
                                                                bVar6 = *pwVar3 == *pwVar4;
                                                                pwVar3 = pwVar3 + 1;
                                                                pwVar4 = pwVar4 + 1;
                                                              } while (bVar6);
                                                              if (bVar6) {
                                                                *(undefined4 *)(this + 0x10) = 0x6c;
                                                              }
                                                              else {
                                                                lVar2 = 0x12;
                                                                pwVar3 = param_2;
                                                                pwVar4 = 
                                                  u_ssq_town_blessing_00a63038;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x6d;
                                                  }
                                                  else {
                                                    lVar2 = 9;
                                                    pwVar3 = param_2;
                                                    pwVar4 = u_big_body_00a63020;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x6e;
                                                    }
                                                    else {
                                                      lVar2 = 0x12;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_preserve_abnormal_00a62ff8;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x6f;
                                                      }
                                                      else {
                                                        lVar2 = 0xe;
                                                        pwVar3 = param_2;
                                                        pwVar4 = u_spa_disease_a_00a62fd8;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x70;
                                                        }
                                                        else {
                                                          lVar2 = 0xe;
                                                          pwVar3 = param_2;
                                                          pwVar4 = u_spa_disease_b_00a62fb8;
                                                          do {
                                                            if (lVar2 == 0) break;
                                                            lVar2 = lVar2 + -1;
                                                            bVar6 = *pwVar3 == *pwVar4;
                                                            pwVar3 = pwVar3 + 1;
                                                            pwVar4 = pwVar4 + 1;
                                                          } while (bVar6);
                                                          if (bVar6) {
                                                            *(undefined4 *)(this + 0x10) = 0x71;
                                                          }
                                                          else {
                                                            lVar2 = 0xe;
                                                            pwVar3 = param_2;
                                                            pwVar4 = u_spa_disease_c_00a62f98;
                                                            do {
                                                              if (lVar2 == 0) break;
                                                              lVar2 = lVar2 + -1;
                                                              bVar6 = *pwVar3 == *pwVar4;
                                                              pwVar3 = pwVar3 + 1;
                                                              pwVar4 = pwVar4 + 1;
                                                            } while (bVar6);
                                                            if (bVar6) {
                                                              *(undefined4 *)(this + 0x10) = 0x72;
                                                            }
                                                            else {
                                                              lVar2 = 0xe;
                                                              pwVar3 = param_2;
                                                              pwVar4 = u_spa_disease_d_00a62f78;
                                                              do {
                                                                if (lVar2 == 0) break;
                                                                lVar2 = lVar2 + -1;
                                                                bVar6 = *pwVar3 == *pwVar4;
                                                                pwVar3 = pwVar3 + 1;
                                                                pwVar4 = pwVar4 + 1;
                                                              } while (bVar6);
                                                              if (bVar6) {
                                                                *(undefined4 *)(this + 0x10) = 0x73;
                                                              }
                                                              else {
                                                                lVar2 = 0xb;
                                                                pwVar3 = param_2;
                                                                pwVar4 = u_avoid_down_00a62f60;
                                                                do {
                                                                  if (lVar2 == 0) break;
                                                                  lVar2 = lVar2 + -1;
                                                                  bVar6 = *pwVar3 == *pwVar4;
                                                                  pwVar3 = pwVar3 + 1;
                                                                  pwVar4 = pwVar4 + 1;
                                                                } while (bVar6);
                                                                if (bVar6) {
                                                                  *(undefined4 *)(this + 0x10) =
                                                                       0x74;
                                                                }
                                                                else {
                                                                  lVar2 = 0xb;
                                                                  pwVar3 = param_2;
                                                                  pwVar4 = u_multi_buff_00a62f48;
                                                                  do {
                                                                    if (lVar2 == 0) break;
                                                                    lVar2 = lVar2 + -1;
                                                                    bVar6 = *pwVar3 == *pwVar4;
                                                                    pwVar3 = pwVar3 + 1;
                                                                    pwVar4 = pwVar4 + 1;
                                                                  } while (bVar6);
                                                                  if (bVar6) {
                                                                    *(undefined4 *)(this + 0x10) =
                                                                         0x75;
                                                                  }
                                                                  else {
                                                                    lVar2 = 0xe;
                                                                    pwVar3 = param_2;
                                                                    pwVar4 = 
                                                  u_dragon_breath_00a62f28;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x76;
                                                  }
                                                  else {
                                                    lVar2 = 0x10;
                                                    pwVar3 = param_2;
                                                    pwVar4 = u_ultimate_debuff_00a62f08;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x77;
                                                    }
                                                    else {
                                                      lVar2 = 0x12;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_buff_queen_of_cat_00a62ee0;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x78;
                                                      }
                                                      else {
                                                        lVar2 = 0x16;
                                                        pwVar3 = param_2;
                                                        pwVar4 = u_buff_unicorn_seraphim_00a62eb0;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x79;
                                                        }
                                                        else {
                                                          lVar2 = 0x12;
                                                          pwVar3 = param_2;
                                                          pwVar4 = u_debuff_nightshade_00a62e88;
                                                          do {
                                                            if (lVar2 == 0) break;
                                                            lVar2 = lVar2 + -1;
                                                            bVar6 = *pwVar3 == *pwVar4;
                                                            pwVar3 = pwVar3 + 1;
                                                            pwVar4 = pwVar4 + 1;
                                                          } while (bVar6);
                                                          if (bVar6) {
                                                            *(undefined4 *)(this + 0x10) = 0x7a;
                                                          }
                                                          else {
                                                            lVar2 = 0xd;
                                                            pwVar3 = param_2;
                                                            pwVar4 = u_watcher_gaze_00a62e68;
                                                            do {
                                                              if (lVar2 == 0) break;
                                                              lVar2 = lVar2 + -1;
                                                              bVar6 = *pwVar3 == *pwVar4;
                                                              pwVar3 = pwVar3 + 1;
                                                              pwVar4 = pwVar4 + 1;
                                                            } while (bVar6);
                                                            if (bVar6) {
                                                              *(undefined4 *)(this + 0x10) = 0x7b;
                                                            }
                                                            else {
                                                              lVar2 = 0x10;
                                                              pwVar3 = param_2;
                                                              pwVar4 = u_song_of_renewal_00a62e48;
                                                              do {
                                                                if (lVar2 == 0) break;
                                                                lVar2 = lVar2 + -1;
                                                                bVar6 = *pwVar3 == *pwVar4;
                                                                pwVar3 = pwVar3 + 1;
                                                                pwVar4 = pwVar4 + 1;
                                                              } while (bVar6);
                                                              if (bVar6) {
                                                                *(undefined4 *)(this + 0x10) = 0x4a;
                                                              }
                                                              else {
                                                                lVar2 = 0x11;
                                                                pwVar3 = param_2;
                                                                pwVar4 = u_song_of_champion_00a62e20
                                                                ;
                                                                do {
                                                                  if (lVar2 == 0) break;
                                                                  lVar2 = lVar2 + -1;
                                                                  bVar6 = *pwVar3 == *pwVar4;
                                                                  pwVar3 = pwVar3 + 1;
                                                                  pwVar4 = pwVar4 + 1;
                                                                } while (bVar6);
                                                                if (bVar6) {
                                                                  *(undefined4 *)(this + 0x10) =
                                                                       0x4c;
                                                                }
                                                                else {
                                                                  lVar2 = 0x13;
                                                                  pwVar3 = param_2;
                                                                  pwVar4 = 
                                                  u_song_of_meditation_00a62df8;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x4b;
                                                  }
                                                  else {
                                                    lVar2 = 0x11;
                                                    pwVar3 = param_2;
                                                    pwVar4 = u_song_of_champion_00a62e20;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x4c;
                                                    }
                                                    else {
                                                      lVar2 = 0xf;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_dance_of_siren_00a62dd8;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x58;
                                                      }
                                                      else {
                                                        lVar2 = 0x10;
                                                        pwVar3 = param_2;
                                                        pwVar4 = u_dance_of_shadow_00a62db8;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x59;
                                                        }
                                                        else {
                                                          lVar2 = 0xd;
                                                          pwVar3 = param_2;
                                                          pwVar4 = u_multi_debuff_00a62d98;
                                                          do {
                                                            if (lVar2 == 0) break;
                                                            lVar2 = lVar2 + -1;
                                                            bVar6 = *pwVar3 == *pwVar4;
                                                            pwVar3 = pwVar3 + 1;
                                                            pwVar4 = pwVar4 + 1;
                                                          } while (bVar6);
                                                          if (bVar6) {
                                                            *(undefined4 *)(this + 0x10) = 0x7c;
                                                          }
                                                          else {
                                                            lVar2 = 0x11;
                                                            pwVar3 = param_2;
                                                            pwVar4 = u_reflect_abnormal_00a62d70;
                                                            do {
                                                              if (lVar2 == 0) break;
                                                              lVar2 = lVar2 + -1;
                                                              bVar6 = *pwVar3 == *pwVar4;
                                                              pwVar3 = pwVar3 + 1;
                                                              pwVar4 = pwVar4 + 1;
                                                            } while (bVar6);
                                                            if (bVar6) {
                                                              *(undefined4 *)(this + 0x10) = 0x7d;
                                                            }
                                                            else {
                                                              lVar2 = 0xd;
                                                              pwVar3 = param_2;
                                                              pwVar4 = u_focus_dagger_00a62d50;
                                                              do {
                                                                if (lVar2 == 0) break;
                                                                lVar2 = lVar2 + -1;
                                                                bVar6 = *pwVar3 == *pwVar4;
                                                                pwVar3 = pwVar3 + 1;
                                                                pwVar4 = pwVar4 + 1;
                                                              } while (bVar6);
                                                              if (bVar6) {
                                                                *(undefined4 *)(this + 0x10) = 0x7e;
                                                              }
                                                              else {
                                                                lVar2 = 0xc;
                                                                pwVar3 = param_2;
                                                                pwVar4 = u_max_hp_down_00a62d38;
                                                                do {
                                                                  if (lVar2 == 0) break;
                                                                  lVar2 = lVar2 + -1;
                                                                  bVar6 = *pwVar3 == *pwVar4;
                                                                  pwVar3 = pwVar3 + 1;
                                                                  pwVar4 = pwVar4 + 1;
                                                                } while (bVar6);
                                                                if (bVar6) {
                                                                  *(undefined4 *)(this + 0x10) =
                                                                       0x7f;
                                                                }
                                                                else {
                                                                  lVar2 = 0x13;
                                                                  pwVar3 = param_2;
                                                                  pwVar4 = 
                                                  u_resist_holy_unholy_00a62d10;
                                                  do {
                                                    if (lVar2 == 0) break;
                                                    lVar2 = lVar2 + -1;
                                                    bVar6 = *pwVar3 == *pwVar4;
                                                    pwVar3 = pwVar3 + 1;
                                                    pwVar4 = pwVar4 + 1;
                                                  } while (bVar6);
                                                  if (bVar6) {
                                                    *(undefined4 *)(this + 0x10) = 0x80;
                                                  }
                                                  else {
                                                    lVar2 = 0x15;
                                                    pwVar3 = param_2;
                                                    pwVar4 = u_resist_debuff_dispel_00a62ce0;
                                                    do {
                                                      if (lVar2 == 0) break;
                                                      lVar2 = lVar2 + -1;
                                                      bVar6 = *pwVar3 == *pwVar4;
                                                      pwVar3 = pwVar3 + 1;
                                                      pwVar4 = pwVar4 + 1;
                                                    } while (bVar6);
                                                    if (bVar6) {
                                                      *(undefined4 *)(this + 0x10) = 0x81;
                                                    }
                                                    else {
                                                      lVar2 = 0xe;
                                                      pwVar3 = param_2;
                                                      pwVar4 = u_touch_of_life_00a62cc0;
                                                      do {
                                                        if (lVar2 == 0) break;
                                                        lVar2 = lVar2 + -1;
                                                        bVar6 = *pwVar3 == *pwVar4;
                                                        pwVar3 = pwVar3 + 1;
                                                        pwVar4 = pwVar4 + 1;
                                                      } while (bVar6);
                                                      if (bVar6) {
                                                        *(undefined4 *)(this + 0x10) = 0x82;
                                                      }
                                                      else {
                                                        lVar2 = 0xf;
                                                        pwVar3 = param_2;
                                                        pwVar4 = u_touch_of_death_00a62ca0;
                                                        do {
                                                          if (lVar2 == 0) break;
                                                          lVar2 = lVar2 + -1;
                                                          bVar6 = *pwVar3 == *pwVar4;
                                                          pwVar3 = pwVar3 + 1;
                                                          pwVar4 = pwVar4 + 1;
                                                        } while (bVar6);
                                                        if (bVar6) {
                                                          *(undefined4 *)(this + 0x10) = 0x83;
                                                        }
                                                        else {
                                                          lVar2 = 0x11;
                                                          pwVar3 = param_2;
                                                          pwVar4 = u_silence_physical_00a62c78;
                                                          do {
                                                            if (lVar2 == 0) break;
                                                            lVar2 = lVar2 + -1;
                                                            bVar6 = *pwVar3 == *pwVar4;
                                                            pwVar3 = pwVar3 + 1;
                                                            pwVar4 = pwVar4 + 1;
                                                          } while (bVar6);
                                                          if (bVar6) {
                                                            *(undefined4 *)(this + 0x10) = 0x84;
                                                          }
                                                          else {
                                                            lVar2 = 0xc;
                                                            pwVar3 = param_2;
                                                            pwVar4 = u_silence_all_00a62c60;
                                                            do {
                                                              if (lVar2 == 0) break;
                                                              lVar2 = lVar2 + -1;
                                                              bVar6 = *pwVar3 == *pwVar4;
                                                              pwVar3 = pwVar3 + 1;
                                                              pwVar4 = pwVar4 + 1;
                                                            } while (bVar6);
                                                            if (bVar6) {
                                                              *(undefined4 *)(this + 0x10) = 0x85;
                                                            }
                                                            else {
                                                              lVar2 = 0xd;
                                                              pwVar3 = param_2;
                                                              pwVar4 = u_valakas_item_00a62c40;
                                                              do {
                                                                if (lVar2 == 0) break;
                                                                lVar2 = lVar2 + -1;
                                                                bVar6 = *pwVar3 == *pwVar4;
                                                                pwVar3 = pwVar3 + 1;
                                                                pwVar4 = pwVar4 + 1;
                                                              } while (bVar6);
                                                              if (bVar6) {
                                                                *(undefined4 *)(this + 0x10) = 0x86;
                                                              }
                                                              else {
                                                                lVar2 = 5;
                                                                pwVar3 = param_2;
                                                                pwVar4 = &DAT_0099a4e8;
                                                                do {
                                                                  if (lVar2 == 0) break;
                                                                  lVar2 = lVar2 + -1;
                                                                  bVar6 = *pwVar3 == *pwVar4;
                                                                  pwVar3 = pwVar3 + 1;
                                                                  pwVar4 = pwVar4 + 1;
                                                                } while (bVar6);
                                                                if (bVar6) {
                                                                  *(undefined4 *)(this + 0x10) =
                                                                       0x87;
                                                                }
                                                                else {
                                                                  lVar2 = 5;
                                                                  pwVar3 = &DAT_00a62c30;
                                                                  do {
                                                                    if (lVar2 == 0) break;
                                                                    lVar2 = lVar2 + -1;
                                                                    bVar6 = *param_2 == *pwVar3;
                                                                    param_2 = param_2 + 1;
                                                                    pwVar3 = pwVar3 + 1;
                                                                  } while (bVar6);
                                                                  if (bVar6) {
                                                                    *(undefined4 *)(this + 0x10) =
                                                                         0x87;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(undefined8 *)(this + 0x18) = param_3;
  *(int *)(this + 0x20) = (int)param_4;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return this;
}

