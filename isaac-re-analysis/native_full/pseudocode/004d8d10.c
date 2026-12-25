/* Static decompiler output; not original source. Address 0x004d8d10 */

void FUN_004d8d10(float *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 in_ECX;
  float fVar7;
  float fVar8;
  float in_XMM2_Da;
  float fVar9;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  uVar4 = FUN_006eef60();
  piVar5 = (int *)FUN_00428b20(0x355,0,in_ECX,&DAT_00c7b640,0,0,uVar4);
  piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
  iVar2 = piVar5[0x5b];
  uVar6 = piVar5[0x5a];
  piVar5[0x2ec] = (int)param_2;
  piVar5[0x5b] = iVar2;
  fVar7 = *param_1 * *param_1 + param_1[1] * param_1[1];
  FUN_00435a50();
  piVar5[0x2ed] = (int)fVar7;
  fVar7 = *param_1;
  piVar5[0xcd] = (int)fVar7;
  fVar9 = param_1[1];
  piVar5[0xce] = (int)fVar9;
  piVar5[0xd9] = (int)fVar9;
  piVar5[0xd8] = (int)fVar7;
  piVar5[0x2d9] = 0x10;
  piVar5[0x2f0] = 2;
  piVar5[0x5a] = uVar6 | 0x4000000;
  piVar5[0x5b] = iVar2;
  if (*(int *)(iVar1 + 8) == 0x10) {
    piVar5[0xd0] = (int)(in_XMM2_Da + (float)piVar5[0xd0]);
    piVar5[0xd9] = (int)(param_2 + (float)piVar5[0xd9]);
  }
  else {
    piVar5[0xd4] = (int)in_XMM2_Da;
  }
  (**(code **)(*piVar5 + 0xc))();
  fVar7 = (float)piVar5[0xd8];
  fVar9 = (float)piVar5[0xd9];
  uVar6 = piVar5[0xfb];
  fVar8 = fVar7 * fVar7 + fVar9 * fVar9;
  FUN_00435a50();
  if (0.0 < fVar8) {
    fVar7 = fVar7 * (1.0 / fVar8);
    fVar9 = fVar9 * (1.0 / fVar8);
  }
  piVar5[0x106] = (int)fVar7;
  piVar5[0x107] = (int)fVar9;
  if (uVar6 != 0) {
    uVar6 = uVar6 >> 5 ^ uVar6;
    uVar6 = uVar6 << 9 ^ uVar6;
    piVar5[0x10f] = (uVar6 >> 7 ^ uVar6) % 0x1e + 10;
    return;
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

