/* Static decompiler output; not original source. Address 0x006832e0 */

void FUN_006832e0(float *param_1,float *param_2,float *param_3,float param_4)

{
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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar21 = 1.0 - param_4;
  fVar15 = param_3[1];
  fVar16 = param_3[2];
  fVar17 = param_3[3];
  fVar18 = param_2[1];
  fVar19 = param_2[2];
  fVar20 = param_2[3];
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_3[4];
  fVar4 = param_2[6];
  fVar5 = param_2[7];
  fVar6 = param_3[5];
  fVar7 = param_2[9];
  fVar8 = param_3[6];
  fVar9 = param_2[8];
  fVar10 = param_3[7];
  fVar11 = param_3[8];
  fVar12 = param_3[9];
  fVar13 = param_3[10];
  fVar14 = param_2[10];
  *param_1 = param_4 * *param_3 + fVar21 * *param_2;
  param_1[1] = param_4 * fVar15 + fVar21 * fVar18;
  param_1[2] = param_4 * fVar16 + fVar21 * fVar19;
  param_1[3] = param_4 * fVar17 + fVar21 * fVar20;
  param_1[9] = fVar21 * fVar7 + param_4 * fVar12;
  param_1[8] = fVar21 * fVar9 + param_4 * fVar11;
  param_1[10] = fVar21 * fVar14 + param_4 * fVar13;
  param_1[4] = fVar21 * fVar1 + param_4 * fVar3;
  param_1[5] = fVar21 * fVar2 + param_4 * fVar6;
  param_1[6] = fVar21 * fVar4 + param_4 * fVar8;
  param_1[7] = fVar21 * fVar5 + param_4 * fVar10;
  return;
}

