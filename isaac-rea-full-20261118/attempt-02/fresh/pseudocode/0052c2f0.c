/* Static decompiler output; not original source. Address 0x0052c2f0 */

void FUN_0052c2f0(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2ec] = in_ECX[0xd8];
    in_ECX[0x2ed] = in_ECX[0xd9];
    in_ECX[0x2d9] = 4;
    in_ECX[0x104] = 0;
    in_ECX[0xe0] = 0;
    in_ECX[0xe1] = 0;
    in_ECX[0x61] = 0;
    *(undefined1 *)(in_ECX + 0x30f) = 0;
    return;
  }
  if (in_ECX[0xc] == 1) {
    in_ECX[0xd8] = in_ECX[0x2ec];
    in_ECX[0xd9] = in_ECX[0x2ed];
    cVar1 = FUN_00813360(in_ECX + 0xcf,0xc2a00000);
    if (cVar1 == '\0') {
      (**(code **)(*in_ECX + 0x28))();
    }
  }
  else {
    iVar4 = in_ECX[0x104];
    iVar3 = in_ECX[0xef];
    fVar7 = 1.0 - (float)iVar4 / 21.0;
    if ((iVar3 == 0) || (0.0 <= fVar7)) {
      fVar6 = fVar7 * (float)in_ECX[0x2ec];
      fVar5 = fVar7 * (float)in_ECX[0x2ed];
    }
    else {
      fVar6 = *(float *)(iVar3 + 0x340) - (float)in_ECX[0xd0];
      fVar8 = *(float *)(iVar3 + 0x33c) - (float)in_ECX[0xcf];
      fVar5 = fVar6 * fVar6 + fVar8 * fVar8;
      FUN_00435a50();
      if (0.0 < fVar5) {
        fVar5 = (fVar5 - 20.0) / fVar5;
        fVar6 = fVar5 * fVar6;
        fVar8 = fVar8 * fVar5;
      }
      iVar4 = 0x2b - iVar4;
      iVar3 = 1;
      if (1 < iVar4) {
        iVar3 = iVar4;
      }
      fVar5 = (fVar6 / (float)iVar3) * -fVar7;
      fVar6 = (fVar8 / (float)iVar3) * -fVar7;
    }
    in_ECX[0xd8] = (int)fVar6;
    in_ECX[0xd9] = (int)fVar5;
    if (in_ECX[0xef] == 0) {
      uVar2 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar2);
      return;
    }
    iVar4 = in_ECX[0x104];
    if (0x2a < iVar4) {
      (**(code **)(*in_ECX + 0x28))();
      iVar4 = in_ECX[0x104];
    }
    in_ECX[0x104] = iVar4 + 1;
  }
  fVar7 = (float)in_ECX[0xd8];
  fVar5 = (float)in_ECX[0xd9];
  if (ABS(fVar7) <= ABS(fVar5)) {
    iVar4 = (uint)(0.0 <= fVar5) * 2 + 1;
  }
  else {
    iVar4 = 2;
    if (fVar7 < 0.0) {
      iVar4 = 0;
    }
  }
  if (0.001 <= fVar5 * fVar5 + fVar7 * fVar7) {
    *(bool *)(in_ECX + 0x52) = iVar4 == 0;
                    /* WARNING: Could not recover jumptable at 0x0052c614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_LAB_0052c6fc)[iVar4])();
    return;
  }
  if (ABS((float)in_ECX[0x2ec]) <= ABS((float)in_ECX[0x2ed])) {
    *(undefined1 *)(in_ECX + 0x52) = 0;
    if (0.0 <= (float)in_ECX[0x2ed]) {
      iVar4 = 3;
      FUN_0040a380(&DAT_00b1cddc,0);
    }
    else {
      iVar4 = 1;
      FUN_0040a380(&DAT_00b1cde4,0);
    }
  }
  else if (0.0 <= (float)in_ECX[0x2ec]) {
    *(undefined1 *)(in_ECX + 0x52) = 0;
    iVar4 = 2;
    FUN_0040a380(&DAT_00b60fe4,0);
  }
  else {
    iVar4 = 0;
    *(undefined1 *)(in_ECX + 0x52) = 1;
    FUN_0040a380(&DAT_00b60fe4,0);
  }
  if (in_ECX[0xc] == 0) {
    return;
  }
  FUN_00499d60();
                    /* WARNING: Could not recover jumptable at 0x0052c6a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_0052c70c)[iVar4])();
  return;
}

