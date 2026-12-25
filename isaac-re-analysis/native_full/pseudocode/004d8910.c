/* Static decompiler output; not original source. Address 0x004d8910 */

int * FUN_004d8910(float *param_1)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  float *in_ECX;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int in_XMM2_Da;
  float fVar11;
  
  iVar2 = *(int *)(DAT_00c71678 + 0x18300);
  uVar4 = FUN_006eef60();
  piVar5 = (int *)FUN_00428b20(0x355,0,in_ECX,&DAT_00c7b640,0,0,uVar4);
  piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
  piVar5[0x5b] = piVar5[0x5b];
  iVar8 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar8) && (iVar8 < *(int *)(iVar2 + 0xc))) &&
      (iVar7 = (int)((param_1[1] - 120.0) / 40.0 + 0.5), -1 < iVar7)) &&
     ((iVar7 < *(int *)(iVar2 + 0x10) &&
      (uVar6 = *(int *)(iVar2 + 0xc) * iVar7 + iVar8, uVar6 < 0x1c0)))) {
    iVar8 = *(int *)(iVar2 + 0x76c + uVar6 * 4);
    iVar7 = iVar8 % 1000;
    if (iVar7 < 900) {
      *(int *)(iVar2 + 0x76c + uVar6 * 4) = (iVar8 - iVar7) + 900;
    }
  }
  piVar5[0x2ec] = -0x3f000000;
  fVar10 = *param_1;
  fVar9 = param_1[1];
  fVar11 = *in_ECX;
  fVar1 = in_ECX[1];
  piVar5[0x2d9] = 0x10;
  piVar5[0x2f0] = 0;
  fVar11 = (fVar10 - fVar11) * 0.04;
  fVar10 = (fVar9 - fVar1) * 0.04;
  piVar5[0xcd] = (int)fVar11;
  piVar5[0xd8] = (int)fVar11;
  piVar5[0xce] = (int)fVar10;
  piVar5[0xd9] = (int)fVar10;
  piVar5[0xd4] = in_XMM2_Da;
  (**(code **)(*piVar5 + 0xc))();
  fVar10 = (float)piVar5[0xd8];
  fVar9 = (float)piVar5[0xd9];
  uVar6 = piVar5[0xfb];
  fVar11 = fVar10 * fVar10 + fVar9 * fVar9;
  FUN_00435a50();
  if (0.0 < fVar11) {
    fVar10 = fVar10 * (1.0 / fVar11);
    fVar9 = fVar9 * (1.0 / fVar11);
  }
  piVar5[0x106] = (int)fVar10;
  piVar5[0x107] = (int)fVar9;
  if (uVar6 != 0) {
    uVar6 = uVar6 >> 5 ^ uVar6;
    uVar6 = uVar6 << 9 ^ uVar6;
    piVar5[0x10f] = (uVar6 >> 7 ^ uVar6) % 0x1e + 10;
    return piVar5;
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar3 = (code *)swi(3);
  piVar5 = (int *)(*pcVar3)();
  return piVar5;
}

