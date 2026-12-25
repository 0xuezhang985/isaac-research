/* Static decompiler output; not original source. Address 0x009e0f60 */

void FUN_009e0f60(float param_1,float param_2,float param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  float fVar7;
  int iVar8;
  float *in_ECX;
  uint uVar9;
  float fVar10;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [20];
  float local_34 [5];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar7 = param_3;
  local_34[0] = param_3;
  local_34[1] = 1.82169e-44;
  local_34[2] = 4.2039e-45;
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  local_34[3] = 2.38221e-44;
  in_ECX[0x18] = 0.0;
  in_ECX[4] = 0.0;
  in_ECX[5] = 0.0;
  in_ECX[6] = 0.0;
  in_ECX[7] = 0.0;
  in_ECX[8] = 0.0;
  in_ECX[9] = 0.0;
  in_ECX[10] = 0.0;
  in_ECX[0xb] = 0.0;
  in_ECX[0xc] = 1.0;
  iVar8 = DAT_00c71678;
  switch(param_2) {
  case 0.0:
    iVar2 = FUN_007e9020(*(int *)(DAT_00c71678 + 0x67778) - *(int *)(DAT_00c71678 + 0x67774) >> 2);
    iVar8 = *(int *)(*(int *)(iVar8 + 0x67774) + iVar2 * 4);
    if (*(int *)(iVar8 + 0xac) == 1) {
      fVar7 = (float)*(int *)(iVar8 + 0xc0);
LAB_009e1045:
      in_ECX[0x18] = fVar7;
    }
    else if (*(int *)(iVar8 + 0xac) == 0) {
      fVar7 = (float)*(int *)(iVar8 + 0x74) * 0.5 + 1.0;
      goto LAB_009e1045;
    }
    fVar7 = *(float *)(iVar8 + 4);
    if (fVar7 == 9.86514e-43) {
      in_ECX[0x18] = in_ECX[0x18] + 6.0;
      fVar7 = *(float *)(iVar8 + 4);
    }
    in_ECX[4] = fVar7;
    break;
  case 1.4013e-45:
    param_3 = 0.0;
    do {
      uVar3 = *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2;
      if (fVar7 == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar11 = (uint)local_34[0] >> ((byte)local_34._4_8_ & 0x1f) ^ (uint)local_34[0];
      uVar11 = uVar11 << (SUB81(local_34._4_8_,4) & 0x1f) ^ uVar11;
      fVar7 = (float)(uVar11 >> (SUB41(local_34[3],0) & 0x1f) ^ uVar11);
      fVar10 = 0.0;
      if (uVar3 != 0) {
        fVar10 = (float)((uint)fVar7 % uVar3);
      }
      local_34[0] = fVar7;
      iVar8 = FUN_0072fd10(fVar10);
      if (iVar8 != 0) {
        in_ECX[4] = fVar10;
        in_ECX[0x18] = 1.0;
        break;
      }
      param_3 = (float)((int)param_3 + 1);
    } while ((int)param_3 < 10);
    break;
  case 2.8026e-45:
    in_ECX[6] = 1000.0;
    FUN_009e0700(local_34);
    FUN_009e0ad0(local_34);
    if (0.0 < param_3) {
      in_ECX[0x18] = param_1 / param_3;
    }
    else {
      in_ECX[0x18] = 10000.0;
    }
    break;
  case 4.2039e-45:
    fVar12 = (float10)FUN_007e9080();
    fVar13 = (float10)FUN_007e9080();
    fVar14 = (float10)FUN_007e9080();
    in_ECX[6] = (float)fVar14 * (float)(fVar13 * (float10)(float)fVar12) * 8000.0 + 30.0;
    fVar12 = (float10)FUN_007e9080();
    fVar13 = (float10)FUN_007e9080();
    fVar7 = (float)(fVar13 * (float10)(float)(fVar12 - (float10)0.2) * (float10)80.0);
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    in_ECX[7] = fVar7;
    in_ECX[0x18] = fVar7 * 0.1;
    if ((fVar7 < 0.0) || (iVar8 = FUN_007e9020(3), iVar8 == 0)) {
      uVar3 = 100;
      if (in_ECX[7] <= 5.0 && in_ECX[7] != 5.0) {
        uVar3 = 0x14;
      }
      uVar11 = 0;
      fVar7 = local_34[0];
      do {
        if (fVar7 == 0.0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar4 = (uint)fVar7 >> ((byte)local_34._4_8_ & 0x1f) ^ (uint)fVar7;
        uVar4 = uVar4 << (SUB81(local_34._4_8_,4) & 0x1f) ^ uVar4;
        fVar7 = (float)(uVar4 >> (SUB41(local_34[3],0) & 0x1f) ^ uVar4);
        if ((uint)fVar7 % uVar3 == 0) {
          if (uVar11 < 0x40) {
            uVar4 = 1 << (uVar11 & 0x1f);
            uVar5 = 0;
            if (0x1f < uVar11) {
              uVar5 = uVar4;
            }
            uVar4 = uVar4 ^ uVar5;
            if (0x3f < uVar11) {
              uVar5 = uVar4;
            }
            in_ECX[8] = (float)((uint)in_ECX[8] | uVar4);
            in_ECX[9] = (float)((uint)in_ECX[9] | uVar5);
          }
          else {
            uVar4 = uVar11 - 0x40;
            uVar5 = 1 << (uVar4 & 0x1f);
            uVar9 = 0;
            if (0x1f < uVar4) {
              uVar9 = uVar5;
            }
            uVar5 = uVar5 ^ uVar9;
            if (0x3f < uVar4) {
              uVar9 = uVar5;
            }
            in_ECX[10] = (float)((uint)in_ECX[10] | uVar5);
            in_ECX[0xb] = (float)((uint)in_ECX[0xb] | uVar9);
          }
          in_ECX[0x18] = in_ECX[0x18] + 0.4;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < 0x80);
      local_34[0] = fVar7;
      puVar6 = (uint *)FUN_00592200(local_48);
      in_ECX[8] = (float)((uint)in_ECX[8] & *puVar6);
      in_ECX[9] = (float)((uint)in_ECX[9] & puVar6[1]);
      in_ECX[10] = (float)((uint)in_ECX[10] & puVar6[2]);
      in_ECX[0xb] = (float)((uint)in_ECX[0xb] & puVar6[3]);
    }
    break;
  case 5.60519e-45:
    FUN_009e0ad0(local_34);
    in_ECX[0x18] = param_2 * 100.0;
    break;
  case 7.00649e-45:
    fVar12 = (float10)FUN_007e9080();
    fVar13 = (float10)FUN_007e9080();
    in_ECX[0x18] = 1.0;
    in_ECX[7] = (float)(fVar13 * (float10)10.0 +
                       (float10)(float)(fVar12 * (float10)10.0 + (float10)5.0));
    fVar7 = (float)FUN_007e9020(10);
    in_ECX[4] = fVar7;
    iVar8 = FUN_007e9020(4);
    if (iVar8 == 0) {
      fVar12 = (float10)FUN_007e9080();
      local_20 = (float)fVar12;
      fVar12 = (float10)FUN_007e9080();
      local_1c = (float)fVar12;
      fVar12 = (float10)FUN_007e9080();
      local_18 = (float)fVar12;
      fVar12 = (float10)FUN_007e9080();
      local_14 = (float)fVar12;
      fVar12 = (float10)FUN_007e9080();
      local_10 = (float)fVar12;
      fVar12 = (float10)FUN_007e9080();
      local_c = (float)fVar12;
      fVar12 = (float10)FUN_007e9080();
      fVar13 = (float10)FUN_007e9080();
      fVar14 = (float10)FUN_007e9080();
      fVar15 = (float10)FUN_007e9080();
      local_60 = local_c;
      local_5c = local_10;
      local_58 = local_14;
      local_54 = local_18;
      local_50 = local_1c;
      local_74 = (float)fVar15;
      local_68 = 0x3f800000;
      local_4c = local_20;
      local_70 = (float)fVar14;
      local_6c = (float)fVar13;
      local_64 = (float)fVar12;
      FUN_004071f0(&local_74);
    }
  }
  if ((*in_ECX == 8.40779e-45) && (FUN_009e0700(local_34), 0.0 < local_34[4])) {
    in_ECX[0x18] = in_ECX[0x18] / local_34[4];
  }
  if (*in_ECX == 1.4013e-45) {
    in_ECX[0x18] = in_ECX[0x18] * 10.0;
  }
  return;
}

