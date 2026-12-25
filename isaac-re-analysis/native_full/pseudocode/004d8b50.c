/* Static decompiler output; not original source. Address 0x004d8b50 */

int * FUN_004d8b50(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 in_ECX;
  float fVar8;
  float fVar9;
  float in_XMM2_Da;
  float fVar10;
  
  iVar3 = *(int *)(DAT_00c71678 + 0x18300);
  uVar5 = FUN_006eef60();
  piVar6 = (int *)FUN_00428b20(0x355,0,in_ECX,&DAT_00c7b640,0,0,uVar5);
  piVar6[0x5a] = piVar6[0x5a] & 0xfffffffb;
  piVar6[0x5b] = piVar6[0x5b];
  piVar6[0x2ec] = (int)param_2;
  iVar1 = *param_1;
  piVar6[0xcd] = iVar1;
  iVar2 = param_1[1];
  piVar6[0xce] = iVar2;
  piVar6[0xd9] = iVar2;
  piVar6[0xd8] = iVar1;
  piVar6[0x2d9] = 0x10;
  piVar6[0x2f0] = 1;
  if (*(int *)(iVar3 + 8) == 0x10) {
    piVar6[0xd0] = (int)(in_XMM2_Da + (float)piVar6[0xd0]);
    piVar6[0xd9] = (int)(param_2 + (float)piVar6[0xd9]);
  }
  else {
    piVar6[0xd4] = (int)in_XMM2_Da;
  }
  (**(code **)(*piVar6 + 0xc))();
  fVar9 = (float)piVar6[0xd8];
  fVar10 = (float)piVar6[0xd9];
  uVar7 = piVar6[0xfb];
  fVar8 = fVar9 * fVar9 + fVar10 * fVar10;
  FUN_00435a50();
  if (0.0 < fVar8) {
    fVar9 = fVar9 * (1.0 / fVar8);
    fVar10 = fVar10 * (1.0 / fVar8);
  }
  piVar6[0x106] = (int)fVar9;
  piVar6[0x107] = (int)fVar10;
  if (uVar7 != 0) {
    uVar7 = uVar7 >> 5 ^ uVar7;
    uVar7 = uVar7 << 9 ^ uVar7;
    piVar6[0x10f] = (uVar7 >> 7 ^ uVar7) % 0x1e + 10;
    return piVar6;
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar4 = (code *)swi(3);
  piVar6 = (int *)(*pcVar4)();
  return piVar6;
}

