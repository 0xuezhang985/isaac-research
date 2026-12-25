/* Static decompiler output; not original source. Address 0x006ddcd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_006ddcd0(uint *param_1,uint param_2,undefined4 param_3)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  int *piVar10;
  uint in_ECX;
  uint *in_EDX;
  uint uVar11;
  uint extraout_EDX;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  uint local_164;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint local_a4;
  int local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  int local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  uint local_88;
  uint local_84;
  float local_80;
  int local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  uint local_70;
  undefined8 local_6c;
  undefined4 local_64;
  bool local_5d;
  int local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  char local_4d;
  uint *local_4c;
  uint local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afae0b;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  DAT_00c7ec68 = DAT_00c7ec68 + 1;
  local_6c = 0x900000005;
  local_80 = 9.80909e-45;
  local_64 = 7;
  local_88 = in_ECX;
  local_70 = in_ECX;
  local_4c = in_EDX;
  if (*in_EDX == 0) {
    if (in_ECX == 0) {
      FUN_00a112c0();
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    local_84 = in_ECX >> 5 ^ in_ECX;
    local_84 = local_84 << 9 ^ local_84;
    local_84 = local_84 >> 7 ^ local_84;
    local_80 = 2.8026e-44;
    local_70 = local_84;
    if (local_84 == 0) {
      FUN_00a112c0();
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    uVar11 = local_84 >> 1 ^ local_84;
    uVar11 = uVar11 << 0x15 ^ uVar11;
    uVar11 = uVar11 >> 0x14 ^ uVar11;
    local_58 = (undefined4 *)0x0;
    local_5c = 0;
    local_54 = (undefined4 *)0x0;
    local_a4 = *param_1;
    local_80 = (float)((double)(int)uVar11 + (double)(&DAT_00bacb00)[-((int)uVar11 >> 0x1f)]) *
               2.3283062e-10;
    local_8 = 0;
    if (local_a4 != 3) {
      local_ac = 0x14;
      local_a8 = 0x14;
      FUN_004a11c0();
    }
    uVar11 = 0;
    local_48 = (int)local_58 - local_5c >> 3;
    if (local_48 != 0) {
      do {
        if (*(int *)(local_5c + uVar11 * 8) == 10) {
          piVar14 = (int *)(local_5c + 4 + uVar11 * 8);
          *piVar14 = *piVar14 + 0xf;
          if (*piVar14 < 0) {
            *(undefined4 *)(local_5c + 4 + uVar11 * 8) = 0;
          }
          goto LAB_006ddea3;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_48);
    }
    local_b4 = 10;
    local_b0 = 0xf;
    if (local_58 == local_54) {
      FUN_004a11c0();
    }
    else {
      *local_58 = 10;
      local_58[1] = 0xf;
      local_58 = local_58 + 2;
    }
LAB_006ddea3:
    uVar11 = 0;
    local_48 = (int)local_58 - local_5c >> 3;
    if (local_48 != 0) {
      do {
        if (*(int *)(local_5c + uVar11 * 8) == 0x1e) {
          piVar14 = (int *)(local_5c + 4 + uVar11 * 8);
          *piVar14 = *piVar14 + 0xf;
          if (*piVar14 < 0) {
            *(undefined4 *)(local_5c + 4 + uVar11 * 8) = 0;
          }
          goto LAB_006ddf15;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_48);
    }
    local_bc = 0x1e;
    local_b8 = 0xf;
    if (local_58 == local_54) {
      FUN_004a11c0();
    }
    else {
      *local_58 = 0x1e;
      local_58[1] = 0xf;
      local_58 = local_58 + 2;
    }
LAB_006ddf15:
    uVar11 = 0;
    local_48 = (int)local_58 - local_5c >> 3;
    if (local_48 != 0) {
      do {
        if (*(int *)(local_5c + uVar11 * 8) == 0x28) {
          piVar14 = (int *)(local_5c + 4 + uVar11 * 8);
          *piVar14 = *piVar14 + 0xf;
          if (*piVar14 < 0) {
            *(undefined4 *)(local_5c + 4 + uVar11 * 8) = 0;
          }
          goto LAB_006ddf87;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_48);
    }
    local_c4 = 0x28;
    local_c0 = 0xf;
    if (local_58 == local_54) {
      FUN_004a11c0();
    }
    else {
      *local_58 = 0x28;
      local_58[1] = 0xf;
      local_58 = local_58 + 2;
    }
LAB_006ddf87:
    uVar11 = *param_1;
    if (((uVar11 != 1) && (uVar11 != 3)) && (uVar11 != 4)) {
      uVar11 = 0;
      local_48 = (int)local_58 - local_5c >> 3;
      if (local_48 != 0) {
        do {
          if (*(int *)(local_5c + uVar11 * 8) == 0x32) {
            piVar14 = (int *)(local_5c + 4 + uVar11 * 8);
            *piVar14 = *piVar14 + 5;
            if (*piVar14 < 0) {
              *(undefined4 *)(local_5c + 4 + uVar11 * 8) = 0;
            }
            goto LAB_006de016;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < local_48);
      }
      local_cc = 0x32;
      local_c8 = 5;
      if (local_58 == local_54) {
        FUN_004a11c0();
      }
      else {
        *local_58 = 0x32;
        local_58[1] = 5;
        local_58 = local_58 + 2;
      }
LAB_006de016:
      uVar11 = 0;
      local_48 = (int)local_58 - local_5c >> 3;
      if (local_48 != 0) {
        do {
          if (*(int *)(local_5c + uVar11 * 8) == 0x3c) {
            piVar14 = (int *)(local_5c + 4 + uVar11 * 8);
            *piVar14 = *piVar14 + 5;
            if (*piVar14 < 0) {
              *(undefined4 *)(local_5c + 4 + uVar11 * 8) = 0;
            }
            goto LAB_006de088;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < local_48);
      }
      local_d4 = 0x3c;
      local_d0 = 5;
      if (local_58 == local_54) {
        FUN_004a11c0();
      }
      else {
        *local_58 = 0x3c;
        local_58[1] = 5;
        local_58 = local_58 + 2;
      }
    }
LAB_006de088:
    uVar11 = 0;
    local_48 = (int)local_58 - local_5c >> 3;
    if (local_48 != 0) {
      do {
        if (*(int *)(local_5c + uVar11 * 8) == 0x46) {
          piVar14 = (int *)(local_5c + 4 + uVar11 * 8);
          *piVar14 = *piVar14 + 4;
          if (*piVar14 < 0) {
            *(undefined4 *)(local_5c + 4 + uVar11 * 8) = 0;
          }
          goto LAB_006de101;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_48);
    }
    local_dc = 0x46;
    local_d8 = 4;
    if (local_58 == local_54) {
      FUN_004a11c0();
    }
    else {
      *local_58 = 0x46;
      local_58[1] = 4;
      local_58 = local_58 + 2;
    }
LAB_006de101:
    uVar11 = 0;
    local_48 = (int)local_58 - local_5c >> 3;
    if (local_48 != 0) {
      do {
        if (*(int *)(local_5c + uVar11 * 8) == 300) {
          piVar14 = (int *)(local_5c + 4 + uVar11 * 8);
          *piVar14 = *piVar14 + 4;
          if (*piVar14 < 0) {
            *(undefined4 *)(local_5c + 4 + uVar11 * 8) = 0;
          }
          goto LAB_006de176;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_48);
    }
    local_e4 = 300;
    local_e0 = 4;
    if (local_58 == local_54) {
      FUN_004a11c0();
    }
    else {
      *local_58 = 300;
      local_58[1] = 4;
      local_58 = local_58 + 2;
    }
LAB_006de176:
    uVar11 = 0;
    local_48 = (int)local_58 - local_5c >> 3;
    if (local_48 != 0) {
      do {
        if (*(int *)(local_5c + uVar11 * 8) == 0x5a) {
          piVar14 = (int *)(local_5c + 4 + uVar11 * 8);
          *piVar14 = *piVar14 + 2;
          if (*piVar14 < 0) {
            *(undefined4 *)(local_5c + 4 + uVar11 * 8) = 0;
          }
          goto LAB_006de1e8;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_48);
    }
    local_174 = 0x5a;
    local_170 = 2;
    if (local_58 == local_54) {
      FUN_004a11c0();
    }
    else {
      *local_58 = 0x5a;
      local_58[1] = 2;
      local_58 = local_58 + 2;
    }
LAB_006de1e8:
    if (*param_1 != 4) {
      uVar11 = 0;
      local_48 = (int)local_58 - local_5c >> 3;
      if (local_48 != 0) {
        do {
          if (*(int *)(local_5c + uVar11 * 8) == 0x15e) {
            piVar14 = (int *)(local_5c + 4 + uVar11 * 8);
            *piVar14 = *piVar14 + 1;
            if (*piVar14 < 0) {
              *(undefined4 *)(local_5c + 4 + uVar11 * 8) = 0;
            }
            goto LAB_006de264;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < local_48);
      }
      local_16c = 0x15e;
      local_168 = 1;
      if (local_58 == local_54) {
        FUN_004a11c0();
      }
      else {
        *local_58 = 0x15e;
        local_58[1] = 1;
        local_58 = local_58 + 2;
      }
    }
LAB_006de264:
    if (*param_1 == 0) {
      uVar11 = 0;
      local_48 = (int)local_58 - local_5c >> 3;
      if (local_48 != 0) {
        do {
          if (*(int *)(local_5c + uVar11 * 8) == 100) {
            piVar14 = (int *)(local_5c + 4 + uVar11 * 8);
            *piVar14 = *piVar14 + 1;
            if (*piVar14 < 0) {
              *(undefined4 *)(local_5c + 4 + uVar11 * 8) = 0;
            }
            goto LAB_006de2db;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < local_48);
      }
      local_14c = 100;
      local_148 = 1;
      if (local_58 == local_54) {
        FUN_004a11c0();
      }
      else {
        *local_58 = 100;
        local_58[1] = 1;
        local_58 = local_58 + 2;
      }
    }
LAB_006de2db:
    uVar11 = FUN_0049cbf0(local_84,0x900000005,7);
    *in_EDX = uVar11;
    *param_1 = 0;
    if ((*in_EDX == 10) && (cVar3 = FUN_0044bfb0(0x16), cVar3 != '\0')) {
      uStack_160 = 0x300000006;
      local_48 = 0x11;
      uStack_158 = 0x11;
      if (local_84 == 0) {
        FUN_00a112c0();
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return uVar4;
      }
      local_164 = local_84 >> 6 ^ local_84;
      local_164 = local_164 << 3 ^ local_164;
      local_164 = local_164 >> 0x11 ^ local_164;
      in_EDX = local_4c;
      if (local_164 != (local_164 / 5) * 5) {
        local_94 = 0;
        local_90 = (undefined4 *)0x0;
        local_8c = (undefined4 *)0x0;
        local_8 = CONCAT31(local_8._1_3_,1);
        if (*param_1 != 3) {
          local_144 = 0x14;
          local_140 = 0x14;
          FUN_004a11c0();
        }
        uVar11 = 0;
        uVar12 = (int)local_90 - local_94 >> 3;
        if (uVar12 != 0) {
          do {
            if (*(int *)(local_94 + uVar11 * 8) == 0x1e) {
              piVar14 = (int *)(local_94 + 4 + uVar11 * 8);
              *piVar14 = *piVar14 + 0xf;
              if (*piVar14 < 0) {
                *(undefined4 *)(local_94 + 4 + uVar11 * 8) = 0;
              }
              goto LAB_006de46f;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar12);
        }
        local_13c = 0x1e;
        local_138 = 0xf;
        if (local_90 == local_8c) {
          FUN_004a11c0();
        }
        else {
          *local_90 = 0x1e;
          local_90[1] = 0xf;
          local_90 = local_90 + 2;
        }
LAB_006de46f:
        uVar11 = 0;
        uVar12 = (int)local_90 - local_94 >> 3;
        if (uVar12 != 0) {
          do {
            if (*(int *)(local_94 + uVar11 * 8) == 0x28) {
              piVar14 = (int *)(local_94 + 4 + uVar11 * 8);
              *piVar14 = *piVar14 + 0xf;
              if (*piVar14 < 0) {
                *(undefined4 *)(local_94 + 4 + uVar11 * 8) = 0;
              }
              goto LAB_006de4ef;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar12);
        }
        local_154 = 0x28;
        local_150 = 0xf;
        if (local_90 == local_8c) {
          FUN_004a11c0();
        }
        else {
          *local_90 = 0x28;
          local_90[1] = 0xf;
          local_90 = local_90 + 2;
        }
LAB_006de4ef:
        uVar11 = 0;
        uVar12 = (int)local_90 - local_94 >> 3;
        if (uVar12 != 0) {
          do {
            if (*(int *)(local_94 + uVar11 * 8) == 10) {
              piVar14 = (int *)(local_94 + 4 + uVar11 * 8);
              *piVar14 = *piVar14 + 0xf;
              if (*piVar14 < 0) {
                *(undefined4 *)(local_94 + 4 + uVar11 * 8) = 0;
              }
              goto LAB_006de563;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar12);
        }
        local_ec = 10;
        local_e8 = 0xf;
        if (local_90 == local_8c) {
          FUN_004a11c0();
        }
        else {
          *local_90 = 10;
          local_90[1] = 0xf;
          local_90 = local_90 + 2;
        }
LAB_006de563:
        uVar11 = FUN_0049cbf0(local_164,(int)uStack_160,uStack_160._4_4_,uStack_158);
        in_EDX = local_4c;
        local_8 = local_8 & 0xffffff00;
        *local_4c = uVar11;
        if (local_94 != 0) {
          if ((0xfff < (uint)(((int)local_8c - local_94 >> 3) * 8)) &&
             (0x1f < (local_94 - *(int *)(local_94 + -4)) - 4U)) goto LAB_006defb6;
          FUN_00aef15c();
          local_94 = 0;
          local_90 = (undefined4 *)0x0;
          local_8c = (undefined4 *)0x0;
        }
      }
    }
    if ((((local_a4 == 3) || (*in_EDX == 0x14)) || (cVar3 = FUN_0044bfb0(0x54), cVar3 == '\0')) ||
       (0.1 <= local_80)) {
      if (((*in_EDX != 0x5a) && (cVar3 = FUN_0044bfb0(0x48), cVar3 != '\0')) &&
         ((0.1 <= local_80 && (local_80 < 0.2)))) {
        *in_EDX = 0x5a;
      }
    }
    else {
      *in_EDX = 0x14;
    }
    local_8 = 0xffffffff;
    if (local_5c != 0) {
      if ((0xfff < (uint)(((int)local_54 - local_5c >> 3) * 8)) &&
         (0x1f < (local_5c - *(int *)(local_5c + -4)) - 4U)) goto LAB_006defb6;
      FUN_00aef15c();
      local_5c = 0;
      local_58 = (undefined4 *)0x0;
      local_54 = (undefined4 *)0x0;
    }
  }
  iVar5 = FUN_009be080(0xfb,DAT_00c71678 + 0x6eaa,1);
  local_4d = iVar5 != 0;
  iVar6 = FUN_009be080(0xfc,DAT_00c71678 + 0x6eaa,1);
  puVar13 = local_4c;
  local_5d = iVar6 != 0;
  cVar3 = local_4d;
  if ((iVar5 != 0) && (local_5d)) {
    local_5d = false;
    cVar3 = '\0';
  }
  if (*local_4c == 0x46) {
    if (cVar3 != '\0') {
      *local_4c = 300;
LAB_006de779:
      *param_1 = 0;
    }
  }
  else if (((*local_4c == 300) && (local_5d)) &&
          (((uVar11 = *param_1, (int)uVar11 < 0 ||
            (((*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <=
               (int)uVar11 ||
              (iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + uVar11 * 4), iVar5 == 0)) ||
             (iVar5 = *(int *)(iVar5 + 0x58), iVar5 == 0)))) ||
           (((iVar5 == 5 || (iVar5 == 1)) || (iVar5 == 3)))))) {
    *local_4c = 0x46;
    goto LAB_006de779;
  }
  uVar11 = *local_4c;
  local_84 = param_2;
  if (300 < uVar11) {
    switch(uVar11) {
    case 0x154:
    case 0x172:
    case 0x17c:
      break;
    default:
switchD_006de7af_caseD_b:
      FUN_00a112c0(1,"[warn] Pickup variant %d not implemented yet!\n",uVar11);
      break;
    case 0x15e:
      if (*param_1 == 0) {
        uVar11 = FUN_00733ca0((byte)param_2 ^ 1);
        *param_1 = uVar11;
        if (uVar11 == 0) {
          *puVar13 = 300;
          uVar4 = FUN_007e90f0();
          uVar8 = FUN_00734180(uVar4,0x19,10,10,1);
          local_30 = 0x900000005;
          local_28 = 7;
          local_34 = uVar4;
          uVar11 = FUN_00865340(&local_34,uVar8,1,1,0);
          *param_1 = uVar11;
          if (local_5d != false) {
            *local_4c = 0x46;
            goto LAB_006df31b;
          }
        }
      }
      break;
    case 0x168:
      goto switchD_006de7af_caseD_39;
    case 0x186:
switchD_006de7af_caseD_37:
      if (*param_1 == 0) {
        *param_1 = 1;
      }
    }
    goto switchD_006de7af_caseD_29;
  }
  if (uVar11 == 300) {
    if (*param_1 == 0) {
      uVar4 = FUN_007e90f0();
      uVar8 = FUN_00734180(uVar4,0x19,10,10,1);
      local_40 = 0x900000005;
      local_38 = 7;
      local_44 = uVar4;
      uVar11 = FUN_00865340(&local_44,uVar8,1,1,0);
      *param_1 = uVar11;
    }
    goto switchD_006de7af_caseD_29;
  }
  switch(uVar11) {
  case 10:
    if (*param_1 == 0) {
      *param_1 = 1;
      iVar5 = FUN_007e9020(2);
      if (iVar5 == 0) {
        *param_1 = 2;
      }
      cVar3 = FUN_006f8100();
      uVar4 = 0x14;
      if (cVar3 != '\0') {
        uVar4 = 0x32;
      }
      iVar5 = FUN_007e9020(uVar4);
      if (iVar5 == 0) {
        *param_1 = 5;
      }
      iVar5 = FUN_007e9020(0x32);
      if ((iVar5 == 0) &&
         ((*(char *)(DAT_00c7169c + 0x1e7) != '\0' ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        *param_1 = 0xc;
      }
      iVar5 = FUN_007e9020(100);
      if ((iVar5 == 0) &&
         ((*(char *)(DAT_00c7169c + 0x194) != '\0' ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        *param_1 = 9;
      }
      iVar5 = FUN_007e9020(100);
      if (iVar5 == 0) {
        *param_1 = 10;
      }
      iVar5 = FUN_007e9020(0x32);
      if (iVar5 == 0) {
LAB_006de943:
        *param_1 = 4;
      }
      else {
        cVar3 = FUN_0044bfb0(0x12);
        if (cVar3 != '\0') {
          iVar5 = FUN_009bea80(0x12);
          iVar5 = FUN_007e9020((int)(0x1e / (longlong)iVar5));
          if (iVar5 == 0) goto LAB_006de943;
        }
        iVar5 = FUN_009be080(0xee,DAT_00c71678 + 0x6eaa,1);
        if (((iVar5 != 0) && (iVar5 = FUN_007e9020(0x28), iVar5 == 0)) ||
           ((iVar5 = FUN_009be080(0xef,DAT_00c71678 + 0x6eaa,1), iVar5 != 0 &&
            (iVar5 = FUN_007e9020(0x28), iVar5 == 0)))) goto LAB_006de943;
      }
      iVar5 = FUN_007e9020(10);
      if ((iVar5 == 0) ||
         ((iVar5 = FUN_009be080(0xad,DAT_00c71678 + 0x6eaa,1), iVar5 != 0 &&
          (iVar5 = FUN_007e9020(3), iVar5 == 0)))) {
LAB_006de9f4:
        *param_1 = 3;
        iVar5 = FUN_007e9020(4);
        if ((iVar5 == 0) &&
           ((*(char *)(DAT_00c7169c + 0x6d) != '\0' ||
            (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
             ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))))))
        {
          *param_1 = 8;
        }
        iVar5 = FUN_007e9020(0x14);
        if ((iVar5 == 0) &&
           ((*(char *)(DAT_00c7169c + 0x1d3) != '\0' ||
            (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
             ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))))))
        {
          *param_1 = 0xb;
        }
        iVar5 = FUN_007e9020(0x14);
        if (iVar5 == 0) {
LAB_006deacc:
          *param_1 = 6;
        }
        else {
          cVar3 = FUN_0044bfb0(0x11);
          if (cVar3 != '\0') {
            iVar5 = FUN_009bea80(0x11);
            iVar5 = FUN_007e9020((int)(10 / (longlong)iVar5));
            if (iVar5 == 0) goto LAB_006deacc;
          }
        }
        iVar5 = FUN_007e9020(5);
        if ((iVar5 == 0) &&
           ((iVar5 = FUN_009be630(0x10), iVar5 != 0 || (iVar5 = FUN_009be630(0x11), iVar5 != 0)))) {
          *param_1 = 0xb;
        }
      }
      else {
        cVar3 = FUN_0044bfb0(0x26);
        if (cVar3 != '\0') {
          iVar5 = FUN_009bea80(0x26);
          iVar5 = FUN_007e9020((int)(10 / (longlong)iVar5));
          if (iVar5 == 0) goto LAB_006de9f4;
        }
        iVar5 = FUN_009be630(5);
        if ((iVar5 != 0) && (iVar5 = FUN_007e9020(0x10), iVar5 == 0)) goto LAB_006de9f4;
      }
      iVar5 = FUN_007e9020(0xa0);
      if ((iVar5 == 0) &&
         ((*(char *)(DAT_00c7169c + 300) != '\0' ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        *param_1 = 7;
      }
      cVar3 = FUN_0044bfb0(0x16);
      if ((cVar3 != '\0') && (*(int *)(DAT_00c71678[0x60c0] + 8) != 8)) {
        *param_1 = 6;
      }
    }
    if (*(int *)(DAT_00c71678[0x60c0] + 8) == 8) {
      local_4d = FUN_006f8120();
      iVar5 = FUN_00740db0();
      iVar5 = *(int *)(*(int *)(iVar5 + 0x10) + 0xc);
      if (local_4d == '\0') {
        switch(iVar5) {
        case 0:
          goto switchD_006debbd_caseD_0;
        case 1:
        case 0x10:
          goto switchD_006debbd_caseD_18;
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xe:
        case 0xf:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
          goto switchD_006debbd_caseD_1;
        case 6:
        case 0xd:
          goto switchD_006debe1_caseD_6;
        case 0xc:
          goto switchD_006debbd_caseD_4;
        case 0x17:
          if ((*(char *)(DAT_00c7169c + 0x1e7) == '\0') &&
             (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
              ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0'))))))
          goto LAB_006dec40;
          *param_1 = 0xc;
          break;
        default:
          goto switchD_006debbd_default;
        }
        break;
      }
      switch(iVar5) {
      case 0:
        goto switchD_006debbd_caseD_0;
      case 1:
      case 2:
      case 3:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
switchD_006debbd_caseD_1:
        break;
      case 4:
        goto switchD_006debbd_caseD_4;
      case 5:
        *param_1 = 6;
        *param_1 = 6;
        goto switchD_006de7af_caseD_29;
      case 0x18:
        goto switchD_006debbd_caseD_18;
      case 0x19:
        goto switchD_006debbd_caseD_19;
      }
switchD_006debbd_default:
      if (iVar5 == 0) {
switchD_006debbd_caseD_0:
        *param_1 = 1;
      }
      else if (local_4d == '\0') {
        if (iVar5 != 1) {
          if (iVar5 == 6) goto switchD_006debe1_caseD_6;
          goto LAB_006dec40;
        }
switchD_006debbd_caseD_18:
        *param_1 = 4;
      }
      else if (iVar5 == 0x18) {
        *param_1 = 4;
      }
      else {
        if (iVar5 == 0x19) {
switchD_006debbd_caseD_19:
          *param_1 = 2;
          goto LAB_006dec49;
        }
        if (iVar5 == 4) {
switchD_006debbd_caseD_4:
          *param_1 = 3;
        }
        else {
          if (iVar5 != 5) goto LAB_006dec40;
          *param_1 = 6;
        }
      }
    }
    else {
LAB_006dec40:
      if (*param_1 == 2) {
LAB_006dec49:
        cVar3 = FUN_0044bfb0(0x57);
        if (cVar3 != '\0') goto switchD_006debbd_caseD_0;
      }
    }
    break;
  default:
    goto switchD_006de7af_caseD_b;
  case 0x14:
    if (*param_1 == 0) {
      *param_1 = 1;
      iVar5 = FUN_007e9020(0x14);
      if (iVar5 == 0) {
        *param_1 = 2;
      }
      else if (((*param_1 == 1) && (iVar5 = FUN_007e9020(100), iVar5 == 0)) &&
              ((*(char *)(DAT_00c7169c + 0x13c) != '\0' ||
               (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
                ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))))
              )) {
        *param_1 = 6;
      }
      iVar5 = FUN_007e9020(100);
      if (iVar5 == 0) {
        *param_1 = 3;
      }
      else if (((*param_1 == 1) && (iVar5 = FUN_007e9020(100), iVar5 == 0)) &&
              ((*(char *)(DAT_00c7169c + 0x13e) != '\0' ||
               (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
                ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))))
              )) {
        *param_1 = 5;
      }
      iVar5 = FUN_007e9020(200);
      if ((iVar5 == 0) &&
         ((*(char *)(DAT_00c7169c + 0x2b1) != '\0' ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        *param_1 = 7;
        break;
      }
    }
    if ((*param_1 != 2) || (DAT_00c71678[0x998f] != 7)) break;
switchD_006debe1_caseD_6:
    *param_1 = 6;
    break;
  case 0x1e:
    if (*param_1 == 0) {
      local_a0 = 0;
      local_9c = (undefined4 *)0x0;
      local_98 = (undefined4 *)0x0;
      local_8 = 2;
      local_f4 = 1;
      local_f0 = 0x31;
      FUN_004a11c0();
      uVar11 = 0;
      uVar12 = (int)local_9c - local_a0 >> 3;
      if (uVar12 != 0) {
        do {
          if (*(int *)(local_a0 + uVar11 * 8) == 2) {
            piVar14 = (int *)(local_a0 + 4 + uVar11 * 8);
            *piVar14 = *piVar14 + 1;
            if (*piVar14 < 0) {
              *(undefined4 *)(local_a0 + 4 + uVar11 * 8) = 0;
            }
            goto LAB_006deec1;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar12);
      }
      local_fc = 2;
      local_f8 = 1;
      if (local_9c == local_98) {
        FUN_004a11c0();
      }
      else {
        *local_9c = 2;
        local_9c[1] = 1;
        local_9c = local_9c + 2;
      }
LAB_006deec1:
      if ((*(char *)(DAT_00c7169c + 0x199) == '\0') &&
         (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
          ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      local_100 = 1;
      local_104 = 1;
      if (bVar2) {
        local_104 = 4;
      }
      if (local_9c == local_98) {
        FUN_004a11c0();
      }
      else {
        *local_9c = local_104;
        local_9c[1] = 1;
        local_9c = local_9c + 2;
      }
      uVar4 = FUN_007e90f0();
      uVar11 = FUN_0049cbf0(uVar4,0x900000005,7);
      local_8 = 0xffffffff;
      *param_1 = uVar11;
      if (local_a0 != 0) {
        if ((0xfff < (uint)(((int)local_98 - local_a0 >> 3) * 8)) &&
           (0x1f < (local_a0 - *(int *)(local_a0 + -4)) - 4U)) {
LAB_006defb6:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        FUN_00aef15c();
        local_a0 = 0;
        local_9c = (undefined4 *)0x0;
        local_98 = (undefined4 *)0x0;
      }
    }
    break;
  case 0x28:
    if (*param_1 == 0) {
      *param_1 = 1;
      iVar5 = FUN_007e9020(7);
      if (iVar5 == 0) {
        *param_1 = 2;
      }
      iVar5 = FUN_007e9020(100);
      if ((iVar5 == 0) &&
         ((*(char *)(DAT_00c7169c + 0x12e) != '\0' ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        *param_1 = 4;
      }
      iVar5 = FUN_007e9020(0x32);
      if (iVar5 == 0) {
        *param_1 = (*param_1 == 4) + 5;
      }
      iVar5 = FUN_007e9020(10);
      if (iVar5 == 0) {
        uVar11 = 3;
        if (*param_1 == 4) {
          uVar11 = 6;
        }
        *param_1 = uVar11;
      }
    }
    break;
  case 0x29:
  case 0x2a:
  case 0x96:
    break;
  case 0x32:
    if (*param_1 == 0) {
      iVar5 = FUN_007e9020(0x28);
      if (iVar5 == 0) {
        *puVar13 = 0x36;
      }
      else {
        iVar5 = FUN_007e9020(0x14);
        if (iVar5 == 0) {
          *puVar13 = 0x168;
        }
        else {
          iVar5 = FUN_007e9020(0x32);
          if (iVar5 == 0) {
            *puVar13 = 0x33;
          }
          else {
            iVar5 = FUN_007e9020(0x50);
            if (iVar5 == 0) {
              *puVar13 = 0x34;
            }
            else {
              iVar5 = FUN_007e9020(100);
              if (iVar5 == 0) {
                *puVar13 = 0x45;
                goto LAB_006df115;
              }
              iVar5 = FUN_007e9020(0x50);
              if (iVar5 == 0) {
                if (*(char *)(DAT_00c7169c + 0x2ad) != '\0') {
LAB_006df1bd:
                  *puVar13 = 0x38;
                  goto switchD_006de7af_caseD_3c;
                }
                if ((*(int *)(DAT_00c7169c + 8) == 2) &&
                   (puVar13 = local_4c, DAT_00c71678 != (int *)0x0)) {
                  if (DAT_00c71678[0x998c] != 0) goto LAB_006df1bd;
                  if (*(char *)((int)DAT_00c71678 + 0x26589) != '\0') {
                    *local_4c = 0x38;
                    goto switchD_006de7af_caseD_3c;
                  }
                }
              }
              iVar5 = FUN_007e9020(0x28);
              piVar14 = DAT_00c71678;
              if ((((iVar5 == 0) && (iVar5 = FUN_0042a270(), puVar13 = local_4c, iVar5 != 2)) &&
                  (iVar5 = FUN_0042a270(), puVar13 = local_4c, iVar5 != 3)) &&
                 (((iVar5 = FUN_0042a270(), puVar13 = local_4c, iVar5 != 7 &&
                   (iVar5 = FUN_0042a270(), puVar13 = local_4c, iVar5 != 5)) &&
                  ((*(char *)(DAT_00c7169c + 0x2af) != '\0' ||
                   ((*(int *)(DAT_00c7169c + 8) == 2 &&
                    ((piVar14[0x998c] != 0 || (*(char *)((int)piVar14 + 0x26589) != '\0')))))))))) {
                *local_4c = 0x3a;
              }
            }
          }
        }
      }
      goto switchD_006de7af_caseD_3c;
    }
    goto LAB_006df2eb;
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x38:
  case 0x3a:
switchD_006de7af_caseD_33:
    if ((*param_1 == 0) && (cVar3 = FUN_0044bfb0(0x3d), cVar3 != '\0')) {
      *puVar13 = 0x168;
      goto switchD_006de7af_caseD_39;
    }
    goto LAB_006df2eb;
  case 0x37:
    goto switchD_006de7af_caseD_37;
  case 0x39:
    goto switchD_006de7af_caseD_39;
  case 0x3c:
switchD_006de7af_caseD_3c:
    if (*param_1 == 0) {
      iVar5 = FUN_007e9020(0x640);
      if (iVar5 == 0) {
        *puVar13 = 0x35;
      }
      goto switchD_006de7af_caseD_33;
    }
LAB_006df2eb:
    if ((*puVar13 == 0x34) && (cVar3 = FUN_0044bfb0(0x97), cVar3 != '\0')) {
      *puVar13 = 0x36;
    }
switchD_006de7af_caseD_39:
    if (*param_1 == 0) {
      cVar3 = FUN_0044bfb0(0x9f);
      if (((cVar3 == '\0') || (cVar3 = FUN_0044bfb0(0x3d), cVar3 != '\0')) || (*puVar13 == 0x39)) {
        if (*puVar13 == 0x3c) goto LAB_006df530;
      }
      else {
        *puVar13 = 0x3c;
LAB_006df530:
        iVar5 = FUN_007e9020(0x78);
        if (iVar5 == 0) {
          if (*(char *)(DAT_00c7169c + 0x2a5) == '\0') {
            if ((*(int *)(DAT_00c7169c + 8) == 2) &&
               (puVar13 = local_4c, DAT_00c71678 != (int *)0x0)) {
              if (DAT_00c71678[0x998c] != 0) goto LAB_006df57c;
              if (*(char *)((int)DAT_00c71678 + 0x26589) != '\0') {
                *local_4c = 0x39;
              }
            }
          }
          else {
LAB_006df57c:
            *puVar13 = 0x39;
          }
        }
      }
      if (*param_1 == 0) {
        if (*puVar13 == 0x39) {
          iVar5 = FUN_007e9020(4);
          iVar6 = FUN_007e9020(4);
          *param_1 = iVar6 + 1 + iVar5;
        }
        else {
          *param_1 = (*puVar13 == 0x35) + 1;
        }
      }
    }
    break;
  case 0x45:
    if (*param_1 == 0) {
LAB_006df115:
      *param_1 = 1;
      iVar5 = FUN_007e9020(100);
      if ((iVar5 == 0) &&
         ((*(char *)(DAT_00c7169c + 0x2a8) != '\0' ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        *param_1 = 2;
      }
    }
    break;
  case 0x46:
    if (*param_1 == 0) {
LAB_006df31b:
      uVar4 = FUN_007e90f0();
      uVar11 = FUN_00734900(uVar4);
      *param_1 = uVar11;
    }
    break;
  case 0x5a:
    if (*param_1 == 0) {
      *param_1 = 1;
      uVar11 = FUN_007e90f0();
      local_a4 = FUN_007e90f0();
      if ((((*(char *)(DAT_00c7169c + 0x6d) != '\0') ||
           (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
            ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))) &&
          (uVar11 != (uVar11 / 3) * 3)) ||
         ((cVar3 = FUN_006f8100(), cVar3 != '\0' && ((extraout_EDX & 1) != 0)))) {
        *param_1 = 2;
      }
      iVar5 = FUN_007e9020(100);
      if (iVar5 == 0) {
        *param_1 = 3;
      }
      else {
        iVar5 = FUN_007e9020(0x78);
        if ((iVar5 == 0) &&
           ((*(char *)(DAT_00c7169c + 0x2b3) != '\0' ||
            (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
             ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))))))
        goto switchD_006debbd_caseD_18;
      }
    }
    break;
  case 100:
    if (*param_1 != 0) {
      iVar5 = FUN_009be080(0x2d1,DAT_00c71678 + 0x6eaa,1);
      if (((iVar5 == 0) || (DAT_00c71674 != 0)) || (cVar3 = FUN_006dac60(), cVar3 != '\0')) {
        if (*param_1 != 0) break;
      }
      else {
        *param_1 = 0;
      }
    }
    iVar5 = DAT_00c71678[0x60c0];
    FUN_007e90f0();
    uVar11 = FUN_007ec0a0(*(undefined4 *)(iVar5 + 4));
    *param_1 = uVar11;
    break;
  case 0x6e:
    *param_1 = 0x226;
  }
switchD_006de7af_caseD_29:
  uVar8 = 0xcb;
  uVar4 = 0x6df689;
  iVar5 = FUN_009be080(0xcb,DAT_00c71678 + 0x6eaa,1);
  if ((iVar5 == 0) || ((local_88 & 0x8000) != 0)) {
    iVar5 = DAT_00c71674;
    if (*local_4c == 0x28) {
      uVar8 = 0xfa;
      uVar4 = 0x6df6ba;
      iVar6 = FUN_009be080(0xfa,DAT_00c71678 + 0x6eaa,1);
      iVar5 = DAT_00c71674;
      if (iVar6 != 0) goto LAB_006df6be;
    }
  }
  else {
LAB_006df6be:
    iVar5 = DAT_00c71674;
    if (DAT_00c71674 == 0) {
      uVar11 = *local_4c;
      if ((uVar11 == 10) && ((*param_1 == 1 || (*param_1 == 9)))) {
        *param_1 = 5;
        uVar11 = *local_4c;
      }
      if ((uVar11 == 0x14) && (*param_1 == 1)) {
        *param_1 = 4;
        uVar11 = *local_4c;
      }
      if (uVar11 == 0x1e) {
        if (*param_1 != 1) goto LAB_006df725;
        *param_1 = 3;
        uVar11 = *local_4c;
      }
      if ((uVar11 == 0x28) && (*param_1 == 1)) {
        *param_1 = 2;
      }
    }
  }
LAB_006df725:
  piVar14 = DAT_00c71678;
  if (((DAT_00c71678[0x9961] == 0x19) && (*local_4c == 10)) &&
     ((uVar11 = *param_1, uVar11 == 1 ||
      ((((uVar11 == 2 || (uVar11 == 5)) || (uVar11 == 10)) || ((uVar11 == 9 || (uVar11 == 0xc)))))))
     ) {
    *local_4c = 0x14;
    if (*param_1 == 1) {
      *param_1 = 4;
    }
    else {
      *param_1 = (*param_1 == 5) + 1;
    }
  }
  if (piVar14[0x9961] == 0x29) {
    if (((iVar5 == 0) && (*local_4c == 100)) && (cVar3 = FUN_006dac60(), cVar3 == '\0')) {
      *local_4c = 0x15e;
      uVar11 = FUN_00733ca0((byte)local_84 ^ 1);
      *param_1 = uVar11;
      piVar14 = DAT_00c71678;
      if (uVar11 == 0) {
        *local_4c = 300;
        uVar7 = FUN_007e90f0();
        uVar4 = FUN_00734180(uVar7,0x19,10,10,1);
        uVar8 = 1;
        local_20 = 0x900000005;
        local_18 = 7;
        local_24 = uVar7;
        uVar11 = FUN_00865340(&local_24,uVar4,1,1,0);
        *param_1 = uVar11;
        piVar14 = DAT_00c71678;
        if (local_5d != false) {
          *local_4c = 0x46;
          uVar7 = FUN_007e90f0();
          uVar11 = FUN_00734900(uVar7);
          *param_1 = uVar11;
          piVar14 = DAT_00c71678;
        }
      }
    }
  }
  else if (((piVar14[0x9961] == 0x2b) && (iVar5 == 0)) &&
          ((*local_4c == 100 && (cVar3 = FUN_006dac60(), cVar3 == '\0')))) {
    *local_4c = 300;
    *param_1 = 0;
  }
  if (piVar14[0x9961] == 0x2b) {
    uVar11 = *local_4c;
    if (uVar11 == 300) {
      if ((*param_1 & 0x8000) == 0) {
        *param_1 = 0;
      }
    }
    else if ((uVar11 != 0x46) && (uVar11 != 0x5a)) goto LAB_006df8a6;
    *local_4c = 300;
  }
LAB_006df8a6:
  uVar11 = *local_4c;
  local_48 = param_3;
  if (uVar11 == 0x28) {
    cVar3 = FUN_009be670(piVar14 + 0x6eaa);
    if (((cVar3 == '\0') || (uVar11 = *param_1, uVar11 == 3)) || ((uVar11 == 5 || (uVar11 == 6))))
    goto LAB_006dfdb1;
    *local_4c = 0x2a;
    *param_1 = 1;
    uVar11 = *local_4c;
  }
  if (((((uVar11 != 0x14) && (uVar11 != 0x1e)) || (piVar14[0x9a72] == 2)) ||
      ((piVar14[0x9a72] == 3 || (*piVar14 < 7)))) || ((DAT_00c71674 != 0 || (1 < DAT_00c7ec68))))
  goto LAB_006dfdb1;
  puVar16 = (undefined4 *)0xa5;
  uVar15 = CONCAT44(0x6df94e,uVar8);
  cVar3 = FUN_0044bfb0(0xa5);
  piVar14 = DAT_00c71678;
  if (cVar3 == '\0') goto LAB_006dfdb1;
  local_7c = 0;
  local_78 = (undefined4 *)0x0;
  local_74 = (undefined4 *)0x0;
  local_8 = 3;
  if (*local_4c == 0x14) {
    puVar16 = &local_10c;
    local_10c = 0;
    local_108 = 8;
    uVar15 = 0x6df992;
    FUN_004a11c0();
  }
  uVar11 = 0;
  uVar12 = (int)local_78 - local_7c >> 3;
  if (uVar12 != 0) {
    do {
      if (*(int *)(local_7c + uVar11 * 8) == 0x28) {
        piVar14 = (int *)(local_7c + 4 + uVar11 * 8);
        *piVar14 = *piVar14 + 8;
        if (*piVar14 < 0) {
          *(undefined4 *)(local_7c + 4 + uVar11 * 8) = 0;
        }
        goto LAB_006dfa05;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar12);
  }
  local_114 = 0x28;
  local_110 = 8;
  if (local_78 == local_74) {
    puVar16 = &local_114;
    uVar15 = CONCAT44(local_78,0x6df9ff);
    FUN_004a11c0();
  }
  else {
    *local_78 = 0x28;
    local_78[1] = 8;
    local_78 = local_78 + 2;
  }
LAB_006dfa05:
  uVar11 = 0;
  uVar12 = (int)local_78 - local_7c >> 3;
  if (uVar12 != 0) {
    do {
      if (*(int *)(local_7c + uVar11 * 8) == 10) {
        piVar14 = (int *)(local_7c + 4 + uVar11 * 8);
        *piVar14 = *piVar14 + 8;
        if (*piVar14 < 0) {
          *(undefined4 *)(local_7c + 4 + uVar11 * 8) = 0;
        }
        goto LAB_006dfa72;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar12);
  }
  local_11c = 10;
  local_118 = 8;
  if (local_78 == local_74) {
    puVar16 = &local_11c;
    uVar15 = CONCAT44(local_78,0x6dfa6c);
    FUN_004a11c0();
  }
  else {
    *local_78 = 10;
    local_78[1] = 8;
    local_78 = local_78 + 2;
  }
LAB_006dfa72:
  uVar11 = 0;
  uVar12 = (int)local_78 - local_7c >> 3;
  if (uVar12 != 0) {
    do {
      if (*(int *)(local_7c + uVar11 * 8) == 0x46) {
        piVar14 = (int *)(local_7c + 4 + uVar11 * 8);
        *piVar14 = *piVar14 + 5;
        if (*piVar14 < 0) {
          *(undefined4 *)(local_7c + 4 + uVar11 * 8) = 0;
        }
        goto LAB_006dfae0;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar12);
  }
  local_124 = 0x46;
  local_120 = 5;
  if (local_78 == local_74) {
    puVar16 = &local_124;
    uVar15 = CONCAT44(local_78,0x6dfada);
    FUN_004a11c0();
  }
  else {
    *local_78 = 0x46;
    local_78[1] = 5;
    local_78 = local_78 + 2;
  }
LAB_006dfae0:
  uVar11 = 0;
  uVar12 = (int)local_78 - local_7c >> 3;
  if (uVar12 != 0) {
    do {
      if (*(int *)(local_7c + uVar11 * 8) == 300) {
        piVar14 = (int *)(local_7c + 4 + uVar11 * 8);
        *piVar14 = *piVar14 + 5;
        if (*piVar14 < 0) {
          *(undefined4 *)(local_7c + 4 + uVar11 * 8) = 0;
        }
        goto LAB_006dfb53;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar12);
  }
  local_12c = 300;
  local_128 = 5;
  if (local_78 == local_74) {
    puVar16 = &local_12c;
    uVar15 = CONCAT44(local_78,0x6dfb4d);
    FUN_004a11c0();
  }
  else {
    *local_78 = 300;
    local_78[1] = 5;
    local_78 = local_78 + 2;
  }
LAB_006dfb53:
  uVar11 = 0;
  uVar12 = (int)local_78 - local_7c >> 3;
  if (uVar12 != 0) {
    do {
      if (*(int *)(local_7c + uVar11 * 8) == 0x15e) {
        piVar14 = (int *)(local_7c + 4 + uVar11 * 8);
        *piVar14 = *piVar14 + 2;
        if (*piVar14 < 0) {
          *(undefined4 *)(local_7c + 4 + uVar11 * 8) = 0;
        }
        goto LAB_006dfbc3;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar12);
  }
  local_134 = 0x15e;
  local_130 = 2;
  if (local_78 == local_74) {
    puVar16 = &local_134;
    uVar15 = CONCAT44(local_78,0x6dfbbd);
    FUN_004a11c0();
  }
  else {
    *local_78 = 0x15e;
    local_78[1] = 2;
    local_78 = local_78 + 2;
  }
LAB_006dfbc3:
  uVar11 = 0;
  uVar12 = (int)local_78 - local_7c >> 3;
  if (uVar12 != 0) {
    do {
      if (*(int *)(local_7c + uVar11 * 8) == 0x5a) {
        piVar14 = (int *)(local_7c + 4 + uVar11 * 8);
        *piVar14 = *piVar14 + 2;
        if (*piVar14 < 0) {
          *(undefined4 *)(local_7c + 4 + uVar11 * 8) = 0;
        }
        goto LAB_006dfc2a;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar12);
  }
  local_17c = 0x5a;
  local_178 = 2;
  if (local_78 == local_74) {
    puVar16 = &local_17c;
    uVar15 = CONCAT44(local_78,0x6dfc2a);
    FUN_004a11c0();
  }
  else {
    *local_78 = 0x5a;
    local_78[1] = 2;
    local_78 = local_78 + 2;
  }
LAB_006dfc2a:
  uVar7 = 0x23;
  uVar8 = FUN_007e90f0(0x23);
  FUN_007e8f90(uVar8,uVar7);
  uVar11 = FUN_0049cbf0(uVar4,uVar15,puVar16);
  puVar13 = local_4c;
  *local_4c = uVar11;
  if (uVar11 == 0) {
    if ((char)local_48 == '\0') {
      DAT_00c7ec68 = DAT_00c7ec68 + -1;
      *local_4c = 0xffffffff;
      if (local_7c != 0) {
        deallocate();
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  else {
    local_88 = FUN_009be6b0(0xa5);
    if (local_88 == 0) {
LAB_006dfd58:
      *param_1 = 0;
    }
    else {
      iVar5 = FUN_007cb6e0(0xa5);
      if (iVar5 == 2) {
        local_80 = 1.4013e-44;
      }
      else {
        if (iVar5 != 3) goto LAB_006dfd58;
        local_80 = 2.8026e-44;
      }
      *param_1 = 0;
      if (*(int *)(local_88 + 0x1780) - *(int *)(local_88 + 0x177c) >> 4 < 0xa6) {
        FUN_00a112c0();
      }
      fVar9 = (float)FUN_007e9020(100);
      if ((uint)fVar9 < (uint)local_80) {
        if (*puVar13 == 10) {
          *param_1 = 5;
        }
        else if (*puVar13 == 0x28) {
          *param_1 = 2;
        }
      }
    }
    FUN_007e90f0(param_1,local_84,local_48);
    FUN_006ddcd0();
  }
  local_8 = 0xffffffff;
  piVar14 = DAT_00c71678;
  if (local_7c != 0) {
    deallocate();
    local_7c = 0;
    local_78 = (undefined4 *)0x0;
    local_74 = (undefined4 *)0x0;
    piVar14 = DAT_00c71678;
  }
LAB_006dfdb1:
  if ((char)local_48 != '\0') {
    piVar10 = piVar14 + 0x6eaa;
    local_88 = 0;
    if (piVar14[0x6eab] - *piVar10 >> 2 != 0) {
      do {
        iVar5 = piVar10[1];
        if (iVar5 - *piVar10 >> 2 == 0) {
          FUN_00a112c0();
          iVar5 = piVar10[1];
        }
        piVar10 = (int *)*piVar10;
        if (local_88 < (uint)(iVar5 - (int)piVar10 >> 2)) {
          piVar10 = piVar10 + local_88;
        }
        if (((*(int *)(*piVar10 + 0x2c) == 0) && (iVar5 = *(int *)(*piVar10 + 0x13c0), iVar5 != 0xe)
            ) && (iVar5 != 0x21)) goto LAB_006dfe6c;
        local_88 = local_88 + 1;
        piVar10 = DAT_00c71678 + 0x6eaa;
      } while (local_88 < (uint)(DAT_00c71678[0x6eab] - *piVar10 >> 2));
    }
    if (*local_4c == 10) {
      FUN_007e90f0();
      uVar11 = 0x28;
      if ((local_70 & 1) == 0) {
        uVar11 = 0x1e;
      }
      *local_4c = uVar11;
      *param_1 = 1;
    }
  }
LAB_006dfe6c:
  DAT_00c7ec68 = DAT_00c7ec68 + -1;
  ExceptionList = local_10;
  return 1;
}

