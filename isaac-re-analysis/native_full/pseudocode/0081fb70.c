/* Static decompiler output; not original source. Address 0x0081fb70 */

void FUN_0081fb70(int *param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = in_ECX[3] - in_ECX[1];
  uVar5 = in_ECX[2] - *in_ECX;
  uVar4 = in_ECX[7] - in_ECX[5];
  uVar9 = in_ECX[6] - in_ECX[4];
  uVar6 = (int)(uVar3 * uVar5) >> 0x1f;
  uVar6 = (uVar3 * uVar5 ^ uVar6) - uVar6;
  uVar7 = (int)(uVar4 * uVar9) >> 0x1f;
  uVar7 = ((uVar4 * uVar9 ^ uVar7) - uVar7) + uVar6;
  if (param_2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  param_2 = param_2 >> 1 ^ param_2;
  param_2 = param_2 << 9 ^ param_2;
  uVar8 = 0;
  param_2 = param_2 >> 0x1d ^ param_2;
  if (uVar7 != 0) {
    uVar8 = param_2 % uVar7;
  }
  if (uVar8 < uVar6) {
    if (param_2 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    param_2 = param_2 >> 1 ^ param_2;
    param_2 = param_2 << 9 ^ param_2;
    param_2 = param_2 >> 0x1d ^ param_2;
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = param_2 % uVar5;
    }
    if (param_2 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    param_2 = param_2 >> 1 ^ param_2;
    param_2 = param_2 << 9 ^ param_2;
    if (uVar3 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (param_2 >> 0x1d ^ param_2) % uVar3;
    }
    iVar1 = in_ECX[1];
    *param_1 = *in_ECX + uVar7;
    param_1[1] = iVar1 + uVar3;
    return;
  }
  if (param_2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  param_2 = param_2 >> 1 ^ param_2;
  param_2 = param_2 << 9 ^ param_2;
  param_2 = param_2 >> 0x1d ^ param_2;
  uVar3 = 0;
  if (uVar9 != 0) {
    uVar3 = param_2 % uVar9;
  }
  iVar1 = in_ECX[4];
  if (param_2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  param_2 = param_2 >> 1 ^ param_2;
  param_2 = param_2 << 9 ^ param_2;
  if (uVar4 == 0) {
    param_1[1] = in_ECX[5];
    *param_1 = iVar1 + uVar3;
    return;
  }
  param_1[1] = in_ECX[5] + (param_2 >> 0x1d ^ param_2) % uVar4;
  *param_1 = iVar1 + uVar3;
  return;
}

