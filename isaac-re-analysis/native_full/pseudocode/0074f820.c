/* Static decompiler output; not original source. Address 0x0074f820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0074f820(void)

{
  code *pcVar1;
  bool bVar2;
  float fVar3;
  uint *in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint *local_2e0 [2];
  uint local_2d8;
  undefined4 local_2d4;
  uint local_2d0;
  int local_2cc;
  float *local_2c8;
  undefined4 local_2c4;
  float *local_2c0;
  uint local_2bc;
  uint local_2b8;
  float local_2b4 [171];
  uint local_8;
  
  iVar6 = DAT_00c71678;
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((in_ECX[1] == 4) || (in_ECX[1] == 5)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  uVar9 = *in_ECX + 1;
  if (!bVar2) {
    uVar9 = *in_ECX;
  }
  if (*(int *)(DAT_00c71678 + 0x1bb88) == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
  }
  if (uVar9 == 0) {
    uVar9 = 0;
  }
  else if (0xc < uVar9) {
    uVar9 = 0xd;
  }
  uVar9 = *(uint *)(iVar6 + 0x1bb9c + uVar9 * 4);
  local_2d4 = 0xf;
  if (DAT_00c7f47c == 0.0) {
    DAT_00c7f47c = 1.0 / (DAT_00c7f47c + 1.0 + 2.0 + 4.0);
  }
  local_2e0[0] = in_ECX + 0x60ec;
  local_2e0[1] = in_ECX + 0x6195;
  local_2d0 = 0;
  local_2c4 = 0xd;
  do {
    fVar3 = DAT_00c7f47c;
    local_2c0 = (float *)local_2e0[local_2d0];
    uVar7 = 0;
    do {
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar9 = uVar9 >> 2 ^ uVar9;
      uVar9 = uVar9 << 5 ^ uVar9;
      uVar9 = uVar9 >> 0xf ^ uVar9;
      local_2b4[uVar7] =
           (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) *
           2.3283062e-10;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xa9);
    uVar7 = 0;
    local_2cc = (int)local_2b4 - (int)local_2c0;
    do {
      uVar10 = uVar7 & 0xfffffffe;
      local_2bc = 0;
      local_2b8 = uVar7 & 0xfffffffc;
      local_2c8 = local_2c0;
      do {
        uVar4 = local_2bc & 0xfffffffe;
        fVar12 = (float)(int)(uVar7 - uVar10) * 0.5;
        iVar8 = ((int)(uVar4 + 2) % 0xd) * 0xd;
        iVar6 = (int)(uVar10 + 2) % 0xd;
        fVar11 = (float)(int)(local_2bc - uVar4) * 0.5;
        uVar5 = local_2bc & 0xfffffffc;
        fVar13 = (fVar12 * local_2b4[iVar6 + uVar4 * 0xd] +
                 (1.0 - fVar12) * local_2b4[uVar4 * 0xd + uVar10]) * (1.0 - fVar11) +
                 (fVar12 * local_2b4[iVar6 + iVar8] + (1.0 - fVar12) * local_2b4[iVar8 + uVar10]) *
                 fVar11;
        iVar8 = ((int)(uVar5 + 4) % 0xd) * 0xd;
        iVar6 = (int)(local_2b8 + 4) % 0xd;
        fVar12 = (float)(int)(uVar7 - local_2b8) * 0.25;
        fVar11 = (float)(int)(local_2bc - uVar5) * 0.25;
        local_2bc = local_2bc + 1;
        *local_2c8 = fVar3 * (((fVar12 * local_2b4[iVar6 + uVar5 * 0xd] +
                               (1.0 - fVar12) * local_2b4[local_2b8 + uVar5 * 0xd]) * (1.0 - fVar11)
                              + ((1.0 - fVar12) * local_2b4[local_2b8 + iVar8] +
                                fVar12 * local_2b4[iVar6 + iVar8]) * fVar11) * 4.0 +
                             fVar13 + fVar13 + *(float *)((int)local_2c8 + local_2cc) + 0.0);
        local_2c8 = local_2c8 + 0xd;
      } while ((int)local_2bc < 0xd);
      uVar7 = uVar7 + 1;
      local_2c0 = local_2c0 + 1;
    } while ((int)uVar7 < 0xd);
    local_2d0 = local_2d0 + 1;
    local_2d8 = uVar9;
  } while (local_2d0 < 2);
  return;
}

