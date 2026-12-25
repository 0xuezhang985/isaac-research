/* Static decompiler output; not original source. Address 0x0081e250 */

float10 FUN_0081e250(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  float fVar8;
  float fVar9;
  float local_18;
  float local_10;
  float local_c;
  
  if (*(int *)(in_ECX + 0x1d18) == 0x39) {
    return (float10)(float)DAT_00c71678[0x9947] * (float10)(float)DAT_00c71678[0x9946];
  }
  if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 9 & 1) == 0) {
    iVar7 = *DAT_00c71678;
    uVar6 = DAT_00c71678[0x9954];
    uVar1 = DAT_00c71678[3];
    local_10 = (float)DAT_00c71678[1];
    uVar3 = FUN_006f9400();
    uVar4 = FUN_006f95a0();
    if ((~uVar4 & (uVar3 | uVar6 | uVar1) & 1) == 0) {
      local_18 = *(float *)(in_ECX + 7000);
      if ((((iVar7 == 1) && (local_10 != 5.60519e-45)) && (local_10 != 7.00649e-45)) &&
         (local_10 != 2.8026e-45)) {
        local_18 = local_18 * 0.6;
      }
    }
    else {
      local_18 = 1.0;
    }
    iVar5 = FUN_009be080(0x1a9,DAT_00c71678 + 0x6eaa,1);
    if (iVar5 != 0) {
      local_18 = local_18 * 0.5;
    }
    iVar5 = FUN_009be080(0x1cc,DAT_00c71678 + 0x6eaa,1);
    if ((iVar5 != 0) && (local_18 = local_18 + 0.1, 1.0 <= local_18)) {
      local_18 = 1.0;
    }
    local_18 = ((float)DAT_00c71678[0x9947] - local_18) * (float)DAT_00c71678[0x9946] + local_18;
    if ((((*(int *)(in_ECX + 8) == 8) || (*(int *)(in_ECX + 8) == 0x1d)) ||
        ((cVar2 = FUN_0074efd0(), cVar2 != '\0' && (DAT_00c71678[0x60c3] == 1)))) ||
       (DAT_00c71678[0x60c3] == 2)) {
      fVar9 = local_18 + 0.33;
      local_18 = 1.0;
      if (fVar9 <= 1.0) {
        local_18 = fVar9;
      }
    }
    if (iVar7 == 9) {
      if (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 8) == 5) {
        uVar6 = 0;
        if (*(uint *)(in_ECX + 0x1264) != 0) {
          while ((iVar7 = *(int *)(*(int *)(in_ECX + 0x125c) + uVar6 * 4),
                 *(int *)(iVar7 + 0x28) != 0x197 || (*(int *)(iVar7 + 0x2c) != 0))) {
            uVar6 = uVar6 + 1;
            if (*(uint *)(in_ECX + 0x1264) <= uVar6) {
              return (float10)local_18;
            }
          }
          fVar9 = 1.0 - *(float *)(iVar7 + 0x380) / *(float *)(iVar7 + 900);
          if (fVar9 <= local_18) {
            fVar9 = local_18;
          }
          return (float10)fVar9;
        }
      }
      else if (DAT_00c71678[0x60c1] == -9) {
        FUN_00812d00(&local_10);
        iVar7 = FUN_00703950(&local_10);
        local_c = local_c - *(float *)(iVar7 + 0x340);
        fVar9 = local_10 - *(float *)(iVar7 + 0x33c);
        fVar8 = local_c * local_c + fVar9 * fVar9;
        FUN_00435a50();
        fVar9 = 300.0;
        if (fVar8 <= 300.0) {
          fVar9 = fVar8;
        }
        local_18 = 1.0 - fVar9 / 300.0;
      }
    }
    return (float10)local_18;
  }
  return (float10)1;
}

