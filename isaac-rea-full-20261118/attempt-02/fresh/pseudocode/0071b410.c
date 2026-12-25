/* Static decompiler output; not original source. Address 0x0071b410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0071b410(int param_1,uint *param_2,char param_3,int param_4,int param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  float *in_ECX;
  undefined4 *puVar14;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  int in_EDX;
  uint uVar15;
  float fVar16;
  uint *puVar17;
  undefined1 auVar18 [16];
  float fVar19;
  undefined4 uVar20;
  TypeDescriptor *pTVar21;
  undefined8 uVar22;
  longlong lVar23;
  undefined1 local_1d0 [8];
  undefined1 local_1c8 [8];
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 local_1a0;
  undefined1 local_190 [8];
  undefined1 local_188 [8];
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  uint *local_138;
  undefined8 local_134;
  undefined4 local_12c;
  uint *local_128;
  uint *local_124;
  undefined8 local_11c;
  undefined4 local_114;
  uint *local_110;
  undefined8 local_10c;
  undefined4 local_104;
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  int local_f0;
  uint *local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
  float *local_dc;
  uint *local_d8;
  int local_d4;
  int local_d0;
  char local_c9;
  uint *local_c8;
  uint *local_c4;
  uint *local_c0;
  uint *local_bc;
  int local_b8;
  uint *local_b4;
  uint *local_b0;
  uint *local_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  char local_99;
  uint *local_98;
  undefined4 local_94;
  uint *local_90;
  uint *local_8c;
  uint *local_88;
  char local_81;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [16];
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_f0 = param_5;
  local_94 = 7;
  local_a0 = 7;
  local_a8 = 0x900000005;
  local_d0 = 7;
  local_114 = 7;
  local_11c = 0x700000002;
  local_104 = 0x1d;
  local_ec = param_2;
  local_88 = param_2;
  local_ac = param_2;
  local_d8 = param_2;
  local_110 = param_2;
  local_10c = 0x900000001;
  if (param_4 == 0) {
    param_4 = *(int *)(DAT_00c71678[0x60c0] + 0x1d18);
  }
  local_dc = in_ECX;
  local_b8 = in_EDX;
  local_e0 = FUN_00718ee0();
  local_98 = DAT_00c71678;
  if (DAT_00c71678[0x9961] == 0x2c) {
    FUN_0074f690();
LAB_0071b52f:
    iVar4 = FUN_0082d030();
    if ((iVar4 == 0x1d) || (iVar4 == 0x1e)) {
      local_c9 = '\x01';
      goto LAB_0071b555;
    }
  }
  else if (DAT_00c71678[0x60c3] != 2) goto LAB_0071b52f;
  local_c9 = '\0';
LAB_0071b555:
  if ((((param_4 == 0x22) || (param_4 == 0x2b)) || (param_4 == 0x2c)) ||
     (local_99 = '\0', param_4 == 0x30)) {
    local_99 = '\x01';
  }
  local_c8 = DAT_00c71678 + 0x69d0;
  local_c4 = (uint *)0x1;
  local_d4 = DAT_00c7ac6c;
  if (DAT_00c7ac6c != 0) {
    cVar3 = FUN_007706e0(0x3b,0);
    local_c4 = (uint *)0x1;
    if (cVar3 != '\0') {
      local_c4 = (uint *)0x3;
    }
  }
  local_e8 = DAT_00c7b640;
  local_e4 = DAT_00c7b644;
LAB_0071b5f0:
  local_bc = local_c4;
  if (local_b8 == 0x1b) {
    if (param_2 == (uint *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar5 = (uint)param_2 >> ((byte)local_a8 & 0x1f) ^ (uint)param_2;
    bVar11 = (byte)((ulonglong)local_a8 >> 0x20);
    uVar5 = uVar5 << (bVar11 & 0x1f) ^ uVar5;
    local_90 = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
    local_98 = (uint *)((uint)local_90 & 1);
    if (local_90 == (uint *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar5 = (uint)local_90 >> ((byte)local_a8 & 0x1f) ^ (uint)local_90;
    uVar5 = uVar5 << (bVar11 & 0x1f) ^ uVar5;
    param_2 = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
    local_90 = (uint *)((int)local_98 + ((uint)param_2 & 1) + 2);
    local_ac = param_2;
    local_88 = param_2;
    if (local_90 != (uint *)0x0) {
      do {
        if (param_2 == (uint *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar5 = (uint)param_2 >> ((byte)local_a8 & 0x1f) ^ (uint)param_2;
        uVar5 = uVar5 << ((byte)((ulonglong)local_a8 >> 0x20) & 0x1f) ^ uVar5;
        param_2 = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
        local_ac = param_2;
        FUN_006ee440(0,&local_110);
        piVar6 = (int *)FUN_00428b20(5,0x14,in_ECX,local_188,0,1,param_2);
        (**(code **)(*piVar6 + 0xc))();
        local_90 = (uint *)((int)local_90 + -1);
      } while (local_90 != (uint *)0x0);
      local_90 = (uint *)0x0;
      local_88 = param_2;
    }
  }
  puVar7 = (uint *)FUN_009bea80();
  if ((int)DAT_00c71678[0x9985] < 2) {
LAB_0071b771:
    puVar14 = (undefined4 *)0x10;
    local_90 = puVar7;
    puVar17 = local_88;
    if (0x10 < (int)puVar7) {
      local_90 = (uint *)0x10;
    }
    for (; 0 < (int)local_90; local_90 = (uint *)((int)local_90 + -1)) {
      if (param_2 == (uint *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = (uint)param_2 >> ((byte)local_a8 & 0x1f) ^ (uint)param_2;
      bVar11 = (byte)((ulonglong)local_a8 >> 0x20);
      uVar5 = uVar5 << (bVar11 & 0x1f) ^ uVar5;
      param_2 = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
      puVar14 = (undefined4 *)((uint)param_2 % 3);
      local_ac = param_2;
      if (puVar14 == (undefined4 *)0x0) {
        if (param_2 == (uint *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar5 = (uint)param_2 >> ((byte)local_a8 & 0x1f) ^ (uint)param_2;
        uVar5 = uVar5 << (bVar11 & 0x1f) ^ uVar5;
        param_2 = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
        local_ac = param_2;
        FUN_006ee440(0);
        piVar6 = (int *)FUN_00428b20(5,0x14,in_ECX,local_190,0,1,param_2);
        (**(code **)(*piVar6 + 0xc))();
        puVar14 = extraout_ECX;
      }
      puVar17 = param_2;
    }
  }
  else {
    puVar14 = (undefined4 *)0x0;
    iVar4 = local_f0;
    puVar17 = local_88;
    if (local_f0 != 0) {
      do {
        if (*(int *)(iVar4 + 0x28) == 1) {
          puVar7 = (uint *)FUN_007cb6e0();
          goto LAB_0071b771;
        }
        iVar4 = *(int *)(iVar4 + 0x3c8);
      } while (iVar4 != 0);
      puVar14 = (undefined4 *)0x0;
    }
  }
  local_88 = puVar17;
  if ((local_b8 == 4) || (local_b8 == 0x16)) {
    if (param_2 == (uint *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar5 = (uint)param_2 >> ((byte)local_a8 & 0x1f) ^ (uint)param_2;
    uVar5 = uVar5 << ((byte)((ulonglong)local_a8 >> 0x20) & 0x1f) ^ uVar5;
    uVar5 = uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5;
    if ((uVar5 % 10 == 0) && (cVar3 = FUN_00733ff0(0x5a,1,0), cVar3 != '\0')) {
      if (uVar5 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = uVar5 >> ((byte)local_a8 & 0x1f) ^ uVar5;
      uVar5 = uVar5 << ((byte)((ulonglong)local_a8 >> 0x20) & 0x1f) ^ uVar5;
      local_ac = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
      uVar22 = CONCAT44(local_ac,0x5a);
      goto LAB_0071daa3;
    }
    local_bc = (uint *)((uint)(local_b8 == 0x16) * 2 + 2);
    bVar11 = (byte)((ulonglong)local_a8 >> 0x20);
    if (1 < (int)local_c4) {
      if (uVar5 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = uVar5 >> ((byte)local_a8 & 0x1f) ^ uVar5;
      uVar5 = uVar5 << (bVar11 & 0x1f) ^ uVar5;
      uVar5 = uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5;
      local_bc = (uint *)(uVar5 & 1);
    }
    if (uVar5 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar5 = uVar5 >> ((byte)local_a8 & 0x1f) ^ uVar5;
    uVar5 = uVar5 << (bVar11 & 0x1f) ^ uVar5;
    local_ac = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
    local_88 = local_ac;
    if (local_ac != (uint *)(((uint)local_ac / 3) * 3)) {
      local_c0 = DAT_00c71678;
      if ((((int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) & 0xfffffffcU)
            < 0xa9) || (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0xa8), iVar4 == 0)) ||
         ((*(uint *)(iVar4 + 0xb8) & 0x80000000) == 0)) {
        local_81 = '\0';
      }
      else {
        local_81 = '\x01';
      }
      puVar14 = (undefined4 *)DAT_00c71678[0x6eaa];
      if (puVar14 != (undefined4 *)DAT_00c71678[0x6eab]) {
        do {
          local_90 = (uint *)*puVar14;
          if (local_90[0xb] == 0) {
            cVar3 = FUN_00771550(0x2a,0);
            puVar7 = local_90;
            if (cVar3 == '\0') {
              if (((local_81 == '\0') || (local_90[0x79b] == 0)) ||
                 (cVar3 = FUN_00771550(0x2a,0), cVar3 == '\0')) goto LAB_0071d111;
              puVar7 = (uint *)local_90[0x79b];
            }
            if (puVar7 != (uint *)0x0) {
              local_bc = (uint *)((int)local_bc + 1);
            }
            break;
          }
LAB_0071d111:
          puVar14 = puVar14 + 1;
        } while (puVar14 != (undefined4 *)local_c0[0x6eab]);
      }
    }
    param_2 = local_88;
    local_28 = _DAT_00bab690;
    local_18 = 0x24;
    local_8c = (uint *)0x0;
    do {
      local_b4 = *(uint **)(local_28 + (int)local_8c * 4);
      local_b0 = DAT_00c71678 + 0x6eaa;
      if (local_d8 == (uint *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = (uint)local_d8 >> ((byte)local_11c & 0x1f) ^ (uint)local_d8;
      uVar5 = uVar5 << ((byte)((ulonglong)local_11c >> 0x20) & 0x1f) ^ uVar5;
      local_d8 = (uint *)(uVar5 >> ((byte)local_d0 & 0x1f) ^ uVar5);
      local_c0 = (uint *)FUN_009be3e0(*(undefined4 *)(local_28 + (int)local_8c * 4),local_d8,0);
      if (((local_c0 != (uint *)0x0) &&
          (cVar3 = FUN_00771550(*(undefined4 *)(local_28 + (int)local_8c * 4),0), cVar3 != '\0')) &&
         ((*(int *)(local_28 + (int)local_8c * 4) != 0x22 ||
          ((cVar3 = FUN_00771550(0x16,0), cVar3 == '\0' || (uVar5 = FUN_006eef60(), uVar5 % 5 == 0))
          )))) {
        iVar4 = FUN_009bea80();
        local_98 = (uint *)0x21;
        if (iVar4 == 2) {
          local_98 = (uint *)0x42;
        }
        else if (2 < iVar4) {
          local_98 = (uint *)&DAT_00000064;
        }
        if (((int)local_b4 < 0) || ((int)(local_c0[0x5e0] - local_c0[0x5df]) >> 4 <= (int)local_b4))
        {
          FUN_00a112c0();
        }
        in_ECX = local_dc;
        uVar10 = ((int)(local_c0[0x5e0] - local_c0[0x5df]) >> 4) - 1;
        uVar5 = -(uint)(*(int *)(local_28 + (int)local_8c * 4) != 0) &
                *(uint *)(local_28 + (int)local_8c * 4);
        if (uVar10 <= uVar5) {
          uVar5 = uVar10;
        }
        local_90 = (uint *)(uVar5 * 0x10 + local_c0[0x5df]);
        uVar5 = *local_90;
        if (uVar5 == 0) {
          FUN_00a112c0();
          uVar5 = *local_90;
          if (uVar5 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar5 = uVar5 >> ((byte)local_90[1] & 0x1f) ^ *local_90;
        uVar5 = uVar5 << ((byte)local_90[2] & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> ((byte)local_90[3] & 0x1f) ^ uVar5;
        *local_90 = uVar5;
        if (local_98 <= (uint *)(uVar5 % 100)) goto LAB_0071d33a;
        switch(local_b4) {
        case (uint *)0x22:
          local_8c = (uint *)0xa;
          break;
        default:
          FUN_006ee440(1);
          local_8c = (uint *)0xa;
          if (-1 < (int)local_b4) goto LAB_0071d3da;
          local_8c = (uint *)0xa;
          goto LAB_0071d402;
        case (uint *)0x24:
          local_8c = (uint *)0x1e;
          break;
        case (uint *)0x29:
          local_8c = (uint *)0x28;
          break;
        case (uint *)0x2c:
          local_8c = (uint *)0x46;
          break;
        case (uint *)0x2d:
          local_8c = (uint *)0x12c;
        }
        FUN_006ee440(1);
LAB_0071d3da:
        if ((int)(local_c0[0x5e0] - local_c0[0x5df]) >> 4 <= (int)local_b4) {
LAB_0071d402:
          FUN_00a112c0(0x10);
        }
        in_ECX = local_dc;
        uVar10 = ((int)(local_c0[0x5e0] - local_c0[0x5df]) >> 4) - 1;
        uVar5 = -(uint)(local_b4 != (uint *)0x0) & (uint)local_b4;
        if (uVar10 <= uVar5) {
          uVar5 = uVar10;
        }
        local_b4 = (uint *)(uVar5 * 0x10 + local_c0[0x5df]);
        uVar5 = *local_b4;
        if (uVar5 == 0) {
          FUN_00a112c0(0x10);
          uVar5 = *local_b4;
          if (uVar5 == 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        uVar5 = uVar5 >> ((byte)local_b4[1] & 0x1f) ^ *local_b4;
        uVar5 = uVar5 << ((byte)local_b4[2] & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> ((byte)local_b4[3] & 0x1f) ^ uVar5;
        *local_b4 = uVar5;
        piVar6 = (int *)FUN_00428b20(5,local_8c,in_ECX,local_f8,0,0,uVar5);
        (**(code **)(*piVar6 + 0xc))();
        break;
      }
LAB_0071d33a:
      local_8c = (uint *)((int)local_8c + 1);
    } while (local_8c < &DAT_00000005);
    local_b0 = DAT_00c71678 + 0x6eaa;
    local_b4 = (uint *)0x0;
    if (local_d8 == (uint *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar5 = (uint)local_d8 >> ((byte)local_11c & 0x1f) ^ (uint)local_d8;
    uVar5 = uVar5 << ((byte)((ulonglong)local_11c >> 0x20) & 0x1f) ^ uVar5;
    local_d8 = (uint *)(uVar5 >> ((byte)local_d0 & 0x1f) ^ uVar5);
    FUN_009be3e0(0x16,local_d8,&local_b4);
    local_90 = (uint *)0x0;
    puVar7 = local_c4;
    puVar17 = local_8c;
    if (local_bc != (uint *)0x0) {
      do {
        if (param_2 == (uint *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar5 = (uint)param_2 >> ((byte)local_a8 & 0x1f) ^ (uint)param_2;
        uVar5 = uVar5 << ((byte)((ulonglong)local_a8 >> 0x20) & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5;
        local_98 = (uint *)((float)((double)(int)uVar5 +
                                   (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) * 2.3283062e-10);
        local_ac = (uint *)uVar5;
        FUN_006ee440(0);
        if (0.6 <= (float)local_98) {
LAB_0071d74b:
          bVar11 = (byte)local_a8;
          bVar12 = (byte)((ulonglong)local_a8 >> 0x20);
          bVar13 = (byte)local_94;
          if (0.7 <= (float)local_98) {
            if ((0.71 <= (float)local_98) || (local_90 != (uint *)0x0)) {
              if ((0.9 <= (float)local_98) || (local_90 != (uint *)0x0)) {
                if (uVar5 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
                uVar5 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
                uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
                param_2 = (uint *)(uVar5 >> (bVar13 & 0x1f) ^ uVar5);
                uVar8 = 0x28;
                goto LAB_0071d815;
              }
              if (uVar5 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              uVar5 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
              uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
              param_2 = (uint *)(uVar5 >> (bVar13 & 0x1f) ^ uVar5);
              uVar8 = 0x3c;
            }
            else {
              if (uVar5 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              uVar5 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
              uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
              param_2 = (uint *)(uVar5 >> (bVar13 & 0x1f) ^ uVar5);
              uVar8 = 0x32;
            }
            local_ac = param_2;
            local_88 = param_2;
            piVar6 = (int *)FUN_00428b20(5,uVar8,in_ECX,local_100,0,ZEXT48(param_2) << 0x20);
            (**(code **)(*piVar6 + 0xc))();
            puVar7 = local_c4;
            puVar17 = local_8c;
            break;
          }
          if (uVar5 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar5 = uVar5 >> (bVar11 & 0x1f) ^ uVar5;
          uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
          param_2 = (uint *)(uVar5 >> (bVar13 & 0x1f) ^ uVar5);
          uVar8 = 0x1e;
LAB_0071d815:
          local_ac = param_2;
          local_88 = param_2;
          piVar6 = (int *)FUN_00428b20(5,uVar8,in_ECX,local_100,0,ZEXT48(param_2) << 0x20);
          (**(code **)(*piVar6 + 0xc))();
          puVar7 = local_bc;
        }
        else {
          if (local_b4 != (uint *)0x0) {
            uVar10 = *local_b4;
            if (uVar10 == 0) {
              FUN_00a112c0(0x10);
              uVar10 = *local_b4;
              if (uVar10 == 0) {
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
            }
            uVar10 = uVar10 >> ((byte)local_b4[1] & 0x1f) ^ uVar10;
            uVar10 = uVar10 << ((byte)local_b4[2] & 0x1f) ^ uVar10;
            uVar10 = uVar10 >> ((byte)local_b4[3] & 0x1f) ^ uVar10;
            *local_b4 = uVar10;
            if (uVar10 % 5 != 0) goto LAB_0071d74b;
          }
          if ((local_c9 == '\0') || (((uint)local_ac & 1) != 0)) {
            if (uVar5 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar5 = uVar5 >> ((byte)local_a8 & 0x1f) ^ uVar5;
            uVar5 = uVar5 << ((byte)((ulonglong)local_a8 >> 0x20) & 0x1f) ^ uVar5;
            uVar5 = uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5;
            piVar6 = (int *)FUN_00428b20(5,10,in_ECX,local_100,0,3,uVar5);
            (**(code **)(*piVar6 + 0xc))();
          }
          else {
            FUN_004f9920();
          }
          if (uVar5 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar5 = uVar5 >> ((byte)local_a8 & 0x1f) ^ uVar5;
          uVar5 = uVar5 << ((byte)((ulonglong)local_a8 >> 0x20) & 0x1f) ^ uVar5;
          param_2 = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
          puVar7 = (uint *)((int)local_bc + -1);
          local_ac = param_2;
          local_88 = param_2;
          if (((uint)param_2 & 1) != 0) {
            puVar7 = local_bc;
          }
        }
        local_bc = puVar7;
        local_90 = (uint *)((int)local_90 + 1);
        puVar7 = local_c4;
        puVar17 = local_8c;
      } while ((int)local_90 < (int)local_bc);
    }
    goto LAB_0071d8b7;
  }
  if ((local_b8 != 6) && (puVar7 = local_c4, puVar17 = local_8c, local_b8 != 0x1a))
  goto LAB_0071d8b7;
  local_81 = '\0';
  if ((local_e0 == 5) && ((param_1 == 1 && (local_c4 == (uint *)0x1)))) {
    local_8c = (uint *)&DAT_00000006;
    local_b0 = (uint *)((param_4 != 0x2d) + 3);
    do {
      iVar4 = FUN_006eef60();
      fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      puVar17 = (uint *)(fVar16 + fVar16);
      local_98 = puVar17;
      FUN_0041d520();
      puVar7 = local_98;
      local_c0 = puVar17;
      FUN_0041d540();
      local_90 = puVar7;
      iVar4 = FUN_006eef60();
      fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10;
      local_16c = fVar16 * (float)local_c0 * 6.0;
      local_170 = fVar16 * (float)local_90 * 6.0;
      uVar8 = FUN_006eef60();
      iVar4 = FUN_006eef60();
      fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10;
      local_174 = fVar16 * (float)local_c0 * 8.0 + in_ECX[1];
      local_178 = fVar16 * (float)local_90 * 8.0 + *in_ECX;
      iVar4 = FUN_00428b20(9,local_b0,&local_178,&local_170,0,0,uVar8);
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0x2712;
      uVar5 = FUN_006eef60();
      iVar9 = FUN_006eef60();
      *(float *)(iVar4 + 0x420) =
           (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 * 0.05
           + ((float)(uVar5 & 1) + 0.0) * 0.4 + 0.9;
      *(undefined4 *)(iVar4 + 0x410) = 0xc2000000;
      *(undefined4 *)(iVar4 + 0x418) = 0x3f666666;
      iVar9 = FUN_006eef60();
      in_ECX = local_dc;
      local_8c = (uint *)((int)local_8c + -1);
      *(float *)(iVar4 + 0x414) =
           -5.0 - (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                  * 24.0;
    } while (local_8c != (uint *)0x0);
    if (param_4 == 0x2d) {
      local_54 = 0x3f800000;
      uStack_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      uStack_48 = 0x3f800000;
      local_34 = 0;
      local_30 = 0;
      local_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      local_2c = 0;
      iVar4 = FUN_006eef60();
      local_b0 = (uint *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                          2.3283064e-10 * 5.0 + 4.0);
      uVar5 = FUN_006eef60();
      FUN_00703330(in_ECX,0x3a,uVar5 % 5 + 4,local_b0,&local_54,0x47c35000,0);
      uVar8 = FUN_006eef60();
      FUN_00428b20(1000,0x2b,in_ECX,&DAT_00c7b640,0,0,uVar8);
      puVar14 = extraout_ECX_00;
    }
    else {
      uVar8 = FUN_006eef60();
      iVar4 = FUN_00428b20(1000,2,in_ECX,&DAT_00c7b640,0,2,uVar8);
      uVar2 = uRam00c5d068;
      uVar20 = uRam00c5d064;
      uVar8 = uRam00c5d060;
      puVar14 = (undefined4 *)(iVar4 + 0xf0);
      if (puVar14 != (undefined4 *)&DAT_00c5d05c) {
        *puVar14 = _DAT_00c5d05c;
        *(undefined4 *)(iVar4 + 0xf4) = uVar8;
        *(undefined4 *)(iVar4 + 0xf8) = uVar20;
        *(undefined4 *)(iVar4 + 0xfc) = uVar2;
        uVar2 = uRam00c5d078;
        uVar20 = uRam00c5d074;
        uVar8 = uRam00c5d070;
        *(undefined4 *)(iVar4 + 0x100) = _DAT_00c5d06c;
        *(undefined4 *)(iVar4 + 0x104) = uVar8;
        *(undefined4 *)(iVar4 + 0x108) = uVar20;
        *(undefined4 *)(iVar4 + 0x10c) = uVar2;
        *(undefined8 *)(iVar4 + 0x110) = DAT_00c5d07c;
        *(undefined4 *)(iVar4 + 0x118) = DAT_00c5d084;
      }
    }
  }
  if ((local_b8 == 0x1a) && (local_c4 == (uint *)0x1)) {
    iVar4 = FUN_009be080(0xfb,puVar14,1);
    iVar9 = FUN_009be080(0xfc,DAT_00c71678 + 0x6eaa,1);
    if ((iVar9 == 0) || (iVar4 != 0)) {
      uVar8 = FUN_006eef60();
      uVar22 = CONCAT44(uVar8,1);
      uVar8 = 300;
    }
    else {
      uVar10 = FUN_00736ba0();
      uVar15 = -(uint)((uVar10 & 0x7ff) != 0) & uVar10 & 0x7ff;
      uVar5 = 0xe;
      if (uVar15 < 0xe) {
        uVar5 = uVar15;
      }
      *(undefined1 *)(uVar5 + 0x1af20 + (int)DAT_00c71678) = 1;
      uVar8 = FUN_006eef60();
      uVar22 = CONCAT44(uVar8,uVar10);
      uVar8 = 0x46;
      in_ECX = local_dc;
    }
    piVar6 = (int *)FUN_00428b20(5,uVar8,in_ECX,&DAT_00c7b640,0,uVar22);
    piVar6[0xd] = 5;
    piVar6[0xe] = 0x45;
    (**(code **)(*piVar6 + 0xc))();
    goto LAB_0071dac1;
  }
  if (local_88 == (uint *)0x0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar11 = (byte)local_a8;
  uVar5 = (uint)local_88 >> (bVar11 & 0x1f) ^ (uint)local_88;
  bVar12 = (byte)((ulonglong)local_a8 >> 0x20);
  uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
  bVar13 = (byte)local_94;
  puVar7 = (uint *)(uVar5 >> (bVar13 & 0x1f) ^ uVar5);
  local_ac = puVar7;
  local_8c = puVar7;
  local_88 = puVar7;
  if (puVar7 != (uint *)(((uint)puVar7 / 200) * 200)) goto LAB_0071bcc4;
  switch(local_e0) {
  case 1:
    cVar3 = FUN_00733ff0(0x4a,0,0);
    puVar7 = local_8c;
    if (cVar3 != '\0') {
      uVar8 = FUN_006eef60();
      uVar22 = CONCAT44(uVar8,0x4a);
      break;
    }
    goto LAB_0071bcc4;
  case 2:
    if (*(int *)(DAT_00c71678[0x60c0] + 8) == 7) {
      if (puVar7 == (uint *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = (uint)puVar7 >> (bVar11 & 0x1f) ^ (uint)puVar7;
      uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
      puVar7 = (uint *)(uVar5 >> (bVar13 & 0x1f) ^ uVar5);
      local_ac = puVar7;
      local_90 = puVar7;
      if (((uint)puVar7 % 100 == 0) && (cVar3 = FUN_00733ff0(0x246,0,0), cVar3 != '\0')) {
        uVar8 = FUN_006eef60();
        uVar22 = CONCAT44(uVar8,0x246);
        break;
      }
    }
    if (puVar7 == (uint *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar5 = (uint)puVar7 >> ((byte)local_a8 & 0x1f) ^ (uint)puVar7;
    uVar5 = uVar5 << ((byte)((ulonglong)local_a8 >> 0x20) & 0x1f) ^ uVar5;
    local_ac = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
    local_8c = local_ac;
    local_88 = local_ac;
    if ((((uint)local_ac & 1) == 0) && (cVar3 = FUN_00733ff0(0x47,0,0), cVar3 != '\0')) {
      uVar8 = FUN_006eef60();
      uVar22 = CONCAT44(uVar8,0x47);
    }
    else {
      cVar3 = FUN_00733ff0(0xc,0,0);
      puVar7 = local_8c;
      if (cVar3 == '\0') goto LAB_0071bcc4;
      uVar8 = FUN_006eef60();
      uVar22 = CONCAT44(uVar8,0xc);
    }
    break;
  case 3:
    if (puVar7 == (uint *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar5 = (uint)puVar7 >> (bVar11 & 0x1f) ^ (uint)puVar7;
    uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
    local_ac = (uint *)(uVar5 >> (bVar13 & 0x1f) ^ uVar5);
    local_8c = local_ac;
    local_88 = local_ac;
    if ((((uint)local_ac & 1) == 0) && (cVar3 = FUN_00733ff0(0x109,0,0), cVar3 != '\0')) {
      uVar8 = FUN_006eef60();
      uVar22 = CONCAT44(uVar8,0x109);
    }
    else {
      cVar3 = FUN_00733ff0(0xa3,0,0);
      puVar7 = local_8c;
      if (cVar3 == '\0') goto LAB_0071bcc4;
      uVar8 = FUN_006eef60();
      uVar22 = CONCAT44(uVar8,0xa3);
    }
    break;
  case 4:
    if (local_99 == '\0') {
      if (puVar7 == (uint *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = (uint)puVar7 >> (bVar11 & 0x1f) ^ (uint)puVar7;
      uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
      local_ac = (uint *)(uVar5 >> (bVar13 & 0x1f) ^ uVar5);
      local_8c = local_ac;
      local_88 = local_ac;
      if ((((uint)local_ac & 1) == 0) && (cVar3 = FUN_00733ff0(0xda,0,0), cVar3 != '\0')) {
        uVar8 = FUN_006eef60();
        uVar22 = CONCAT44(uVar8,0xda);
      }
      else {
        cVar3 = FUN_00733ff0(0xfe,0,0);
        puVar7 = local_8c;
        if (cVar3 == '\0') goto LAB_0071bcc4;
        uVar8 = FUN_006eef60();
        uVar22 = CONCAT44(uVar8,0xfe);
      }
    }
    else {
      if (puVar7 == (uint *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = (uint)puVar7 >> (bVar11 & 0x1f) ^ (uint)puVar7;
      uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
      local_ac = (uint *)(uVar5 >> (bVar13 & 0x1f) ^ uVar5);
      local_8c = local_ac;
      local_88 = local_ac;
      if ((((uint)local_ac & 1) == 0) && (cVar3 = FUN_00733ff0(0x1a,0,0), cVar3 != '\0')) {
        uVar8 = FUN_006eef60();
        uVar22 = CONCAT44(uVar8,0x1a);
      }
      else {
        cVar3 = FUN_00733ff0(0x10c,0,0);
        puVar7 = local_8c;
        if (cVar3 == '\0') goto LAB_0071bcc4;
        uVar8 = FUN_006eef60();
        uVar22 = CONCAT44(uVar8,0x10c);
      }
    }
    break;
  case 5:
    if ((param_4 == 0x2d) && (cVar3 = FUN_00733ff0(0x24,0,0), cVar3 != '\0')) {
      uVar8 = FUN_006eef60();
      uVar22 = CONCAT44(uVar8,0x24);
    }
    else {
      local_8c = local_88;
      cVar3 = FUN_00733ff0(0x10e,0,0);
      puVar7 = local_8c;
      if (cVar3 == '\0') goto LAB_0071bcc4;
      uVar8 = FUN_006eef60();
      uVar22 = CONCAT44(uVar8,0x10e);
    }
    break;
  default:
    FUN_00a112c0(1);
    puVar7 = local_88;
LAB_0071bcc4:
    puVar17 = DAT_00c71678;
    if (puVar7 == (uint *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar5 = (uint)local_88 >> ((byte)local_a8 & 0x1f) ^ (uint)local_88;
    uVar5 = uVar5 << ((byte)((ulonglong)local_a8 >> 0x20) & 0x1f) ^ uVar5;
    param_2 = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
    cVar3 = local_81;
    local_ac = param_2;
    local_88 = param_2;
    if (param_2 != (uint *)(((uint)param_2 / 0x28) * 0x28)) {
LAB_0071c2a5:
      puVar7 = (uint *)0x0;
      local_8c = local_c4;
      puVar17 = (uint *)0x0;
      if (cVar3 == '\0') goto LAB_0071c2bd;
      goto LAB_0071d8b7;
    }
    switch(local_e0) {
    case 1:
    case 5:
      if ((((param_4 == 0x2d) &&
           (uVar5 = local_c8[0x1e5], 0xc0 < (int)(local_c8[0x1e6] - uVar5 & 0xfffffff8))) &&
          (*(char *)(uVar5 + 0xc4) != '\0')) && (*(char *)(uVar5 + 0xc5) != '\0')) {
        *(undefined1 *)(uVar5 + 0xc4) = 0;
        local_c8[0x1e8] = local_c8[0x1e8] - 1;
        uVar8 = FUN_006eef60();
        piVar6 = (int *)FUN_00428b20(5,0x15e,in_ECX,&DAT_00c7b640,0,0x18,uVar8);
        (**(code **)(*piVar6 + 0xc))();
        puVar7 = (uint *)0x0;
        puVar17 = local_8c;
        goto LAB_0071d8b7;
      }
      uVar5 = local_c8[0x1e5];
      if (8 < (int)(local_c8[0x1e6] - uVar5 & 0xfffffff8)) {
        if ((*(char *)(uVar5 + 0xc) != '\0') && (*(char *)(uVar5 + 0xd) != '\0')) {
          *(undefined1 *)(uVar5 + 0xc) = 0;
          local_c8[0x1e8] = local_c8[0x1e8] - 1;
          uVar8 = FUN_006eef60();
          uVar22 = CONCAT44(uVar8,1);
          goto LAB_0071c15a;
        }
        goto LAB_0071c2a5;
      }
      local_8c = local_bc;
      break;
    case 2:
      uVar5 = local_c8[0x1e5];
      if (0x100 < (int)(local_c8[0x1e6] - uVar5 & 0xfffffff8)) {
        if ((*(char *)(uVar5 + 0x104) != '\0') && (*(char *)(uVar5 + 0x105) != '\0')) {
          *(undefined1 *)(uVar5 + 0x104) = 0;
          local_c8[0x1e8] = local_c8[0x1e8] - 1;
          uVar8 = FUN_006eef60();
          uVar22 = CONCAT44(uVar8,0x20);
          goto LAB_0071c15a;
        }
        goto LAB_0071c2a5;
      }
      local_8c = local_bc;
      break;
    case 3:
      uVar8 = FUN_006eef60();
      uVar22 = CONCAT44(uVar8,6);
      uVar8 = 10;
      goto LAB_0071daad;
    case 4:
      uVar5 = DAT_00c71678[0x6bb5];
      uVar10 = DAT_00c71678[0x6bb6] - uVar5 & 0xfffffff8;
      if (local_99 == '\0') {
        if (0x108 < (int)uVar10) {
          if ((*(char *)(uVar5 + 0x10c) != '\0') && (*(char *)(uVar5 + 0x10d) != '\0')) {
            *(undefined1 *)(uVar5 + 0x10c) = 0;
            puVar17 = puVar17 + 0x6bb8;
            *puVar17 = *puVar17 - 1;
            uVar8 = FUN_006eef60();
            uVar22 = CONCAT44(uVar8,0x21);
            goto LAB_0071c15a;
          }
          goto LAB_0071c2a5;
        }
        local_8c = local_bc;
      }
      else {
        if (0x2b0 < (int)uVar10) {
          if ((*(char *)(uVar5 + 0x2b4) != '\0') && (*(char *)(uVar5 + 0x2b5) != '\0')) {
            *(undefined1 *)(uVar5 + 0x2b4) = 0;
            puVar17 = puVar17 + 0x6bb8;
            *puVar17 = *puVar17 - 1;
            uVar8 = FUN_006eef60();
            uVar22 = CONCAT44(uVar8,0x56);
LAB_0071c15a:
            piVar6 = (int *)FUN_00428b20(5,0x15e,in_ECX,&DAT_00c7b640,0,uVar22);
            (**(code **)(*piVar6 + 0xc))();
            cVar3 = '\x01';
          }
          goto LAB_0071c2a5;
        }
        local_8c = local_bc;
      }
      break;
    default:
      FUN_00a112c0(1,"Unknown alt rock type %d\n");
      local_8c = local_bc;
    }
LAB_0071c2bd:
    puVar7 = local_8c;
    iVar4 = FUN_007e9020();
    if (iVar4 == 1) {
LAB_0071c784:
      puVar7 = local_8c;
      if ((int)local_8c < 2) {
        switch(local_e0) {
        case 1:
          iVar4 = FUN_007e9020();
          iVar4 = iVar4 + 1;
          if (iVar4 < 1) goto LAB_0071cf2a;
          do {
            FUN_00813520(&local_148,in_ECX,0x428c0000,0,0,0);
            FUN_006c2750(in_ECX,0,local_148,local_144);
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          local_94 = local_a0;
          local_88 = local_ac;
          puVar7 = local_8c;
          param_2 = local_ac;
          puVar17 = local_8c;
          break;
        case 2:
          FUN_00435c70();
          local_1c0 = 0;
          uStack_1bc = 10000;
          uVar8 = FUN_00407170();
          FUN_00703be0(in_ECX,0x42aa0000,0,0x3f800000,0,uVar8);
          FUN_00704360(in_ECX,0x42f00000,0,0,0);
          uVar5 = 0;
          if ((int)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa]) >> 2 == 0) goto LAB_0071cf2a;
          do {
            FUN_009b92c0();
            cVar3 = FUN_007c3320();
            if (cVar3 == '\0') {
              FUN_00417870();
              cVar3 = FUN_007dba30(local_1c0,uStack_1bc,uStack_1b8,uStack_1b4,local_1b0,uStack_1ac,
                                   uStack_1a8,uStack_1a4,local_1a0);
              if ((cVar3 == '\0') &&
                 (iVar4 = FUN_00417870(), fVar19 = *in_ECX - *(float *)(iVar4 + 0x33c),
                 fVar16 = in_ECX[1] - *(float *)(iVar4 + 0x340),
                 fVar16 * fVar16 + fVar19 * fVar19 < 10000.0)) {
                piVar6 = (int *)FUN_00417870();
                (**(code **)(*piVar6 + 0x20))(0x3f800000,0,0);
              }
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)((int)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa]) >> 2));
          local_94 = local_a0;
          local_88 = local_ac;
          puVar7 = local_8c;
          param_2 = local_ac;
          puVar17 = local_8c;
          break;
        case 3:
          uVar8 = FUN_006eef60();
          piVar6 = (int *)FUN_00428b20(0x1b,0,in_ECX,&DAT_00c7b640,0,0,uVar8);
          (**(code **)(*piVar6 + 0xc))();
          local_94 = local_a0;
          local_88 = local_ac;
          puVar7 = local_8c;
          param_2 = local_ac;
          puVar17 = local_8c;
          break;
        case 4:
          uVar8 = FUN_006eef60();
          if (local_99 == '\0') {
            piVar6 = (int *)FUN_00428b20(1000,0x16,in_ECX,&DAT_00c7b640,0,0,uVar8);
            piVar6[0xd] = 0;
            piVar6[0xe] = 0x2711;
            (**(code **)(*piVar6 + 0xc))();
            iVar4 = 0;
            do {
              puVar7 = (uint *)((float)iVar4 * 60.0 * 0.017453292);
              local_b0 = puVar7;
              FUN_0041d540();
              local_158 = (float)puVar7 * 10.0;
              auVar18 = ZEXT416(local_b0);
              FUN_0041d520();
              local_154 = auVar18._0_4_ * 10.0;
              uVar8 = FUN_006eef60();
              pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar20 = 0;
              uVar8 = FUN_00428b20(9,0,in_ECX,&local_158,0,0,uVar8);
              piVar6 = (int *)__RTDynamicCast(uVar8,uVar20,pTVar21);
              piVar6[0x105] = -0x3fc00000;
              piVar6[0x106] = 0x3dcccccd;
              piVar6[0xd] = 0;
              piVar6[0xe] = 0x2711;
              (**(code **)(*piVar6 + 0xc))();
              iVar4 = iVar4 + 1;
            } while (iVar4 < 6);
            local_94 = local_a0;
            local_88 = local_ac;
            puVar7 = local_8c;
            param_2 = local_ac;
            puVar17 = local_8c;
          }
          else {
            piVar6 = (int *)FUN_00428b20(1000,0x17,in_ECX,&DAT_00c7b640,0,0,uVar8);
            piVar6[0xd] = 0;
            piVar6[0xe] = 0x2711;
            (**(code **)(*piVar6 + 0xc))();
            iVar4 = 0;
            do {
              iVar9 = FUN_006eef60();
              local_90 = (uint *)(((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]
                                          ) * 2.3283064e-10 * 40.0 + ((float)iVar4 * 60.0 - 20.0)) *
                                 0.017453292);
              iVar9 = FUN_006eef60();
              local_c0 = (uint *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                  * 2.3283064e-10 * 9.0 + 2.0);
              puVar7 = local_90;
              FUN_0041d540();
              local_150 = (float)puVar7 * (float)local_c0;
              puVar7 = local_90;
              FUN_0041d520();
              local_14c = (float)puVar7 * (float)local_c0;
              FUN_006eef60();
              FUN_004d8b50();
              iVar4 = iVar4 + 1;
            } while (iVar4 < 6);
            local_94 = local_a0;
            local_88 = local_ac;
            puVar7 = local_8c;
            param_2 = local_ac;
            puVar17 = local_8c;
          }
          break;
        case 5:
          iVar4 = FUN_007e9020();
          iVar4 = iVar4 + 1;
          if (*(float *)(DAT_00c71678[0x60c0] + 0x7240) <= 0.0) {
            if (iVar4 < 1) goto LAB_0071cf2a;
            do {
              FUN_00813520(&local_168,in_ECX,0x428c0000,0,0,0);
              FUN_006c2750(in_ECX,0,local_168,local_164);
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
            local_94 = local_a0;
            local_88 = local_ac;
            puVar7 = local_8c;
            param_2 = local_ac;
            puVar17 = local_8c;
          }
          else {
            iVar9 = FUN_007e9020();
            if (iVar9 == 0) {
              if (param_4 == 0x2d) {
                if (iVar4 < 1) goto LAB_0071cf2a;
                do {
                  FUN_006ee440(0);
                  uVar8 = FUN_006eef60();
                  local_b0 = local_128;
                  local_160 = (float)local_128 + *in_ECX;
                  local_98 = local_124;
                  local_15c = (float)local_124 + in_ECX[1];
                  piVar6 = (int *)FUN_00428b20(0x366,0,&local_160,&local_128,0,0,uVar8);
                  fVar16 = (float)piVar6[0xdb];
                  if (fVar16 != 0.0) {
                    piVar6[0xd8] = (int)(((float)local_b0 * (float)piVar6[0xe7]) / fVar16 +
                                        (float)piVar6[0xd8]);
                    piVar6[0xd9] = (int)(((float)local_98 * (float)piVar6[0xe7]) / fVar16 +
                                        (float)piVar6[0xd9]);
                  }
                  piVar6[0x5a] = piVar6[0x5a] & 0xfffffffb;
                  piVar6[0x5b] = piVar6[0x5b];
                  piVar6[0x2d9] = 4;
                  (**(code **)(*piVar6 + 0xc))();
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
                local_94 = local_a0;
                local_88 = local_ac;
                puVar7 = local_8c;
                param_2 = local_ac;
                puVar17 = local_8c;
              }
              else {
                if (iVar4 < 1) goto LAB_0071cf2a;
                do {
                  FUN_00813520(local_1d0,in_ECX,0x428c0000,0,0,0);
                  FUN_0055cef0();
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
                local_94 = local_a0;
                local_88 = local_ac;
                puVar7 = local_8c;
                param_2 = local_ac;
                puVar17 = local_8c;
              }
            }
            else {
              if (iVar4 < 1) goto LAB_0071cf2a;
              do {
                FUN_00813520(local_1c8,in_ECX,0x428c0000,0,0,0);
                FUN_0055c4c0();
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
              local_94 = local_a0;
              local_88 = local_ac;
              puVar7 = local_8c;
              param_2 = local_ac;
              puVar17 = local_8c;
            }
          }
          break;
        default:
          FUN_00a112c0(1);
LAB_0071cf2a:
          local_94 = local_a0;
          local_88 = local_ac;
          puVar7 = local_8c;
          param_2 = local_ac;
          puVar17 = local_8c;
        }
      }
      else {
LAB_0071c2f2:
        local_94 = local_a0;
        local_88 = local_ac;
        param_2 = local_ac;
        puVar17 = local_8c;
      }
    }
    else {
      if (iVar4 != 2) {
        if (iVar4 == 3) goto LAB_0071c784;
        goto LAB_0071c2f2;
      }
      if (local_e0 == 2) {
        uVar8 = FUN_007e90f0();
        piVar6 = (int *)FUN_00428b20(5,0x46,in_ECX,&local_e8,0,0,uVar8);
        (**(code **)(*piVar6 + 0xc))();
        iVar4 = FUN_006eef60();
        fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        puVar17 = (uint *)(fVar16 + fVar16);
        local_b0 = puVar17;
        FUN_0041d540();
        auVar18 = ZEXT416(local_b0);
        local_98 = puVar17;
        FUN_0041d520();
        local_e4 = auVar18._0_4_ + auVar18._0_4_;
        local_e8 = (float)local_98 + (float)local_98;
        local_94 = local_a0;
        local_88 = local_ac;
        param_2 = local_ac;
        puVar17 = local_8c;
      }
      else if (local_e0 == 3) {
        uVar8 = FUN_007e90f0();
        piVar6 = (int *)FUN_00428b20(5,300,in_ECX,&local_e8,0,0,uVar8);
        (**(code **)(*piVar6 + 0xc))();
        iVar4 = FUN_006eef60();
        fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        puVar17 = (uint *)(fVar16 + fVar16);
        local_b0 = puVar17;
        FUN_0041d540();
        auVar18 = ZEXT416(local_b0);
        local_98 = puVar17;
        FUN_0041d520();
        local_e4 = auVar18._0_4_ + auVar18._0_4_;
        local_e8 = (float)local_98 + (float)local_98;
        local_94 = local_a0;
        local_88 = local_ac;
        param_2 = local_ac;
        puVar17 = local_8c;
      }
      else if (local_e0 == 4) {
        if (local_99 == '\0') {
          uVar5 = FUN_007e90f0();
          lVar23 = (ulonglong)uVar5 << 0x20;
LAB_0071c558:
          piVar6 = (int *)FUN_00428b20(5,10,in_ECX,&local_e8,0,lVar23);
          (**(code **)(*piVar6 + 0xc))();
        }
        else if ((*(char *)(DAT_00c7169c + 0x1e7) != '\0') ||
                (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (uint *)0x0)) &&
                 ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))
                ) {
          uVar8 = FUN_007e90f0();
          lVar23 = CONCAT44(uVar8,0xc);
          goto LAB_0071c558;
        }
        iVar4 = FUN_006eef60();
        fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        puVar17 = (uint *)(fVar16 + fVar16);
        local_b0 = puVar17;
        FUN_0041d540();
        auVar18 = ZEXT416(local_b0);
        local_98 = puVar17;
        FUN_0041d520();
        local_e4 = auVar18._0_4_ + auVar18._0_4_;
        local_e8 = (float)local_98 + (float)local_98;
        local_94 = local_a0;
        local_88 = local_ac;
        param_2 = local_ac;
        puVar17 = local_8c;
      }
      else {
        iVar4 = FUN_007e9020();
        local_bc = (uint *)(iVar4 + 1);
        if ((int)local_bc < 1) goto LAB_0071c2f2;
        local_94 = local_a0;
        param_2 = local_ac;
        do {
          iVar4 = FUN_006eef60();
          fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          puVar17 = (uint *)(fVar16 + fVar16);
          local_b0 = puVar17;
          FUN_0041d540();
          puVar7 = local_b0;
          local_98 = puVar17;
          FUN_0041d520();
          local_17c = (float)puVar7 + (float)puVar7;
          local_180 = (float)local_98 + (float)local_98;
          if (param_2 == (uint *)0x0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar5 = (uint)param_2 >> ((byte)local_a8 & 0x1f) ^ (uint)param_2;
          uVar5 = uVar5 << ((byte)((ulonglong)local_a8 >> 0x20) & 0x1f) ^ uVar5;
          param_2 = (uint *)(uVar5 >> ((byte)local_94 & 0x1f) ^ uVar5);
          local_ac = param_2;
          iVar4 = FUN_006eef60();
          fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          local_90 = (uint *)(fVar16 + fVar16);
          iVar4 = FUN_006eef60();
          local_c0 = (uint *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                              2.3283064e-10 * 10.0 + 5.0);
          puVar7 = local_90;
          FUN_0041d540();
          local_140 = (float)puVar7 * (float)local_c0 + *in_ECX;
          auVar18 = ZEXT416(local_90);
          FUN_0041d520();
          local_13c = auVar18._0_4_ * (float)local_c0 + in_ECX[1];
          piVar6 = (int *)FUN_00428b20(5,0x14,&local_140,&local_180,0,0,param_2);
          (**(code **)(*piVar6 + 0xc))();
          local_bc = (uint *)((int)local_bc + -1);
        } while (local_bc != (uint *)0x0);
        local_bc = (uint *)0x0;
        puVar7 = local_8c;
        puVar17 = local_8c;
        local_88 = param_2;
      }
    }
LAB_0071d8b7:
    local_8c = puVar17;
    local_c4 = (uint *)((int)puVar7 + -1);
    if ((int)local_c4 < 1) goto LAB_0071dac1;
    goto LAB_0071b5f0;
  }
LAB_0071daa3:
  uVar8 = 100;
LAB_0071daad:
  piVar6 = (int *)FUN_00428b20(5,uVar8,in_ECX,&DAT_00c7b640,0,uVar22);
  (**(code **)(*piVar6 + 0xc))();
LAB_0071dac1:
  if (((param_3 == '\0') && (local_d4 != 0)) &&
     (cVar3 = FUN_007706e0(0x248,0), puVar7 = local_ec, cVar3 != '\0')) {
    local_134 = 0x1100000007;
    local_12c = 0x15;
    cVar3 = FUN_007706e0(0x3b,0);
    local_d0 = 1;
    if (cVar3 != '\0') {
      local_d0 = 3;
    }
    do {
      if (puVar7 == (uint *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = (uint)puVar7 >> ((byte)local_134 & 0x1f) ^ (uint)puVar7;
      uVar5 = uVar5 << ((byte)((ulonglong)local_134 >> 0x20) & 0x1f) ^ uVar5;
      puVar7 = (uint *)(uVar5 >> ((byte)local_12c & 0x1f) ^ uVar5);
      local_138 = puVar7;
      if (puVar7 == (uint *)(((uint)puVar7 / 5) * 5)) {
        if (local_b8 == 0x1b) {
LAB_0071dc29:
          uVar8 = 0x10002;
        }
        else {
          FUN_007e90f0();
          fVar16 = (float)((double)(int)local_138 +
                          (double)(&DAT_00bacb00)[-((int)local_138 >> 0x1f)]) * 2.3283062e-10;
          if (fVar16 < 0.01) {
            uVar8 = 0x10003;
          }
          else {
            if (fVar16 < 0.04) goto LAB_0071dc29;
            if (fVar16 < 0.08) {
              uVar8 = 0x10004;
            }
            else if (0.33 <= fVar16) {
              uVar8 = 0x10000;
            }
            else {
              uVar8 = 0x10001;
            }
          }
        }
        puVar7 = local_138;
        FUN_005c93b0(uVar8,in_ECX,0);
      }
      local_d0 = local_d0 + -1;
    } while (local_d0 != 0);
  }
  local_98 = (uint *)FUN_009be140(0x2cd,local_ec,0);
  if (local_98 == (uint *)0x0) {
    return;
  }
  if (1 < (int)DAT_00c71678[0x9985]) {
    if (local_f0 == 0) {
      return;
    }
    puVar7 = DAT_00c71678 + 0x6eaa;
    local_90 = (uint *)0x0;
    if ((int)(DAT_00c71678[0x6eab] - *puVar7) >> 2 == 0) {
      return;
    }
    while( true ) {
      uVar5 = puVar7[1];
      if ((int)(uVar5 - *puVar7) >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        uVar5 = puVar7[1];
      }
      piVar6 = (int *)*puVar7;
      if (local_90 < (uint *)((int)(uVar5 - (int)piVar6) >> 2)) {
        piVar6 = piVar6 + (int)local_90;
      }
      iVar4 = *piVar6;
      local_98 = (uint *)iVar4;
      cVar3 = FUN_007706e0(0x2cd,0);
      if ((cVar3 != '\0') && (cVar3 = FUN_006a8fa0(), cVar3 != '\0')) break;
      puVar7 = DAT_00c71678 + 0x6eaa;
      local_90 = (uint *)((int)local_90 + 1);
      if ((uint *)((int)(DAT_00c71678[0x6eab] - *puVar7) >> 2) <= local_90) {
        return;
      }
    }
    if (iVar4 == 0) {
      return;
    }
  }
  local_11c = 0x1900000007;
  local_d0 = 0xc;
  if (local_ec == (uint *)0x0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar5 = (uint)local_ec >> 7 ^ (uint)local_ec;
  uVar5 = uVar5 << 0x19 ^ uVar5;
  uVar5 = uVar5 >> 0xc ^ uVar5;
  local_b0 = (uint *)(uVar5 % 3);
  if (uVar5 != 0) {
    uVar5 = uVar5 >> 7 ^ uVar5;
    for (iVar4 = ((uVar5 >> 0xc ^ uVar5) & 1) + (int)local_b0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(int *)((int)local_98 + 0x1370) = *(int *)((int)local_98 + 0x1370) + 1;
      FUN_00638e30();
    }
                    /* WARNING: Read-only address (ram,0x00bab690) is written */
    return;
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

