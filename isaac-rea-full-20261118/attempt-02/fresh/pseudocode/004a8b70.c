/* Static decompiler output; not original source. Address 0x004a8b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a8b70(void)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int in_ECX;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int local_188;
  uint local_184;
  uint local_17c;
  undefined4 local_178;
  float local_174;
  float local_170;
  undefined8 local_16c;
  float local_164;
  uint local_160;
  int local_15c;
  float local_158;
  uint local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  char local_135;
  undefined1 local_134 [4];
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined8 local_dc;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined1 *local_98;
  undefined4 local_94;
  undefined1 local_90;
  float local_8c [16];
  int local_4c [17];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0x28) == 0x2d) {
    return;
  }
  if ((*(int *)(in_ECX + 0xbc8) == 0x54) && (*(int *)(in_ECX + 0xbcc) == 10)) {
    return;
  }
  uVar2 = *(uint *)(in_ECX + 0xbd8);
  local_17c = uVar2 & 0xff;
  local_140 = uVar2 >> 8;
  local_184 = uVar2 >> 0x10 & 0xff;
  local_13c = (uint)*(byte *)(in_ECX + 0xbdc);
  uVar10 = local_140 & 0xff;
  local_160 = uVar10;
  if (local_17c == 0xff) {
    local_17c = FUN_006eef60();
    local_17c = local_17c % 0xb;
  }
  iVar5 = 0;
  local_150 = 0;
  local_144 = 6;
  local_15c = 4;
  local_174 = 3.0;
  local_170 = 0.0;
  local_135 = '\0';
  local_164 = 1.26117e-44;
  local_158 = 1.0;
  local_148 = 0x3f800000;
  local_14c = 0x3ecccccd;
  local_178 = 0x3f800000;
  if (DAT_00c7162c < 2) {
    iVar11 = 0;
    do {
      local_4c[iVar5] = iVar11;
      iVar11 = iVar11 + 5;
      local_8c[iVar5] = (float)iVar5 * 3.1415927;
      iVar5 = iVar5 + 1;
    } while (iVar11 < 0x50);
  }
  else {
    iVar5 = 0;
    do {
      auVar15._4_4_ = iVar5 + 1;
      auVar15._0_4_ = iVar5;
      auVar15._8_4_ = iVar5 + 2;
      auVar15._12_4_ = iVar5 + 3;
      auVar14 = pmulld(auVar15,_DAT_00bab470);
      local_8c[iVar5] = (float)iVar5 * 3.1415927;
      local_8c[iVar5 + 1] = (float)auVar15._4_4_ * 3.1415927;
      local_8c[iVar5 + 2] = (float)auVar15._8_4_ * 3.1415927;
      local_8c[iVar5 + 3] = (float)auVar15._12_4_ * 3.1415927;
      local_4c[iVar5] = (int)((-(uint)(auVar14._0_4_ < 0) & 1) + auVar14._0_4_) >> 1;
      local_4c[iVar5 + 1] = (int)((-(uint)(auVar14._4_4_ < 0) & 1) + auVar14._4_4_) >> 1;
      local_4c[iVar5 + 2] = (int)((-(uint)(auVar14._8_4_ < 0) & 1) + auVar14._8_4_) >> 1;
      local_4c[iVar5 + 3] = (int)((-(uint)(auVar14._12_4_ < 0) & 1) + auVar14._12_4_) >> 1;
      auVar14._4_4_ = iVar5 + 5;
      auVar14._0_4_ = iVar5 + 4;
      auVar14._8_4_ = iVar5 + 6;
      auVar14._12_4_ = iVar5 + 7;
      auVar15 = pmulld(auVar14,_DAT_00bab470);
      local_8c[iVar5 + 4] = (float)(iVar5 + 4) * 3.1415927;
      local_8c[iVar5 + 5] = (float)auVar14._4_4_ * 3.1415927;
      local_8c[iVar5 + 6] = (float)auVar14._8_4_ * 3.1415927;
      local_8c[iVar5 + 7] = (float)auVar14._12_4_ * 3.1415927;
      local_4c[iVar5 + 4] = (int)((-(uint)(auVar15._0_4_ < 0) & 1) + auVar15._0_4_) >> 1;
      local_4c[iVar5 + 5] = (int)((-(uint)(auVar15._4_4_ < 0) & 1) + auVar15._4_4_) >> 1;
      local_4c[iVar5 + 6] = (int)((-(uint)(auVar15._8_4_ < 0) & 1) + auVar15._8_4_) >> 1;
      local_4c[iVar5 + 7] = (int)((-(uint)(auVar15._12_4_ < 0) & 1) + auVar15._12_4_) >> 1;
      iVar5 = iVar5 + 8;
    } while (iVar5 < 0x10);
  }
  local_16c = 0;
  cVar4 = (char)local_140;
  switch(local_17c) {
  case 0:
    local_188 = 0x12;
    local_144 = 0x14;
    local_15c = 1;
    if (uVar10 == 0xff) {
      uVar10 = 2;
    }
    local_174 = 2.5;
    local_135 = '\x01';
    local_148 = 0x40000000;
    local_14c = 0x40000000;
    local_150 = 0x40000000;
    local_178 = 0x40400000;
    local_154 = 0x8000000;
    local_158 = 3.0;
    local_160 = uVar10;
    break;
  case 1:
    local_188 = 0x19;
    local_144 = 8;
    local_15c = 1;
    local_174 = 4.0;
    local_148 = 0x40000000;
    local_14c = 0x40333333;
    local_150 = 0x40000000;
    local_154 = 2;
    goto LAB_004a9349;
  case 2:
    local_188 = 5;
    local_144 = 6;
    local_174 = 4.5;
    local_15c = 1;
    local_4c[0] = 0;
    local_8c[0] = 0.3926991;
    local_148 = 0x40266666;
    local_14c = 0x40266666;
    local_150 = 0x40266666;
    local_154 = 0x800000;
    goto LAB_004a9349;
  case 3:
    iVar6 = 0;
    local_144 = 1;
    local_188 = 0x19;
    iVar11 = 0;
    local_174 = 4.0;
    local_15c = 0xc;
    iVar5 = 0;
    do {
      *(int *)((int)local_4c + iVar11) = iVar6;
      *(int *)((int)local_4c + iVar11 + 0xc) = iVar6;
      iVar6 = iVar6 + 10;
      *(undefined4 *)((int)local_4c + iVar11 + 0x18) = *(undefined4 *)((int)local_4c + iVar11);
      fVar13 = (float)iVar5 * 1.0471976;
      *(undefined4 *)((int)local_4c + iVar11 + 0x24) = *(undefined4 *)((int)local_4c + iVar11);
      *(float *)((int)local_8c + iVar11) = fVar13;
      *(float *)((int)local_8c + iVar11 + 0xc) = fVar13 + 3.1415927;
      *(float *)((int)local_8c + iVar11 + 0x18) = fVar13 + 1.5707964;
      *(float *)((int)local_8c + iVar11 + 0x24) = fVar13 + 3.1415927 + 1.5707964;
      iVar11 = iVar11 + 4;
      iVar5 = iVar5 + 1;
    } while (iVar11 < 0xc);
    if (cVar4 == -1) {
      uVar10 = 3;
    }
    local_148 = 0x4059999a;
    local_14c = 0x4059999a;
    local_150 = 0x4059999a;
    local_158 = 1.0;
    local_154 = 0;
    local_160 = uVar10;
    break;
  case 4:
    local_188 = 0x14;
    local_13c = local_13c + 3;
    local_144 = 0x14;
    local_15c = 1;
    if (cVar4 == -1) {
      uVar10 = 4;
    }
    local_174 = 5.0;
    local_148 = 0x4019999a;
    local_14c = 0x4019999a;
    local_150 = 0x4019999a;
    local_154 = 0x20;
    local_158 = 1.0;
    local_160 = uVar10;
    break;
  case 5:
    local_13c = local_13c + 2;
    local_188 = 0x14;
    local_144 = 10;
    if (cVar4 == -1) {
      uVar10 = 2;
    }
    local_15c = 1;
    local_135 = '\x01';
    local_148 = 0x40666666;
    local_14c = 0x40666666;
    local_150 = 0x40666666;
    local_178 = 0x400ccccd;
    local_154 = 0x400000;
    local_158 = 2.2;
    local_160 = uVar10;
    break;
  case 6:
    local_150 = 0x40733333;
    local_154 = 0x800;
    goto LAB_004a9111;
  case 7:
    local_150 = 0x40800000;
    local_154 = 0x1000;
LAB_004a9111:
    uVar7 = 2;
    local_174 = 5.0;
    local_144 = 0xe;
    local_188 = 0x19;
LAB_004a912d:
    local_15c = 1;
    if (cVar4 == -1) {
      uVar10 = uVar7;
    }
    local_158 = 1.0;
    local_160 = uVar10;
    local_14c = local_150;
    local_148 = local_150;
    break;
  case 8:
    local_13c = local_13c + 4;
    local_188 = 10;
    local_150 = 0x40266666;
    local_144 = 10;
    local_174 = 4.0;
    uVar7 = 3;
    local_154 = 0x200000;
    goto LAB_004a912d;
  case 9:
    local_188 = 0x1e;
    local_13c = local_13c + 2;
    local_144 = 0xe;
    local_174 = 4.0;
    local_148 = 0x40266666;
    local_14c = 0x40266666;
    local_150 = 0x40266666;
    goto LAB_004a933d;
  case 10:
    local_15c = 1;
    local_188 = 0x12;
    iVar5 = FUN_006be840();
    local_158 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
    local_164 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
    fVar13 = local_158 * local_158 + local_164 * local_164;
    FUN_00435a50();
    if (0.0 < fVar13) {
      local_158 = local_158 * (1.0 / fVar13);
      local_164 = local_164 * (1.0 / fVar13);
    }
    local_174 = local_164 * 4.0;
    if ((char)local_140 == -1) {
      uVar10 = 4;
    }
    local_164 = 7.00649e-45;
    local_170 = local_158 * 4.0;
    local_148 = 0x40666666;
    local_14c = 0x40666666;
    local_150 = 0x40666666;
    local_158 = 1.0;
    local_154 = 0;
    local_160 = uVar10;
    break;
  default:
    local_188 = 10;
LAB_004a933d:
    local_154 = 0;
LAB_004a9349:
    local_135 = '\0';
    local_164 = 1.26117e-44;
    local_178 = 0x3f800000;
    if (uVar10 == 0xff) {
      local_135 = '\0';
      local_164 = 1.26117e-44;
      local_178 = 0x3f800000;
      local_160 = 1;
    }
  }
  uVar10 = local_144;
  local_140 = 0;
  iVar5 = 4;
  if (*(int *)(in_ECX + 0x28) == 0x19c) {
    iVar5 = 1;
  }
  bVar12 = false;
  iVar11 = 0;
  local_16c._4_4_ = ((float)(int)local_13c / 255.0) * 6.2831855;
  local_16c._0_4_ = 0;
  do {
    iVar6 = (uVar2 >> 0x18) - local_4c[iVar11];
    local_144 = iVar6 / (iVar5 * local_188);
    if (iVar6 % (iVar5 * local_188) == 0) {
      local_134[0] = 1;
      local_130 = 0;
      uStack_12c = 0;
      uStack_128 = 0;
      uStack_124 = 0x3f800000;
      local_120 = 1.0;
      iVar6 = FUN_006eef60();
      local_e8 = 0;
      local_e4 = 0;
      local_e0 = 0;
      local_bc = 0xc47a0000;
      local_b8 = 0;
      local_ac = 0;
      local_d4 = DAT_00c7b640;
      local_cc = DAT_00c7b640;
      local_c4 = DAT_00c7b640;
      local_a8 = 0x1e;
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      local_98 = &DAT_bf800000;
      local_94 = 0;
      local_90 = 0;
      local_130 = 0x40a00000;
      local_11c = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                  * 3.1415927;
      local_118 = 0x3f800000;
      uStack_114 = 0x3ba3d70a;
      uStack_110 = 0x3f8147ae;
      uStack_10c = 0x3f800000;
      local_108 = 0x3f800000;
      uStack_104 = 0x3f800000;
      uStack_100 = 0x3f800000;
      uStack_fc = 0x3f800000;
      local_f8 = 0;
      uStack_f4 = 0;
      uStack_f0 = 0;
      uStack_ec = 0;
      local_dc = 0;
      local_d0 = DAT_00c7b644;
      local_c8 = DAT_00c7b644;
      local_c0 = DAT_00c7b644;
      local_b4 = 0;
      uVar7 = FUN_006eef60();
      uStack_128 = 0xbd75c28f;
      uStack_12c = 0xc04ccccd;
      iVar6 = (int)((ulonglong)uVar7 % 0xffffffff);
      local_dc._0_4_ = (uint)local_dc | local_154;
      uStack_ec = 0x3f800000;
      local_120 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                  + 1.5;
      local_cc = *(undefined4 *)(in_ECX + 0x33c);
      local_c8 = *(undefined4 *)(in_ECX + 0x340);
      local_11c = local_16c._4_4_ + local_8c[iVar11];
      local_f8 = local_148;
      uStack_f4 = local_14c;
      uStack_f0 = local_150;
      if (local_135 != '\0') {
        if ((local_144 & 1) == 0) {
          local_dc._0_4_ = (uint)local_dc | 0x80000;
          local_f8 = local_178;
          uStack_f4 = local_158;
          uStack_f0 = local_158;
        }
        else {
          local_dc._0_4_ = (uint)local_dc | 0x40000;
        }
      }
      local_dc = CONCAT44(local_dc._4_4_ | local_140,(uint)local_dc);
      if (local_164 == 1.26117e-44) {
        local_170 = (float)(int)uVar10;
      }
      FUN_006cb2e0((undefined4 *)(in_ECX + 0x33c),&local_174,local_164,local_134);
      bVar12 = true;
    }
    uVar7 = local_160;
    iVar11 = iVar11 + 1;
  } while (iVar11 < local_15c);
  if (!bVar12) goto LAB_004a97bc;
  if (*(int *)(in_ECX + 0x28) == 0x19c) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar8 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar8 = *(byte **)pbVar3;
      }
      pcVar9 = "Blink";
      do {
        bVar1 = *pbVar8;
        bVar12 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_004a9717:
          uVar10 = -(uint)bVar12 | 1;
          goto LAB_004a971c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar12 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_004a9717;
        pbVar8 = pbVar8 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar10 = 0;
LAB_004a971c:
      if ((uVar10 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_004a9753;
    }
    cVar4 = FUN_0040a5d0("Blink",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_004a9753:
  uVar7 = uVar7 - 1;
  if ((int)uVar7 < 1) {
    uVar10 = FUN_006eef60();
    if (uVar10 % 100 < local_184) {
      local_184 = local_184 - 10;
    }
    else {
      do {
        uVar10 = FUN_006eef60();
      } while (uVar10 % 0xb == local_17c);
      local_184 = 0x1e;
      local_13c = FUN_006eef60();
      local_13c = local_13c % 0xff;
      local_17c = uVar10 % 0xb;
    }
    uVar7 = 0xff;
  }
LAB_004a97bc:
  *(uint *)(in_ECX + 0xbdc) = local_13c & 0xff;
  *(uint *)(in_ECX + 0xbd8) =
       ((((uVar2 >> 0x18) + 1 & 0xff) << 8 | local_184 & 0xff) << 8 | uVar7 & 0xff) << 8 | local_17c
  ;
                    /* WARNING: Read-only address (ram,0x00bab470) is written */
  return;
}

