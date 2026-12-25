/* Static decompiler output; not original source. Address 0x00414e00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00414e00(void *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  float *pfVar17;
  void *in_ECX;
  float fVar18;
  uint *in_EDX;
  uint uVar19;
  int iVar20;
  float fVar21;
  float *pfVar22;
  float *pfVar23;
  undefined1 auStack_124 [6];
  undefined1 local_11e;
  undefined1 local_11d;
  float local_11c;
  uint local_118;
  uint local_114;
  float local_110;
  void *local_10c;
  float local_108;
  float local_104;
  float local_100;
  uint *local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  void *local_ec;
  undefined8 local_e8;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 local_c0 [24];
  float local_a8 [22];
  float local_50 [17];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_124;
  uVar19 = 0;
  uVar16 = *in_EDX;
  local_10c = param_1;
  local_118 = 0;
  local_11c = 0.0;
  local_114 = 0;
  local_fc = in_EDX;
  if (uVar16 != 0) {
    pfVar23 = (float *)((int)in_ECX + 0x58);
    fVar21 = 0.0;
    local_ec = in_ECX;
    do {
      if ((local_114 == uVar16 - 1) || (*(char *)(pfVar23 + -4) == '\0')) {
        local_104 = pfVar23[-6];
        fVar7 = pfVar23[-0x14];
        fVar1 = pfVar23[-0x15];
        uVar6 = *(undefined1 *)(pfVar23 + -0x13);
        fVar2 = pfVar23[-0x12];
        fVar3 = pfVar23[-0x11];
        fVar8 = pfVar23[-0x10];
        fVar9 = pfVar23[-0xf];
        fVar10 = pfVar23[-0xe];
        fVar11 = pfVar23[-0xd];
        local_11e = *(undefined1 *)(pfVar23 + -4);
        fVar12 = pfVar23[-0xc];
        fVar13 = pfVar23[-0xb];
        fVar14 = pfVar23[-10];
        fVar15 = pfVar23[-9];
        uVar5 = *(undefined8 *)(pfVar23 + -8);
        fVar4 = pfVar23[-5];
        fVar18 = (float)((int)fVar21 + (int)fVar7);
        pfVar22 = (float *)(uVar19 * 0x54 + (int)local_10c);
        *pfVar22 = pfVar23[-0x16];
        pfVar22[1] = fVar1;
        pfVar22[2] = fVar7;
        *(undefined1 *)(pfVar22 + 3) = uVar6;
        pfVar22[4] = fVar2;
        pfVar22[5] = fVar3;
        if (pfVar22 + 6 != local_a8) {
          *(undefined8 *)(pfVar22 + 0xe) = uVar5;
          pfVar22[6] = fVar8;
          pfVar22[7] = fVar9;
          pfVar22[8] = fVar10;
          pfVar22[9] = fVar11;
          pfVar22[0x10] = local_104;
          pfVar22[10] = fVar12;
          pfVar22[0xb] = fVar13;
          pfVar22[0xc] = fVar14;
          pfVar22[0xd] = fVar15;
        }
        uVar19 = uVar19 + 1;
        *(undefined1 *)(pfVar22 + 0x12) = local_11e;
        pfVar22[0x11] = fVar4;
        pfVar22[0x13] = fVar21;
        pfVar22[0x14] = fVar18;
        local_11c = fVar18;
        local_118 = uVar19;
        local_108 = fVar21;
      }
      else {
        if (4999 < local_114 + 1) {
          FUN_00a112c0(0x10,"too many frames after interpolation\n");
          uVar19 = local_118;
        }
        iVar20 = 0;
        local_110 = 0.0;
        local_f8 = 1.0 / (float)(int)pfVar23[-0x14];
        fVar18 = fVar21;
        if (0 < (int)pfVar23[-0x14]) {
          pfVar22 = (float *)((int)local_10c + uVar19 * 0x54 + 0x28);
          do {
            local_e0 = pfVar23[-0x10];
            fStack_dc = pfVar23[-0xf];
            fStack_d8 = pfVar23[-0xe];
            fStack_d4 = pfVar23[-0xd];
            local_11d = *(undefined1 *)(pfVar23 + -0x13);
            local_d0 = pfVar23[-0xc];
            fStack_cc = pfVar23[-0xb];
            fStack_c8 = pfVar23[-10];
            fStack_c4 = pfVar23[-9];
            local_100 = pfVar23[-6];
            local_11e = *(undefined1 *)(pfVar23 + -4);
            local_e8 = *(undefined8 *)(pfVar23 + -8);
            local_f4 = (pfVar23[-1] - pfVar23[-0x16]) * local_110 + pfVar23[-0x16];
            local_f0 = (*pfVar23 - pfVar23[-0x15]) * local_110 + pfVar23[-0x15];
            local_108 = (pfVar23[3] - pfVar23[-0x12]) * local_110 + pfVar23[-0x12];
            local_104 = (pfVar23[4] - pfVar23[-0x11]) * local_110 + pfVar23[-0x11];
            pfVar17 = (float *)FUN_006832e0(local_c0,pfVar23 + -0x10,pfVar23 + 5,local_110);
            if (local_50 != pfVar17) {
              local_e0 = *pfVar17;
              fStack_dc = pfVar17[1];
              fStack_d8 = pfVar17[2];
              fStack_d4 = pfVar17[3];
              local_d0 = pfVar17[4];
              fStack_cc = pfVar17[5];
              fStack_c8 = pfVar17[6];
              fStack_c4 = pfVar17[7];
              local_e8 = *(undefined8 *)(pfVar17 + 8);
              local_100 = pfVar17[10];
            }
            fVar21 = pfVar23[-5];
            FUN_006828b0();
            local_110 = local_f8 + local_110;
            fVar18 = (float)((int)local_11c + 1);
            pfVar22[-10] = local_f4;
            pfVar22[-9] = local_f0;
            *(undefined1 *)(pfVar22 + -7) = local_11d;
            pfVar22[-8] = 1.4013e-45;
            pfVar22[-6] = local_108;
            pfVar22[-5] = local_104;
            if (pfVar22 + -4 != local_50) {
              pfVar22[-4] = local_e0;
              pfVar22[-3] = fStack_dc;
              pfVar22[-2] = fStack_d8;
              pfVar22[-1] = fStack_d4;
              *pfVar22 = local_d0;
              pfVar22[1] = fStack_cc;
              pfVar22[2] = fStack_c8;
              pfVar22[3] = fStack_c4;
              *(undefined8 *)(pfVar22 + 4) = local_e8;
              pfVar22[6] = local_100;
            }
            iVar20 = iVar20 + 1;
            pfVar22[9] = local_11c;
            pfVar22[7] = fVar21;
            uVar19 = local_118 + 1;
            *(undefined1 *)(pfVar22 + 8) = local_11e;
            pfVar22[10] = fVar18;
            pfVar22 = pfVar22 + 0x15;
            local_11c = fVar18;
            local_118 = uVar19;
          } while (iVar20 < (int)pfVar23[-0x14]);
        }
      }
      local_114 = local_114 + 1;
      pfVar23 = pfVar23 + 0x15;
      uVar16 = *local_fc;
      in_ECX = local_ec;
      fVar21 = fVar18;
    } while (local_114 < uVar16);
  }
  memcpy(in_ECX,local_10c,uVar19 * 0x54);
  *local_fc = local_118;
  return;
}

