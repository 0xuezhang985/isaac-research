/* Static decompiler output; not original source. Address 0x00ab9270 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */

void FUN_00ab9270(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  uint *in_ECX;
  int iVar18;
  int iVar19;
  float *in_EDX;
  uint uVar20;
  uint auStack_44 [4];
  float fStack_34;
  float local_24 [5];
  float local_10 [3];
  
  uVar20 = *in_ECX;
  fStack_34 = 1.5756448e-38;
  iVar4 = uVar20 * -4;
  (&fStack_34)[-uVar20] = -NAN;
  auStack_44[3 - uVar20] = (uint)in_ECX;
  auStack_44[3 - uVar20] = 0x430c0000;
  auStack_44[2 - uVar20] = (uint)param_1;
  auStack_44[1 - uVar20] = (uint)in_EDX;
  auStack_44[-uVar20] = 0xab92b0;
  FUN_00ab8cc0();
  iVar18 = 0;
  if (0 < (int)uVar20) {
    if (((0xf < uVar20) &&
        ((param_1 + (uVar20 - 1) < local_10 + (-8 - uVar20) || (&fStack_34 < param_1)))) &&
       ((in_EDX + (uVar20 - 1) < local_10 + (-8 - uVar20) || (&fStack_34 < in_EDX)))) {
      uVar15 = uVar20 & 0x8000000f;
      if ((int)uVar15 < 0) {
        uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
      }
      pfVar16 = param_1 + 4;
      pfVar17 = local_10 + -uVar20;
      do {
        fVar3 = pfVar16[-3];
        fVar5 = pfVar16[-2];
        fVar6 = pfVar16[-1];
        pfVar1 = in_EDX + iVar18;
        fVar7 = pfVar1[1];
        fVar8 = pfVar1[2];
        fVar9 = pfVar1[3];
        fVar10 = *pfVar16;
        fVar11 = pfVar16[1];
        fVar12 = pfVar16[2];
        fVar13 = pfVar16[3];
        pfVar17[-8] = *pfVar1 - pfVar16[-4];
        pfVar17[-7] = fVar7 - fVar3;
        pfVar17[-6] = fVar8 - fVar5;
        pfVar17[-5] = fVar9 - fVar6;
        pfVar1 = (float *)(((int)in_EDX - (int)param_1) + (int)pfVar16);
        fVar3 = pfVar1[1];
        fVar5 = pfVar1[2];
        fVar6 = pfVar1[3];
        fVar7 = pfVar16[4];
        fVar8 = pfVar16[5];
        fVar9 = pfVar16[6];
        fVar14 = pfVar16[7];
        pfVar2 = (float *)((int)local_10 + (iVar4 - (int)param_1) + -0x20 + (int)pfVar16);
        *pfVar2 = *pfVar1 - fVar10;
        pfVar2[1] = fVar3 - fVar11;
        pfVar2[2] = fVar5 - fVar12;
        pfVar2[3] = fVar6 - fVar13;
        pfVar1 = (float *)(((int)in_EDX - (int)(local_10 + (-8 - uVar20))) + (int)pfVar17);
        fVar3 = pfVar1[1];
        fVar5 = pfVar1[2];
        fVar6 = pfVar1[3];
        fVar10 = pfVar16[8];
        fVar11 = pfVar16[9];
        fVar12 = pfVar16[10];
        fVar13 = pfVar16[0xb];
        pfVar16 = pfVar16 + 0x10;
        *pfVar17 = *pfVar1 - fVar7;
        pfVar17[1] = fVar3 - fVar8;
        pfVar17[2] = fVar5 - fVar9;
        pfVar17[3] = fVar6 - fVar14;
        pfVar1 = in_EDX + iVar18 + 0xc;
        fVar3 = pfVar1[1];
        fVar5 = pfVar1[2];
        fVar6 = pfVar1[3];
        iVar18 = iVar18 + 0x10;
        pfVar17[4] = *pfVar1 - fVar10;
        pfVar17[5] = fVar3 - fVar11;
        pfVar17[6] = fVar5 - fVar12;
        pfVar17[7] = fVar6 - fVar13;
        pfVar17 = pfVar17 + 0x10;
      } while (iVar18 < (int)(uVar20 - uVar15));
      if ((int)uVar20 <= iVar18) goto LAB_00ab947c;
    }
    if (3 < (int)(uVar20 - iVar18)) {
      pfVar16 = local_10 + ((iVar18 + -6) - uVar20);
      pfVar17 = param_1 + iVar18 + 1;
      do {
        pfVar16[-2] = in_EDX[iVar18] - pfVar17[-1];
        *(float *)((int)pfVar17 + (int)local_10 + (iVar4 - (int)param_1) + -0x20) =
             *(float *)((int)pfVar17 + ((int)in_EDX - (int)param_1)) - *pfVar17;
        *pfVar16 = *(float *)((int)pfVar16 + ((int)in_EDX - (int)(local_10 + (-8 - uVar20)))) -
                   pfVar17[1];
        iVar19 = iVar18 + 3;
        iVar18 = iVar18 + 4;
        pfVar1 = pfVar17 + 2;
        pfVar17 = pfVar17 + 4;
        pfVar16[1] = in_EDX[iVar19] - *pfVar1;
        pfVar16 = pfVar16 + 4;
      } while (iVar18 < (int)(uVar20 - 3));
      if ((int)uVar20 <= iVar18) goto LAB_00ab947c;
    }
    pfVar16 = param_1 + iVar18;
    iVar18 = uVar20 - iVar18;
    do {
      *(float *)((int)pfVar16 + (int)local_10 + (iVar4 - (int)param_1) + -0x20) =
           *(float *)((int)pfVar16 + ((int)in_EDX - (int)param_1)) - *pfVar16;
      pfVar16 = pfVar16 + 1;
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
  }
LAB_00ab947c:
  (&fStack_34)[-uVar20] = (float)*(undefined4 *)(in_ECX[1] + 0x80);
  auStack_44[3 - uVar20] = (uint)in_ECX;
  auStack_44[3 - uVar20] = 0;
  auStack_44[2 - uVar20] = (uint)param_1;
  auStack_44[1 - uVar20] = (uint)(local_10 + (-8 - uVar20));
  auStack_44[-uVar20] = 0xab949c;
  FUN_00ab8cc0();
  iVar18 = 0;
  if ((int)uVar20 < 1) {
    return;
  }
  if ((0xf < uVar20) &&
     ((in_EDX + (uVar20 - 1) < local_10 + (-8 - uVar20) || (&fStack_34 < in_EDX)))) {
    uVar15 = uVar20 & 0x8000000f;
    if ((int)uVar15 < 0) {
      uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
    }
    pfVar16 = local_24 + (1 - uVar20);
    pfVar17 = in_EDX + 0xc;
    do {
      iVar18 = iVar18 + 0x10;
      fVar3 = pfVar17[-0xb];
      fVar5 = pfVar17[-10];
      fVar6 = pfVar17[-9];
      pfVar16[-4] = pfVar17[-0xc] - pfVar16[-4];
      pfVar16[-3] = fVar3 - pfVar16[-3];
      pfVar16[-2] = fVar5 - pfVar16[-2];
      pfVar16[-1] = fVar6 - pfVar16[-1];
      pfVar1 = (float *)((int)pfVar16 + ((int)in_EDX - (int)(local_10 + (-8 - uVar20))));
      fVar3 = pfVar1[1];
      fVar5 = pfVar1[2];
      fVar6 = pfVar1[3];
      *pfVar16 = *pfVar1 - *pfVar16;
      pfVar16[1] = fVar3 - pfVar16[1];
      pfVar16[2] = fVar5 - pfVar16[2];
      pfVar16[3] = fVar6 - pfVar16[3];
      fVar3 = pfVar17[-3];
      fVar5 = pfVar17[-2];
      fVar6 = pfVar17[-1];
      pfVar16[4] = pfVar17[-4] - pfVar16[4];
      pfVar16[5] = fVar3 - pfVar16[5];
      pfVar16[6] = fVar5 - pfVar16[6];
      pfVar16[7] = fVar6 - pfVar16[7];
      fVar3 = *pfVar17;
      fVar5 = pfVar17[1];
      fVar6 = pfVar17[2];
      fVar7 = pfVar17[3];
      pfVar17 = pfVar17 + 0x10;
      pfVar16[8] = fVar3 - pfVar16[8];
      pfVar16[9] = fVar5 - pfVar16[9];
      pfVar16[10] = fVar6 - pfVar16[10];
      pfVar16[0xb] = fVar7 - pfVar16[0xb];
      pfVar16 = pfVar16 + 0x10;
    } while (iVar18 < (int)(uVar20 - uVar15));
    if ((int)uVar20 <= iVar18) goto LAB_00ab9605;
  }
  if (3 < (int)(uVar20 - iVar18)) {
    pfVar16 = in_EDX + iVar18 + 3;
    pfVar17 = local_10 + ((iVar18 + -7) - uVar20);
    local_10[0] = (float)(((uVar20 - iVar18) - 4 >> 2) + 1);
    iVar18 = iVar18 + (int)local_10[0] * 4;
    do {
      pfVar17[-1] = pfVar16[-3] - pfVar17[-1];
      *pfVar17 = *(float *)((int)pfVar17 + ((int)in_EDX - (int)(local_10 + (-8 - uVar20)))) -
                 *pfVar17;
      pfVar17[1] = pfVar16[-1] - pfVar17[1];
      fVar3 = *pfVar16;
      pfVar16 = pfVar16 + 4;
      pfVar17[2] = fVar3 - pfVar17[2];
      pfVar17 = pfVar17 + 4;
      local_10[0] = (float)((int)local_10[0] + -1);
    } while (local_10[0] != 0.0);
    if ((int)uVar20 <= iVar18) goto LAB_00ab9605;
  }
  pfVar16 = local_10 + ((iVar18 + -8) - uVar20);
  iVar18 = uVar20 - iVar18;
  do {
    *pfVar16 = *(float *)((int)pfVar16 + ((int)in_EDX - (int)(local_10 + (-8 - uVar20)))) - *pfVar16
    ;
    pfVar16 = pfVar16 + 1;
    iVar18 = iVar18 + -1;
  } while (iVar18 != 0);
LAB_00ab9605:
  iVar4 = iVar4 - (int)param_1;
  do {
    iVar18 = (int)(*param_1 + 0.5);
    if (0x27 < iVar18) {
      iVar18 = 0x27;
    }
    iVar19 = 0;
    if (-1 < iVar18) {
      iVar19 = iVar18;
    }
    *param_1 = *(float *)(in_ECX[1] + 0x150 + iVar19 * 4) +
               *(float *)((int)local_10 + iVar4 + -0x20 + (int)param_1);
    param_1 = param_1 + 1;
    uVar20 = uVar20 - 1;
  } while (uVar20 != 0);
  return;
}

