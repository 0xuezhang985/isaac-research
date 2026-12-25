/* Static decompiler output; not original source. Address 0x008c66a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008c66a0(void)

{
  float fVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *******pppppppuVar7;
  float *in_ECX;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float local_248 [8];
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 local_220;
  float local_21c [8];
  undefined4 local_1fc;
  undefined4 uStack_1f8;
  undefined4 local_1f4;
  float local_1f0 [8];
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  float local_1b4;
  undefined8 local_1b0;
  float local_1a8;
  uint *local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  float *local_16c;
  uint local_168;
  float *local_164;
  float local_160;
  float local_15c;
  float *local_158;
  float *local_154;
  uint *local_150;
  float *local_14c;
  float local_148;
  float local_144;
  undefined4 ******local_140 [3];
  undefined1 local_134 [8];
  float local_12c;
  undefined1 local_128 [260];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0577e;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_19c = *(float *)(DAT_00c72a20 + 0x44) + *in_ECX;
  local_198 = *(float *)(DAT_00c72a20 + 0x48) + in_ECX[1];
  puVar2 = &stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x111) != '\0') {
    if (*(char *)(in_ECX + 0x1e) == '\0') {
      FUN_0040a030(&local_19c,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a030(&local_19c,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_19c,&DAT_00c7b640,&DAT_00c7b640);
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  fVar12 = 0.0;
  local_14c = (float *)(DAT_00c7169c + 0x2a670);
  fVar10 = in_ECX[0xd1];
  fVar16 = 1.0;
  fVar13 = 0.5;
  fVar14 = *(float *)(DAT_00c72a20 + 0x44) + *in_ECX;
  fVar15 = *(float *)(DAT_00c72a20 + 0x48) + in_ECX[1];
  if ((int)in_ECX[0xd3] < (int)fVar10) {
    fVar14 = fVar14 + 60.0;
    fVar15 = fVar15 + 142.0;
    local_168 = ((int)fVar10 - (int)in_ECX[0xd3]) * 4;
    local_16c = (float *)(local_168 - 4);
    local_148 = fVar15;
    local_144 = fVar14;
    if ((int)local_16c < (int)local_168) {
      fVar10 = 80.0;
      local_160 = 0.0;
      do {
        if ((int)in_ECX[0xd8] - (int)in_ECX[0xd7] >> 2 <= (int)local_16c) break;
        local_154 = (float *)((int)in_ECX[0xd7] + (int)local_16c * 4);
        _Find_lower_bound<>(&local_1b0,local_154);
        fVar1 = local_1a8;
        if (((*(char *)((int)local_1a8 + 0xd) == '\0') &&
            ((uint)*(float *)((int)local_1a8 + 0x10) <= (uint)*local_154)) &&
           (local_1a8 != *local_14c)) {
          uVar3 = (uint)local_16c & 0x80000001;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
          }
          fVar9 = (float)(int)uVar3 * fVar10;
          uVar3 = (uint)local_16c & 0x80000003;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
          }
          local_1a0 = (uint *)(DAT_00c7169c + 0x14);
          local_150 = (uint *)((int)local_1a8 + 0x18);
          pfVar11 = (float *)((float)((int)uVar3 / 2) * fVar10);
          local_194 = fVar9;
          local_154 = pfVar11;
          iVar4 = FUN_00695030(*(undefined4 *)((int)local_1a8 + 0x18),
                               *(undefined4 *)((int)local_1a8 + 0x1c));
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xe8) == '\0')) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_0092b1e0();
          }
          if (in_ECX[0xd2] == local_160) {
            fVar13 = fVar16;
          }
          local_1f0[0] = 1.0;
          local_1f0[1] = 1.0;
          local_1f0[2] = 1.0;
          local_1d0 = 0;
          uStack_1cc = 0;
          local_1c8 = 0;
          if (in_ECX + 0x71 != local_1f0) {
            in_ECX[0x75] = 0.0;
            in_ECX[0x76] = 0.0;
            in_ECX[0x77] = 0.0;
            in_ECX[0x78] = 0.0;
            in_ECX[0x71] = 1.0;
            in_ECX[0x72] = 1.0;
            in_ECX[0x73] = 1.0;
            in_ECX[0x74] = fVar13;
            in_ECX[0x79] = 0.0;
            in_ECX[0x7a] = 0.0;
            in_ECX[0x7b] = 0.0;
            fVar9 = local_194;
          }
          local_1f0[3] = fVar13;
          if (iVar4 < 1) {
            if (in_ECX[0x54] != 0.0) {
              if (*(int *)((int)in_ECX[0x53] + 0x80) < 6) {
                FUN_00a112c0();
                fVar12 = 0.0;
                fVar14 = local_144;
                fVar15 = local_148;
                if (*(int *)((int)in_ECX[0x53] + 0x80) < 6) goto LAB_008c6d94;
              }
              fVar10 = in_ECX[0x54];
              local_150 = *(uint **)((int)fVar10 + 0x4c);
              if (((fVar10 == 0.0) || ((int)local_150 < 0)) ||
                 (*(int *)((int)fVar10 + 0x1c) <= (int)local_150)) {
                FUN_00a112c0(0x10);
              }
              *(undefined4 *)((int)in_ECX[0x55] + (int)local_150 * 4) = 0;
              FUN_00408b90();
              fVar12 = 0.0;
              fVar14 = local_144;
              fVar15 = local_148;
            }
LAB_008c6d94:
            local_15c = fVar14 + local_194 + fVar12;
            local_158 = (float *)(fVar15 + (float)local_154 + fVar12);
            if (*(char *)((int)in_ECX + 0x225) != '\0') {
              if (*(char *)(in_ECX + 99) == '\0') {
                if (((in_ECX[0x54] != 0.0) && (5 < *(int *)((int)in_ECX[0x53] + 0x80))) &&
                   (iVar4 = *(int *)((int)in_ECX[0x54] + 0x4c), -1 < iVar4)) {
                  FUN_00409120(&local_15c,*(undefined4 *)((int)in_ECX[0x55] + iVar4 * 4),
                               &DAT_00c7b640,&DAT_00c7b640,in_ECX[0x53]);
                  fVar12 = 0.0;
                  fVar14 = local_144;
                  fVar15 = local_148;
                }
                if (((in_ECX[0x5c] != 0.0) &&
                    (fVar10 = in_ECX[0x5b], 5 < *(int *)((int)fVar10 + 0x80))) &&
                   (iVar4 = *(int *)((int)in_ECX[0x5c] + 0x4c), -1 < iVar4)) {
                  fVar14 = in_ECX[0x5d];
                  goto LAB_008c6eff;
                }
              }
              else {
                if (((in_ECX[0x5c] != 0.0) && (5 < *(int *)((int)in_ECX[0x5b] + 0x80))) &&
                   (iVar4 = *(int *)((int)in_ECX[0x5c] + 0x4c), -1 < iVar4)) {
                  FUN_00409120(&local_15c,*(undefined4 *)((int)in_ECX[0x5d] + iVar4 * 4),
                               &DAT_00c7b640,&DAT_00c7b640,in_ECX[0x5b]);
                  fVar12 = 0.0;
                  fVar14 = local_144;
                  fVar15 = local_148;
                }
                if (((in_ECX[0x54] != 0.0) &&
                    (fVar10 = in_ECX[0x53], 5 < *(int *)((int)fVar10 + 0x80))) &&
                   (iVar4 = *(int *)((int)in_ECX[0x54] + 0x4c), -1 < iVar4)) {
                  fVar14 = in_ECX[0x55];
LAB_008c6eff:
                  uVar17 = CONCAT44(fVar10,&DAT_00c7b640);
                  uVar6 = *(undefined4 *)((int)fVar14 + iVar4 * 4);
                  pfVar11 = &local_15c;
LAB_008c6f13:
                  FUN_00409120(pfVar11,uVar6,&DAT_00c7b640,uVar17);
                  goto LAB_008c6f19;
                }
              }
            }
LAB_008c6f2c:
            fVar16 = 1.0;
          }
          else {
            if ((*(int *)((int)fVar1 + 0x178) == 0) || (*(char *)((int)fVar1 + 0x17c) == '\0')) {
              local_1a0 = *(uint **)((int)fVar1 + 0x7c);
              if (in_ECX[0x54] != 0.0) {
                if (*(int *)((int)in_ECX[0x53] + 0x80) < 4) {
                  FUN_00a112c0();
                  fVar12 = 0.0;
                  fVar14 = local_144;
                  fVar15 = local_148;
                  if (*(int *)((int)in_ECX[0x53] + 0x80) < 4) goto LAB_008c6b3e;
                }
                fVar10 = in_ECX[0x54];
                local_150 = *(uint **)((int)fVar10 + 0x44);
                if (((fVar10 == 0.0) || ((int)local_150 < 0)) ||
                   (*(int *)((int)fVar10 + 0x1c) <= (int)local_150)) {
                  FUN_00a112c0(0x10);
                }
                *(undefined4 *)((int)in_ECX[0x55] + (int)local_150 * 4) = 0;
                FUN_00408b90();
                fVar12 = 0.0;
                fVar14 = local_144;
                fVar15 = local_148;
              }
LAB_008c6b3e:
              local_19c = fVar14 + local_194 + fVar12;
              local_198 = fVar15 + (float)local_154 + fVar12;
              if (*(char *)((int)in_ECX + 0x225) != '\0') {
                if (*(char *)(in_ECX + 99) == '\0') {
                  if (((in_ECX[0x54] != 0.0) && (3 < *(int *)((int)in_ECX[0x53] + 0x80))) &&
                     (iVar4 = *(int *)((int)in_ECX[0x54] + 0x44), -1 < iVar4)) {
                    FUN_00409120(&local_19c,*(undefined4 *)((int)in_ECX[0x55] + iVar4 * 4),
                                 &DAT_00c7b640,&DAT_00c7b640,in_ECX[0x53]);
                    fVar12 = 0.0;
                    fVar14 = local_144;
                    fVar15 = local_148;
                  }
                  if (((in_ECX[0x5c] != 0.0) && (3 < *(int *)((int)in_ECX[0x5b] + 0x80))) &&
                     (iVar4 = *(int *)((int)in_ECX[0x5c] + 0x44), -1 < iVar4)) {
                    uVar17 = CONCAT44(in_ECX[0x5b],&DAT_00c7b640);
                    uVar6 = *(undefined4 *)((int)in_ECX[0x5d] + iVar4 * 4);
                    pfVar11 = &local_19c;
                    goto LAB_008c6f13;
                  }
                }
                else {
                  if (((in_ECX[0x5c] != 0.0) && (3 < *(int *)((int)in_ECX[0x5b] + 0x80))) &&
                     (iVar4 = *(int *)((int)in_ECX[0x5c] + 0x44), -1 < iVar4)) {
                    FUN_00409120(&local_19c,*(undefined4 *)((int)in_ECX[0x5d] + iVar4 * 4),
                                 &DAT_00c7b640,&DAT_00c7b640,in_ECX[0x5b]);
                    fVar12 = 0.0;
                    fVar14 = local_144;
                    fVar15 = local_148;
                  }
                  if (((in_ECX[0x54] != 0.0) && (3 < *(int *)((int)in_ECX[0x53] + 0x80))) &&
                     (iVar4 = *(int *)((int)in_ECX[0x54] + 0x44), -1 < iVar4)) {
                    uVar17 = CONCAT44(in_ECX[0x53],&DAT_00c7b640);
                    uVar6 = *(undefined4 *)((int)in_ECX[0x55] + iVar4 * 4);
                    pfVar11 = &local_19c;
                    goto LAB_008c6f13;
                  }
                }
              }
              goto LAB_008c6f2c;
            }
            local_190 = fVar14 + fVar9 + fVar12 + 21.0;
            local_18c = (fVar15 + (float)pfVar11 + fVar12) - 30.0;
            if (((local_150 != (uint *)0x0) && (uVar3 = local_150[0x58], uVar3 != 0)) &&
               (*(char *)(uVar3 + 0xef9) != '\0')) {
              FUN_0040a690(uVar3 + 0xe08,local_150[0x19]);
              FUN_004073d0();
              *(undefined4 *)(uVar3 + 0xe8c) = DAT_00c3793c;
              *(undefined4 *)(uVar3 + 0xe90) = DAT_00c37940;
              FUN_0040a0d0(&local_190,&DAT_00c7b640,&DAT_00c7b640);
LAB_008c6f19:
              fVar12 = 0.0;
              fVar14 = local_144;
              fVar15 = local_148;
              goto LAB_008c6f2c;
            }
          }
          fVar13 = 0.5;
          fVar10 = 80.0;
        }
        local_160 = (float)((int)local_160 + 1);
        local_16c = (float *)((int)local_16c + 1);
      } while ((int)local_16c < (int)local_168);
    }
  }
  else {
    fVar14 = fVar14 + 42.0;
    fVar15 = fVar15 + 120.0;
    local_168 = (int)fVar10 * 0x10;
    local_158 = (float *)(local_168 + 0x10);
    local_148 = fVar14;
    local_144 = fVar15;
    if ((int)local_168 < (int)local_158) {
      fVar10 = 40.0;
      local_16c = (float *)0x0;
      do {
        if ((int)in_ECX[0xd5] - (int)in_ECX[0xd4] >> 2 <= (int)local_168) break;
        local_150 = (uint *)((int)in_ECX[0xd4] + local_168 * 4);
        _Find_lower_bound<>(local_134,local_150);
        fVar1 = local_12c;
        if (((*(char *)((int)local_12c + 0xd) == '\0') &&
            (*(uint *)((int)local_12c + 0x10) <= *local_150)) && (local_12c != *local_14c)) {
          uVar3 = local_168 & 0x80000003;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
          }
          fVar9 = (float)(int)uVar3 * fVar10;
          uVar3 = local_168 & 0x8000000f;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
          }
          local_164 = (float *)((int)local_12c + 0x18);
          local_1a0 = (uint *)((*(int *)((int)local_12c + 0x18) << 0xc |
                               *(uint *)((int)local_12c + 0x1c)) << 8);
          local_154 = (float *)(DAT_00c7169c + 0xf78);
          fVar10 = (float)((int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2) * fVar10;
          local_194 = fVar10;
          local_160 = fVar9;
          local_150 = local_1a0;
          FUN_004288a0(&uStack_1bc,&local_150);
          if ((*(char *)((int)local_1b4 + 0xd) != '\0') ||
             (fVar8 = local_1b4, (int)local_1a0 < *(int *)((int)local_1b4 + 0x10))) {
            fVar8 = *local_154;
          }
          if (fVar8 == *local_154) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)((int)fVar8 + 0x14);
          }
          if ((float *)in_ECX[0xd2] == local_16c) {
            fVar13 = fVar16;
          }
          local_21c[0] = 1.0;
          local_21c[1] = 1.0;
          local_21c[2] = 1.0;
          local_1fc = 0;
          uStack_1f8 = 0;
          local_1f4 = 0;
          if (in_ECX + 0x71 != local_21c) {
            in_ECX[0x75] = 0.0;
            in_ECX[0x76] = 0.0;
            in_ECX[0x77] = 0.0;
            in_ECX[0x78] = 0.0;
            in_ECX[0x71] = 1.0;
            in_ECX[0x72] = 1.0;
            in_ECX[0x73] = 1.0;
            in_ECX[0x74] = fVar13;
            in_ECX[0x79] = 0.0;
            in_ECX[0x7a] = 0.0;
            in_ECX[0x7b] = 0.0;
            fVar9 = local_160;
          }
          local_21c[3] = fVar13;
          if (iVar4 < 1) {
            if (in_ECX[0x54] != 0.0) {
              if (*(int *)((int)in_ECX[0x53] + 0x80) < 6) {
                FUN_00a112c0();
                fVar12 = 0.0;
                fVar14 = local_148;
                fVar15 = local_144;
                if (*(int *)((int)in_ECX[0x53] + 0x80) < 6) goto LAB_008c7578;
              }
              fVar10 = in_ECX[0x54];
              local_164 = *(float **)((int)fVar10 + 0x4c);
              if (((fVar10 == 0.0) || ((int)local_164 < 0)) ||
                 (*(int *)((int)fVar10 + 0x1c) <= (int)local_164)) {
                FUN_00a112c0(0x10);
              }
              *(undefined4 *)((int)in_ECX[0x55] + (int)local_164 * 4) = 0;
              FUN_00408b90();
              fVar12 = 0.0;
              fVar14 = local_148;
              fVar15 = local_144;
            }
LAB_008c7578:
            local_190 = local_160 + fVar14 + fVar12;
            local_18c = local_194 + fVar15 + fVar12;
            if (*(char *)((int)in_ECX + 0x225) != '\0') {
              if (*(char *)(in_ECX + 99) == '\0') {
                if (((in_ECX[0x54] != 0.0) && (5 < *(int *)((int)in_ECX[0x53] + 0x80))) &&
                   (iVar4 = *(int *)((int)in_ECX[0x54] + 0x4c), -1 < iVar4)) {
                  FUN_00409120(&local_190,*(undefined4 *)((int)in_ECX[0x55] + iVar4 * 4),
                               &DAT_00c7b640,&DAT_00c7b640,in_ECX[0x53]);
                  fVar12 = 0.0;
                  fVar14 = local_148;
                  fVar15 = local_144;
                }
                if (((in_ECX[0x5c] != 0.0) &&
                    (fVar10 = in_ECX[0x5b], 5 < *(int *)((int)fVar10 + 0x80))) &&
                   (iVar4 = *(int *)((int)in_ECX[0x5c] + 0x4c), -1 < iVar4)) {
                  fVar14 = in_ECX[0x5d];
                  goto LAB_008c76e5;
                }
              }
              else {
                if (((in_ECX[0x5c] != 0.0) && (5 < *(int *)((int)in_ECX[0x5b] + 0x80))) &&
                   (iVar4 = *(int *)((int)in_ECX[0x5c] + 0x4c), -1 < iVar4)) {
                  FUN_00409120(&local_190,*(undefined4 *)((int)in_ECX[0x5d] + iVar4 * 4),
                               &DAT_00c7b640,&DAT_00c7b640,in_ECX[0x5b]);
                  fVar12 = 0.0;
                  fVar14 = local_148;
                  fVar15 = local_144;
                }
                if (((in_ECX[0x54] != 0.0) &&
                    (fVar10 = in_ECX[0x53], 5 < *(int *)((int)fVar10 + 0x80))) &&
                   (iVar4 = *(int *)((int)in_ECX[0x54] + 0x4c), -1 < iVar4)) {
                  fVar14 = in_ECX[0x55];
LAB_008c76e5:
                  uVar17 = CONCAT44(fVar10,&DAT_00c7b640);
                  uVar6 = *(undefined4 *)((int)fVar14 + iVar4 * 4);
                  pfVar11 = &local_190;
LAB_008c76f9:
                  FUN_00409120(pfVar11,uVar6,&DAT_00c7b640,uVar17);
                  goto LAB_008c76ff;
                }
              }
            }
LAB_008c7712:
            fVar16 = 1.0;
          }
          else {
            if ((*(int *)((int)fVar1 + 0x178) == 0) || (*(char *)((int)fVar1 + 0x17c) == '\0')) {
              local_150 = *(uint **)((int)fVar1 + 0x7c);
              if (in_ECX[0x54] != 0.0) {
                if (*(int *)((int)in_ECX[0x53] + 0x80) < 6) {
                  FUN_00a112c0();
                  fVar12 = 0.0;
                  fVar14 = local_148;
                  fVar15 = local_144;
                  if (*(int *)((int)in_ECX[0x53] + 0x80) < 6) goto LAB_008c7320;
                }
                fVar10 = in_ECX[0x54];
                local_164 = *(float **)((int)fVar10 + 0x4c);
                if (((fVar10 == 0.0) || ((int)local_164 < 0)) ||
                   (*(int *)((int)fVar10 + 0x1c) <= (int)local_164)) {
                  FUN_00a112c0(0x10);
                }
                *(undefined4 *)((int)in_ECX[0x55] + (int)local_164 * 4) = 0;
                FUN_00408b90();
                fVar12 = 0.0;
                fVar14 = local_148;
                fVar15 = local_144;
              }
LAB_008c7320:
              local_19c = local_160 + fVar14 + fVar12;
              local_198 = local_194 + fVar15 + fVar12;
              if (*(char *)((int)in_ECX + 0x225) != '\0') {
                if (*(char *)(in_ECX + 99) == '\0') {
                  if (((in_ECX[0x54] != 0.0) && (5 < *(int *)((int)in_ECX[0x53] + 0x80))) &&
                     (iVar4 = *(int *)((int)in_ECX[0x54] + 0x4c), -1 < iVar4)) {
                    FUN_00409120(&local_19c,*(undefined4 *)((int)in_ECX[0x55] + iVar4 * 4),
                                 &DAT_00c7b640,&DAT_00c7b640,in_ECX[0x53]);
                    fVar12 = 0.0;
                    fVar14 = local_148;
                    fVar15 = local_144;
                  }
                  if (((in_ECX[0x5c] != 0.0) && (5 < *(int *)((int)in_ECX[0x5b] + 0x80))) &&
                     (iVar4 = *(int *)((int)in_ECX[0x5c] + 0x4c), -1 < iVar4)) {
                    uVar17 = CONCAT44(in_ECX[0x5b],&DAT_00c7b640);
                    uVar6 = *(undefined4 *)((int)in_ECX[0x5d] + iVar4 * 4);
                    pfVar11 = &local_19c;
                    goto LAB_008c76f9;
                  }
                }
                else {
                  if (((in_ECX[0x5c] != 0.0) && (5 < *(int *)((int)in_ECX[0x5b] + 0x80))) &&
                     (iVar4 = *(int *)((int)in_ECX[0x5c] + 0x4c), -1 < iVar4)) {
                    FUN_00409120(&local_19c,*(undefined4 *)((int)in_ECX[0x5d] + iVar4 * 4),
                                 &DAT_00c7b640,&DAT_00c7b640,in_ECX[0x5b]);
                    fVar12 = 0.0;
                    fVar14 = local_148;
                    fVar15 = local_144;
                  }
                  if (((in_ECX[0x54] != 0.0) && (5 < *(int *)((int)in_ECX[0x53] + 0x80))) &&
                     (iVar4 = *(int *)((int)in_ECX[0x54] + 0x4c), -1 < iVar4)) {
                    uVar17 = CONCAT44(in_ECX[0x53],&DAT_00c7b640);
                    uVar6 = *(undefined4 *)((int)in_ECX[0x55] + iVar4 * 4);
                    pfVar11 = &local_19c;
                    goto LAB_008c76f9;
                  }
                }
              }
              goto LAB_008c7712;
            }
            local_1a8 = (fVar10 + fVar15 + fVar12) - 30.0;
            local_1b0 = (double)CONCAT44(fVar9 + fVar14 + fVar12 + 21.0,(undefined4)local_1b0);
            if (((local_164 != (float *)0x0) && (fVar10 = local_164[0x58], fVar10 != 0.0)) &&
               (*(char *)((int)fVar10 + 0xef9) != '\0')) {
              FUN_0040a690((int)fVar10 + 0xe08,local_164[0x19]);
              FUN_004073d0();
              *(undefined4 *)((int)fVar10 + 0xe8c) = DAT_00c3793c;
              *(undefined4 *)((int)fVar10 + 0xe90) = DAT_00c37940;
              FUN_0040a0d0((int)&local_1b0 + 4,&DAT_00c7b640,&DAT_00c7b640);
LAB_008c76ff:
              fVar12 = 0.0;
              fVar14 = local_148;
              fVar15 = local_144;
              goto LAB_008c7712;
            }
          }
          fVar13 = 0.5;
          fVar10 = 40.0;
        }
        local_16c = (float *)((int)local_16c + 1);
        local_168 = local_168 + 1;
      } while ((int)local_168 < (int)local_158);
    }
  }
  fVar10 = in_ECX[0xd1];
  if ((int)in_ECX[0xd3] < (int)fVar10) {
    if (in_ECX[0xd7] == in_ECX[0xd8]) goto LAB_008c77ce;
    local_158 = (float *)((int)in_ECX[0xd7] +
                         ((int)in_ECX[0xd2] + ((int)fVar10 - (int)in_ECX[0xd3]) * 4 + -4) * 4);
LAB_008c7794:
    _Find_lower_bound<>(&uStack_1bc,local_158);
    if ((*(char *)((int)local_1b4 + 0xd) != '\0') ||
       (fVar10 = local_1b4, (uint)*local_158 < (uint)*(float *)((int)local_1b4 + 0x10)))
    goto LAB_008c77ce;
  }
  else {
    if (in_ECX[0xd4] != in_ECX[0xd5]) {
      local_158 = (float *)((int)in_ECX[0xd4] + ((int)fVar10 * 0x10 + (int)in_ECX[0xd2]) * 4);
      goto LAB_008c7794;
    }
LAB_008c77ce:
    fVar10 = *local_14c;
  }
  if (fVar10 == *local_14c) {
    ExceptionList = local_1c;
    return;
  }
  local_194 = (float)(DAT_00c7169c + 0x4ae74);
  local_168 = DAT_00c7169c + 0x14;
  local_1a0 = (uint *)(DAT_00c7169c + 0x2a670);
  local_150 = *(uint **)((int)fVar10 + 0x18);
  fVar14 = (*(float *)(DAT_00c72a20 + 0x44) + *in_ECX) - fVar12;
  fVar12 = (*(float *)(DAT_00c72a20 + 0x48) + in_ECX[1]) - fVar12;
  local_14c = (float *)fVar12;
  local_144 = fVar14;
  piVar5 = (int *)FUN_00695030(local_150,*(undefined4 *)((int)fVar10 + 0x1c));
  if ((piVar5 == (int *)0x0) || ((char)piVar5[0x3a] == '\0')) {
LAB_008c78c8:
    local_148 = 0.0;
  }
  else {
    local_164 = (float *)((*piVar5 << 0xc | piVar5[1]) << 8);
    local_154 = (float *)(local_168 + 0xf64);
    local_158 = local_164;
    FUN_004288a0(&uStack_1bc,&local_158);
    if ((*(char *)((int)local_1b4 + 0xd) != '\0') ||
       (fVar15 = local_1b4, (int)local_164 < *(int *)((int)local_1b4 + 0x10))) {
      fVar15 = *local_154;
    }
    if (fVar15 == *local_154) goto LAB_008c78c8;
    local_148 = *(float *)((int)fVar15 + 0x14);
  }
  local_198 = (float)FUN_0092b070(local_150,*(undefined4 *)((int)fVar10 + 0x1c));
  local_150 = *(uint **)((int)fVar10 + 0x18);
  piVar5 = (int *)FUN_00695030(local_150,*(undefined4 *)((int)fVar10 + 0x1c));
  if ((piVar5 == (int *)0x0) || ((char)piVar5[0x3a] == '\0')) {
LAB_008c7985:
    local_160 = 0.0;
  }
  else {
    local_164 = (float *)((*piVar5 << 0xc | piVar5[1]) << 8);
    local_154 = (float *)(local_168 + 0xf74);
    local_158 = local_164;
    FUN_004288a0(&uStack_1bc,&local_158);
    if ((*(char *)((int)local_1b4 + 0xd) != '\0') ||
       ((int)local_164 < *(int *)((int)local_1b4 + 0x10))) {
      local_1b4 = *local_154;
    }
    if (local_1b4 == *local_154) goto LAB_008c7985;
    local_160 = *(float *)((int)local_1b4 + 0x14);
  }
  local_164 = (float *)FUN_0092b100(local_150,*(undefined4 *)((int)fVar10 + 0x1c));
  local_158 = in_ECX + 0x71;
  local_228 = 0;
  uStack_224 = 0;
  local_220 = 0;
  if (local_158 != local_248) {
    in_ECX[0x79] = 0.0;
    in_ECX[0x7a] = 0.0;
    *local_158 = 1.0;
    in_ECX[0x72] = 1.0;
    in_ECX[0x73] = 1.0;
    in_ECX[0x74] = 1.0;
    in_ECX[0x7b] = 0.0;
    in_ECX[0x75] = 0.0;
    in_ECX[0x76] = 0.0;
    in_ECX[0x77] = 0.0;
    in_ECX[0x78] = 0.0;
    fVar14 = local_144;
  }
  if (local_148 != 0.0) {
    if (*(char *)((int)in_ECX + 0x339) == '\0') {
      if ((*(int *)((int)fVar10 + 0x178) == 0) || (*(char *)((int)fVar10 + 0x17c) == '\0')) {
        local_16c = in_ECX + 0x47;
        local_154 = *(float **)((int)fVar10 + 0x7c);
        if ((int)in_ECX[0xd3] < (int)in_ECX[0xd1]) {
          if ((in_ECX[0x54] != 0.0) &&
             ((3 < *(int *)((int)in_ECX[0x53] + 0x80) ||
              (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 3 < *(int *)((int)in_ECX[0x53] + 0x80))
              ))) {
            fVar14 = in_ECX[0x54];
            local_158 = *(float **)((int)fVar14 + 0x44);
            if ((fVar14 == 0.0) ||
               (((int)local_158 < 0 || (*(int *)((int)fVar14 + 0x1c) <= (int)local_158)))) {
              FUN_00a112c0(0x10,"id out of bounds\n");
            }
            *(undefined4 *)((int)in_ECX[0x55] + (int)local_158 * 4) = 0;
            FUN_00408b90();
          }
          uVar6 = 3;
        }
        else {
          if ((in_ECX[0x54] != 0.0) &&
             ((5 < *(int *)((int)in_ECX[0x53] + 0x80) ||
              (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 5 < *(int *)((int)in_ECX[0x53] + 0x80))
              ))) {
            fVar14 = in_ECX[0x54];
            local_158 = *(float **)((int)fVar14 + 0x4c);
            if ((fVar14 == 0.0) ||
               (((int)local_158 < 0 || (*(int *)((int)fVar14 + 0x1c) <= (int)local_158)))) {
              FUN_00a112c0(0x10,"id out of bounds\n");
            }
            *(undefined4 *)((int)in_ECX[0x55] + (int)local_158 * 4) = 0;
            FUN_00408b90();
          }
          uVar6 = 5;
        }
        local_1a8 = (float)local_14c + 120.0;
        local_1b0 = (double)CONCAT44(local_144 + 340.0,(undefined4)local_1b0);
        FUN_0040a140(uVar6,(int)&local_1b0 + 4,0xc7b64000c7b640);
      }
      else {
        local_1a8 = fVar12 + 150.0;
        local_1b0 = (double)CONCAT44(fVar14 + 319.0,(undefined4)local_1b0);
        if (((fVar10 != -NAN) && (iVar4 = *(int *)((int)fVar10 + 0x178), iVar4 != 0)) &&
           (*(char *)(iVar4 + 0xef9) != '\0')) {
          FUN_0040a690(iVar4 + 0xe08,*(undefined4 *)((int)fVar10 + 0x7c));
          FUN_004073d0();
          *(undefined4 *)(iVar4 + 0xe8c) = DAT_00c3793c;
          *(undefined4 *)(iVar4 + 0xe90) = DAT_00c37940;
          FUN_0040a0d0((int)&local_1b0 + 4,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
    }
    else {
      local_190 = fVar14 + 360.0 + *(float *)((int)fVar10 + 0x104);
      local_18c = fVar12 + 150.0 + *(float *)((int)fVar10 + 0x108);
      if (*(char *)(in_ECX + 0xa8) == '\0') {
        FUN_0040a030(&local_190,&DAT_00c7b640,&DAT_00c7b640);
        FUN_0040a030(&local_190,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_190,&DAT_00c7b640,&DAT_00c7b640);
        FUN_0040a030(&local_190,&DAT_00c7b640,&DAT_00c7b640);
      }
    }
    FUN_00694d20(local_140,0x14);
    fVar14 = local_194;
    local_14 = 1;
    pppppppuVar7 = local_140;
    if (0xf < (uint)local_12c) {
      pppppppuVar7 = (undefined4 *******)local_140[0];
    }
    uVar3 = FUN_00a1b8e0(pppppppuVar7,0xffffffff);
    local_188 = 1;
    local_184 = 0xffff;
    local_180 = 0;
    local_17c = 0x3f800000;
    local_178 = 0xffffffff;
    local_174 = 0;
    local_170 = 0;
    if (uVar3 < 0xc9) {
      local_14 = CONCAT31(local_14._1_3_,3);
      pppppppuVar7 = local_140;
      if (0xf < (uint)local_12c) {
        pppppppuVar7 = (undefined4 *******)local_140[0];
      }
      local_1c4 = 0x3e4ccccd;
      uStack_1c0 = 0x3e4ccccd;
      uStack_1bc = 0x3e4ccccd;
      uStack_1b8 = 0x3f800000;
      local_144 = local_144 + 360.0;
      local_1b4 = 0.0;
      FUN_00a1af90(pppppppuVar7,&local_1c4,&local_188);
    }
    else {
      fVar15 = 200.0 / (float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]);
      local_14 = CONCAT31(local_14._1_3_,2);
      local_1c4 = 0x3e4ccccd;
      uStack_1c0 = 0x3e4ccccd;
      uStack_1bc = 0x3e4ccccd;
      uStack_1b8 = 0x3f800000;
      pppppppuVar7 = local_140;
      if (0xf < (uint)local_12c) {
        pppppppuVar7 = (undefined4 *******)local_140[0];
      }
      local_1b4 = 0.0;
      local_144 = local_144 + 360.0;
      FUN_00a1b140(pppppppuVar7,local_144,
                   (float)local_14c + 160.0 +
                   ((float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) /
                    200.0 - 1.0) * (float)*(ushort *)((int)fVar14 + 0x16),fVar15,fVar15,&local_1c4,
                   &local_188);
    }
    local_14._0_1_ = 1;
    local_1b0 = (double)*(float *)((int)fVar10 + 0x68);
    uVar6 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#BESTIARY_HP");
    FUN_0041e420(local_128,0x100,"%s: %.f",uVar6,local_1b0);
    local_188 = 1;
    local_184 = 0xffff;
    local_180 = 0;
    local_17c = 0x3f800000;
    local_178 = 0xffffffff;
    local_174 = 0;
    local_170 = 0;
    local_14._0_1_ = 4;
    local_158 = (float *)((float)local_14c + 180.0);
    local_1b0 = (double)CONCAT44(0x3f000000,(undefined4)local_1b0);
    local_1a8 = 0.5;
    uVar6 = FUN_00a1bb10(&uStack_1c0,local_128,&local_188,(int)&local_1b0 + 4);
    local_14._0_1_ = 5;
    FUN_00a1bd80(uVar6,0x3f000000,0x3f000000,0x3e4ccccd,0x3e4ccccd,0x3e4ccccd,0x3f800000,0,
                 &local_188);
    FUN_00a55d60();
    FUN_0069dac0();
    local_14._0_1_ = 1;
    uVar6 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#BESTIARY_HITS");
    FUN_0041e420(local_128,0x100,"%s: %d",uVar6);
    local_188 = 1;
    local_184 = 0xffff;
    local_180 = 0;
    local_17c = 0x3f800000;
    local_178 = 0xffffffff;
    local_174 = 0;
    local_170 = 0;
    local_14._0_1_ = 6;
    local_158 = (float *)((float)local_14c + 190.0);
    local_1b0 = (double)CONCAT44(0x3f000000,(undefined4)local_1b0);
    local_1a8 = 0.5;
    uVar6 = FUN_00a1bb10(&uStack_1c0,local_128,&local_188,(int)&local_1b0 + 4);
    local_14._0_1_ = 7;
    FUN_00a1bd80(uVar6,0x3f000000,0x3f000000,0x3e4ccccd,0x3e4ccccd,0x3e4ccccd,0x3f800000,0,
                 &local_188);
    FUN_00a55d60();
    FUN_0069dac0();
    local_14._0_1_ = 1;
    uVar6 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#BESTIARY_DEATHS");
    FUN_0041e420(local_128,0x100,"%s: %d",uVar6);
    local_188 = 1;
    local_184 = 0xffff;
    local_180 = 0;
    local_17c = 0x3f800000;
    local_178 = 0xffffffff;
    local_174 = 0;
    local_170 = 0;
    local_14._0_1_ = 8;
    local_1c4 = 0x3e4ccccd;
    uStack_1c0 = 0x3e4ccccd;
    uStack_1bc = 0x3e4ccccd;
    uStack_1b8 = 0x3f800000;
    local_1b4 = 0.0;
    FUN_00a1b140(local_128,local_144,(float)local_14c + 200.0,0x3f000000,0x3f000000,&local_1c4,
                 &local_188);
    local_14._0_1_ = 1;
    uVar6 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#BESTIARY_KILLS");
    FUN_0041e420(local_128,0x100,"%s: %d",uVar6);
    local_188 = 1;
    local_184 = 0xffff;
    local_180 = 0;
    local_17c = 0x3f800000;
    local_178 = 0xffffffff;
    local_174 = 0;
    local_170 = 0;
    local_14._0_1_ = 9;
    local_1c4 = 0x3e4ccccd;
    uStack_1c0 = 0x3e4ccccd;
    uStack_1bc = 0x3e4ccccd;
    uStack_1b8 = 0x3f800000;
    local_1b4 = 0.0;
    FUN_00a1b140(local_128,local_144,(float)local_14c + 210.0,0x3f000000,0x3f000000,&local_1c4,
                 &local_188);
    local_14._0_1_ = 1;
    FUN_009586f0(DAT_00c7169c + 0x4a920,"#BESTIARY_ENCOUNTERS");
    FUN_0041e420(local_128,0x100,"%s: %d");
    local_188 = 1;
    local_184 = 0xffff;
    local_180 = 0;
    local_17c = 0x3f800000;
    local_178 = 0xffffffff;
    local_174 = 0;
    local_170 = 0;
    local_14 = CONCAT31(local_14._1_3_,10);
    local_1b4 = 0.0;
    local_1c4 = 0x3e4ccccd;
    uStack_1c0 = 0x3e4ccccd;
    uStack_1bc = 0x3e4ccccd;
    uStack_1b8 = 0x3f800000;
    FUN_00a1b140(local_128,local_144,(float)local_14c + 220.0,0x3f000000,0x3f000000,&local_1c4,
                 &local_188);
    FUN_0040d040();
    ExceptionList = local_1c;
    return;
  }
  if ((in_ECX[0x54] != 0.0) &&
     ((5 < *(int *)((int)in_ECX[0x53] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 5 < *(int *)((int)in_ECX[0x53] + 0x80))))) {
    fVar10 = in_ECX[0x54];
    local_158 = *(float **)((int)fVar10 + 0x4c);
    if ((fVar10 == 0.0) ||
       (((int)local_158 < 0 || (*(int *)((int)fVar10 + 0x1c) <= (int)local_158)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)((int)in_ECX[0x55] + (int)local_158 * 4) = 0;
    FUN_00408b90();
  }
  local_18c = (float)local_14c + 120.0;
  local_190 = local_144 + 340.0;
  local_14c = (float *)local_18c;
  if (*(char *)((int)in_ECX + 0x225) != '\0') {
    if (*(char *)(in_ECX + 99) == '\0') {
      if (((in_ECX[0x54] != 0.0) && (5 < *(int *)((int)in_ECX[0x53] + 0x80))) &&
         (iVar4 = *(int *)((int)in_ECX[0x54] + 0x4c), -1 < iVar4)) {
        FUN_00409120(&local_190,*(undefined4 *)((int)in_ECX[0x55] + iVar4 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,in_ECX[0x53]);
      }
      if (((in_ECX[0x5c] == 0.0) || (fVar10 = in_ECX[0x5b], *(int *)((int)fVar10 + 0x80) < 6)) ||
         (iVar4 = *(int *)((int)in_ECX[0x5c] + 0x4c), iVar4 < 0)) goto LAB_008c7c0b;
      fVar14 = in_ECX[0x5d];
    }
    else {
      if (((in_ECX[0x5c] != 0.0) && (5 < *(int *)((int)in_ECX[0x5b] + 0x80))) &&
         (iVar4 = *(int *)((int)in_ECX[0x5c] + 0x4c), -1 < iVar4)) {
        FUN_00409120(&local_190,*(undefined4 *)((int)in_ECX[0x5d] + iVar4 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,in_ECX[0x5b]);
      }
      if (((in_ECX[0x54] == 0.0) || (fVar10 = in_ECX[0x53], *(int *)((int)fVar10 + 0x80) < 6)) ||
         (iVar4 = *(int *)((int)in_ECX[0x54] + 0x4c), iVar4 < 0)) goto LAB_008c7c0b;
      fVar14 = in_ECX[0x55];
    }
    FUN_00409120(&local_190,*(undefined4 *)((int)fVar14 + iVar4 * 4),&DAT_00c7b640,&DAT_00c7b640,
                 fVar10);
  }
LAB_008c7c0b:
  local_188 = 1;
  local_184 = 0xffff;
  local_180 = 0;
  local_17c = 0x3f800000;
  local_178 = 0xffffffff;
  local_174 = 0;
  local_170 = 0;
  local_14 = 0;
  local_1b4 = 0.0;
  local_1c4 = 0x3e4ccccd;
  uStack_1c0 = 0x3e4ccccd;
  uStack_1bc = 0x3e4ccccd;
  uStack_1b8 = 0x3f800000;
  uVar6 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#BESTIARY_UNKNOWN");
  FUN_00a1af90(uVar6,&local_1c4,&local_188);
  ExceptionList = local_1c;
  return;
}

