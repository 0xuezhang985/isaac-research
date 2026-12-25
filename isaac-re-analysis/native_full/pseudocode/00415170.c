/* Static decompiler output; not original source. Address 0x00415170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00415170(void *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float *pfVar10;
  void *in_ECX;
  float fVar11;
  uint *in_EDX;
  uint uVar12;
  int iVar13;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
  undefined1 auStack_19c [6];
  undefined1 local_196;
  undefined1 local_195;
  float local_194;
  uint local_190;
  uint local_18c;
  float local_188;
  void *local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  uint *local_164;
  undefined8 local_160;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  void *local_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined1 local_11c [92];
  float local_c0 [28];
  float local_50 [17];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_19c;
  uVar12 = 0;
  uVar9 = *in_EDX;
  local_184 = param_1;
  local_190 = 0;
  local_194 = 0.0;
  local_18c = 0;
  local_164 = in_EDX;
  if (uVar9 != 0) {
    pfVar16 = (float *)((int)in_ECX + 0xc);
    fVar14 = 0.0;
    local_144 = in_ECX;
    do {
      if ((local_18c == uVar9 - 1) || (*(char *)(pfVar16 + 0x15) == '\0')) {
        local_16c = pfVar16[3];
        local_178 = pfVar16[0x13];
        fVar6 = pfVar16[-2];
        fVar7 = pfVar16[-1];
        fVar8 = *pfVar16;
        fVar5 = pfVar16[7];
        uVar4 = *(undefined1 *)(pfVar16 + 8);
        fVar1 = pfVar16[1];
        fVar2 = pfVar16[2];
        fVar3 = pfVar16[4];
        local_170 = pfVar16[5];
        local_174 = pfVar16[6];
        local_130 = pfVar16[9];
        fStack_12c = pfVar16[10];
        fStack_128 = pfVar16[0xb];
        fStack_124 = pfVar16[0xc];
        local_196 = *(undefined1 *)(pfVar16 + 0x15);
        local_140 = pfVar16[0xd];
        fStack_13c = pfVar16[0xe];
        fStack_138 = pfVar16[0xf];
        fStack_134 = pfVar16[0x10];
        fVar11 = (float)((int)fVar14 + (int)fVar5);
        local_160 = *(undefined8 *)(pfVar16 + 0x11);
        pfVar15 = (float *)(uVar12 * 0x6c + (int)local_184);
        local_17c = pfVar16[0x14];
        *pfVar15 = pfVar16[-3];
        pfVar15[1] = fVar6;
        pfVar15[2] = fVar7;
        pfVar15[3] = fVar8;
        pfVar15[4] = fVar1;
        pfVar15[5] = fVar2;
        pfVar15[6] = local_16c;
        pfVar15[7] = fVar3;
        pfVar15[8] = local_170;
        pfVar15[9] = local_174;
        pfVar15[10] = fVar5;
        *(undefined1 *)(pfVar15 + 0xb) = uVar4;
        if (pfVar15 + 0xc != local_50) {
          pfVar15[0xc] = local_130;
          pfVar15[0xd] = fStack_12c;
          pfVar15[0xe] = fStack_128;
          pfVar15[0xf] = fStack_124;
          pfVar15[0x10] = local_140;
          pfVar15[0x11] = fStack_13c;
          pfVar15[0x12] = fStack_138;
          pfVar15[0x13] = fStack_134;
          *(undefined8 *)(pfVar15 + 0x14) = local_160;
          pfVar15[0x16] = local_178;
        }
        uVar12 = uVar12 + 1;
        *(undefined1 *)(pfVar15 + 0x18) = local_196;
        pfVar15[0x17] = local_17c;
        pfVar15[0x19] = fVar14;
        pfVar15[0x1a] = fVar11;
        local_194 = fVar11;
        local_190 = uVar12;
        local_180 = fVar14;
      }
      else {
        if (4999 < local_18c + 1) {
          FUN_00a112c0(0x10,"too many frames after interpolation\n");
          uVar12 = local_190;
        }
        iVar13 = 0;
        local_188 = 0.0;
        local_158 = 1.0 / (float)(int)pfVar16[7];
        fVar11 = fVar14;
        if (0 < (int)pfVar16[7]) {
          pfVar15 = (float *)((int)local_184 + uVar12 * 0x6c + 0x14);
          do {
            local_154 = pfVar16[-3];
            local_150 = pfVar16[-2];
            local_14c = pfVar16[-1];
            local_148 = *pfVar16;
            local_170 = pfVar16[5];
            local_16c = pfVar16[6];
            local_140 = pfVar16[9];
            fStack_13c = pfVar16[10];
            fStack_138 = pfVar16[0xb];
            fStack_134 = pfVar16[0xc];
            local_195 = *(undefined1 *)(pfVar16 + 8);
            local_168 = pfVar16[0x13];
            local_130 = pfVar16[0xd];
            fStack_12c = pfVar16[0xe];
            fStack_128 = pfVar16[0xf];
            fStack_124 = pfVar16[0x10];
            local_180 = (pfVar16[0x1c] - pfVar16[1]) * local_188 + pfVar16[1];
            local_196 = *(undefined1 *)(pfVar16 + 0x15);
            local_160 = *(undefined8 *)(pfVar16 + 0x11);
            local_17c = (pfVar16[0x1d] - pfVar16[2]) * local_188 + pfVar16[2];
            local_178 = (pfVar16[0x1e] - pfVar16[3]) * local_188 + pfVar16[3];
            local_174 = (pfVar16[0x1f] - pfVar16[4]) * local_188 + pfVar16[4];
            pfVar10 = (float *)FUN_006832e0(local_11c,pfVar16 + 9,pfVar16 + 0x24,local_188);
            if (local_c0 != pfVar10) {
              local_140 = *pfVar10;
              fStack_13c = pfVar10[1];
              fStack_138 = pfVar10[2];
              fStack_134 = pfVar10[3];
              local_130 = pfVar10[4];
              fStack_12c = pfVar10[5];
              fStack_128 = pfVar10[6];
              fStack_124 = pfVar10[7];
              local_160 = *(undefined8 *)(pfVar10 + 8);
              local_168 = pfVar10[10];
            }
            fVar14 = pfVar16[0x14];
            FUN_006828b0();
            pfVar15[-5] = local_154;
            fVar11 = (float)((int)local_194 + 1);
            pfVar15[-4] = local_150;
            pfVar15[-3] = local_14c;
            local_188 = local_158 + local_188;
            pfVar15[-2] = local_148;
            pfVar15[-1] = local_180;
            *pfVar15 = local_17c;
            pfVar15[1] = local_178;
            pfVar15[2] = local_174;
            pfVar15[3] = local_170;
            pfVar15[4] = local_16c;
            *(undefined1 *)(pfVar15 + 6) = local_195;
            pfVar15[5] = 1.4013e-45;
            if (pfVar15 + 7 != local_c0) {
              pfVar15[7] = local_140;
              pfVar15[8] = fStack_13c;
              pfVar15[9] = fStack_138;
              pfVar15[10] = fStack_134;
              pfVar15[0xb] = local_130;
              pfVar15[0xc] = fStack_12c;
              pfVar15[0xd] = fStack_128;
              pfVar15[0xe] = fStack_124;
              *(undefined8 *)(pfVar15 + 0xf) = local_160;
              pfVar15[0x11] = local_168;
            }
            iVar13 = iVar13 + 1;
            pfVar15[0x14] = local_194;
            pfVar15[0x12] = fVar14;
            uVar12 = local_190 + 1;
            *(undefined1 *)(pfVar15 + 0x13) = local_196;
            pfVar15[0x15] = fVar11;
            pfVar15 = pfVar15 + 0x1b;
            local_194 = fVar11;
            local_190 = uVar12;
          } while (iVar13 < (int)pfVar16[7]);
        }
      }
      local_18c = local_18c + 1;
      pfVar16 = pfVar16 + 0x1b;
      uVar9 = *local_164;
      in_ECX = local_144;
      fVar14 = fVar11;
    } while (local_18c < uVar9);
  }
  memcpy(in_ECX,local_184,uVar12 * 0x6c);
  *local_164 = local_190;
  return;
}

