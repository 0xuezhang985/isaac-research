/* Static decompiler output; not original source. Address 0x00abae50 */

void FUN_00abae50(void)

{
  float *in_ECX;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = *in_ECX - in_ECX[8];
  fVar8 = in_ECX[8] + *in_ECX;
  fVar4 = in_ECX[1] - in_ECX[9];
  fVar11 = in_ECX[3] - in_ECX[0xb];
  in_ECX[0xb] = in_ECX[0xb] + in_ECX[3];
  fVar1 = (fVar3 + fVar4) * 0.70710677;
  fVar5 = (fVar4 - fVar3) * 0.70710677;
  fVar6 = in_ECX[10] - in_ECX[2];
  in_ECX[9] = in_ECX[9] + in_ECX[1];
  in_ECX[10] = in_ECX[2] + in_ECX[10];
  fVar3 = in_ECX[0xc] - in_ECX[4];
  fVar4 = in_ECX[0xd] - in_ECX[5];
  in_ECX[0xc] = in_ECX[4] + in_ECX[0xc];
  in_ECX[0xd] = in_ECX[5] + in_ECX[0xd];
  fVar10 = (fVar3 - fVar4) * 0.70710677;
  fVar3 = (fVar4 + fVar3) * 0.70710677;
  fVar4 = fVar10 + fVar1;
  fVar9 = in_ECX[0xe] - in_ECX[6];
  fVar7 = in_ECX[0xf] - in_ECX[7];
  fVar10 = fVar10 - fVar1;
  in_ECX[0xe] = in_ECX[6] + in_ECX[0xe];
  fVar2 = fVar11 + fVar9;
  fVar9 = fVar9 - fVar11;
  in_ECX[0xf] = in_ECX[7] + in_ECX[0xf];
  fVar1 = fVar3 - fVar5;
  fVar3 = fVar3 + fVar5;
  in_ECX[6] = fVar4 + fVar2;
  in_ECX[4] = fVar2 - fVar4;
  fVar4 = fVar7 - fVar6;
  fVar6 = fVar6 + fVar7;
  *in_ECX = fVar9 + fVar1;
  in_ECX[2] = fVar9 - fVar1;
  in_ECX[3] = fVar10 + fVar4;
  in_ECX[1] = fVar4 - fVar10;
  fVar2 = in_ECX[0xf] - in_ECX[0xb];
  fVar5 = in_ECX[0xb] + in_ECX[0xf];
  in_ECX[7] = fVar6 + fVar3;
  fVar1 = fVar8 + in_ECX[0xc];
  in_ECX[5] = fVar6 - fVar3;
  fVar8 = in_ECX[0xc] - fVar8;
  fVar4 = in_ECX[10] + in_ECX[0xe];
  fVar7 = in_ECX[0xe] - in_ECX[10];
  fVar3 = in_ECX[0xd] - in_ECX[9];
  fVar6 = in_ECX[9] + in_ECX[0xd];
  in_ECX[0xe] = fVar1 + fVar4;
  in_ECX[0xc] = fVar4 - fVar1;
  in_ECX[8] = fVar7 + fVar3;
  in_ECX[10] = fVar7 - fVar3;
  in_ECX[0xb] = fVar8 + fVar2;
  in_ECX[9] = fVar2 - fVar8;
  in_ECX[0xf] = fVar5 + fVar6;
  in_ECX[0xd] = fVar5 - fVar6;
  return;
}

