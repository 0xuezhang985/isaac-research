/* Static decompiler output; not original source. Address 0x0074f690 */

int FUN_0074f690(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
    if (param_1 == -10) {
      if (*in_ECX == 7) {
        return 4;
      }
    }
    else if (-1 < param_1) {
      if (((char)in_ECX[0x60e8] == '\0') &&
         (piVar1 = (int *)FUN_00740bc0(param_1,0xffffffff), piVar1[4] != 0)) {
        iVar2 = *piVar1;
        if (iVar2 < 1) {
          iVar2 = 0;
        }
        param_1 = 0xa8;
        if (iVar2 < 0xa8) {
          param_1 = iVar2;
        }
      }
      iVar2 = *in_ECX;
      if (iVar2 < 7) {
        fVar7 = (float)in_ECX[param_1 + 0x60ec] * 5.0;
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
        if (4.999 <= fVar7) {
          fVar7 = 4.999;
        }
        fVar8 = (float)in_ECX[param_1 + 0x6195] * 5.0;
        if (fVar8 <= 0.0) {
          fVar8 = 0.0;
        }
        if (4.999 <= fVar8) {
          fVar8 = 4.999;
        }
        return *(int *)(&DAT_00b6a878 + ((int)fVar7 * 5 + (int)fVar8) * 4);
      }
      if ((iVar2 == 7) || (iVar2 == 8)) {
        iVar2 = in_ECX[in_ECX[0x60c5] * 0x2e + 5] / 0xd;
        uVar6 = iVar2 - param_1 / 0xd;
        uVar3 = ((param_1 / 0xd - iVar2) * 0xd - param_1) + in_ECX[in_ECX[0x60c5] * 0x2e + 5];
        uVar4 = (int)uVar3 >> 0x1f;
        uVar5 = (int)uVar6 >> 0x1f;
        if ((int)(((uVar3 ^ uVar4) - uVar4) + ((uVar6 ^ uVar5) - uVar5)) < 4) {
          return 4;
        }
        fVar7 = (float)in_ECX[param_1 + 0x60ec] * 5.0;
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
        if (4.999 <= fVar7) {
          fVar7 = 4.999;
        }
        fVar8 = (float)in_ECX[param_1 + 0x6195] * 5.0;
        if (fVar8 <= 0.0) {
          fVar8 = 0.0;
        }
        if (4.999 <= fVar8) {
          fVar8 = 4.999;
        }
        return *(int *)(&DAT_00b6a8e0 + ((int)fVar7 * 5 + (int)fVar8) * 4);
      }
    }
  }
  return in_ECX[1];
}

