/* Static decompiler output; not original source. Address 0x006a0e60 */

void FUN_006a0e60(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 extraout_EDX;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  
  puVar13 = param_1 + -5;
  puVar11 = in_EDX + (((int)param_1 - (int)in_EDX) / 0x14 >> 1) * 5;
  iVar9 = ((int)puVar13 - (int)in_EDX) / 0x14;
  if (iVar9 < 0x29) {
    FUN_006a1e00(puVar13,param_2);
  }
  else {
    iVar9 = iVar9 + 1 >> 3;
    FUN_006a1e00(in_EDX + iVar9 * 10,param_2);
    FUN_006a1e00(puVar11 + iVar9 * 5,param_2);
    FUN_006a1e00(puVar13,param_2);
    FUN_006a1e00(extraout_EDX,param_2);
  }
  puVar13 = puVar11 + 5;
  for (; in_EDX < puVar11; puVar11 = puVar11 + -5) {
    if (((float)puVar11[-2] < (float)puVar11[3]) || ((float)puVar11[3] < (float)puVar11[-2])) break;
  }
  puVar14 = puVar13;
  param_2 = puVar11;
  if (puVar13 < param_1) {
    do {
      puVar14 = puVar13;
      if (((float)puVar13[3] < (float)puVar11[3]) || ((float)puVar11[3] < (float)puVar13[3])) break;
      puVar13 = puVar13 + 5;
      puVar14 = puVar13;
    } while (puVar13 < param_1);
  }
joined_r0x006a0f82:
  do {
    puVar10 = param_2;
    if (param_1 <= puVar13) {
joined_r0x006a0fd5:
      for (; in_EDX < param_2; param_2 = param_2 + -5) {
        puVar15 = puVar10 + -5;
        puVar12 = puVar11;
        if ((float)puVar11[3] <= (float)puVar10[-2]) {
          if ((float)puVar11[3] < (float)puVar10[-2]) break;
          puVar12 = puVar11 + -5;
          if (puVar12 != puVar15) {
            uVar2 = puVar10[-4];
            uVar3 = puVar10[-3];
            uVar4 = puVar10[-2];
            uVar1 = puVar11[-1];
            uVar5 = *puVar12;
            uVar6 = puVar11[-4];
            uVar7 = puVar11[-3];
            uVar8 = puVar11[-2];
            *puVar12 = *puVar15;
            puVar11[-4] = uVar2;
            puVar11[-3] = uVar3;
            puVar11[-2] = uVar4;
            puVar11[-1] = puVar10[-1];
            *puVar15 = uVar5;
            puVar10[-4] = uVar6;
            puVar10[-3] = uVar7;
            puVar10[-2] = uVar8;
            puVar10[-1] = uVar1;
          }
        }
        puVar11 = puVar12;
        puVar10 = puVar15;
      }
      if (param_2 == in_EDX) {
        if (puVar13 == param_1) {
          in_ECX[1] = puVar14;
          *in_ECX = puVar11;
          return;
        }
        if (puVar14 != puVar13) {
          uVar2 = puVar14[1];
          uVar3 = puVar14[2];
          uVar4 = puVar14[3];
          uVar1 = puVar11[4];
          uVar5 = *puVar11;
          uVar6 = puVar11[1];
          uVar7 = puVar11[2];
          uVar8 = puVar11[3];
          *puVar11 = *puVar14;
          puVar11[1] = uVar2;
          puVar11[2] = uVar3;
          puVar11[3] = uVar4;
          puVar11[4] = puVar14[4];
          *puVar14 = uVar5;
          puVar14[1] = uVar6;
          puVar14[2] = uVar7;
          puVar14[3] = uVar8;
          puVar14[4] = uVar1;
        }
        uVar2 = puVar13[1];
        uVar3 = puVar13[2];
        uVar4 = puVar13[3];
        uVar1 = puVar11[4];
        uVar5 = *puVar11;
        uVar6 = puVar11[1];
        uVar7 = puVar11[2];
        uVar8 = puVar11[3];
        *puVar11 = *puVar13;
        puVar11[1] = uVar2;
        puVar11[2] = uVar3;
        puVar11[3] = uVar4;
        puVar11[4] = puVar13[4];
        *puVar13 = uVar5;
        puVar13[1] = uVar6;
        puVar13[2] = uVar7;
        puVar13[3] = uVar8;
        puVar13[4] = uVar1;
        puVar13 = puVar13 + 5;
        puVar14 = puVar14 + 5;
        puVar11 = puVar11 + 5;
      }
      else {
        puVar10 = param_2 + -5;
        if (puVar13 == param_1) {
          puVar12 = puVar11 + -5;
          if (puVar10 != puVar12) {
            uVar2 = puVar11[-4];
            uVar3 = puVar11[-3];
            uVar4 = puVar11[-2];
            uVar1 = param_2[-1];
            uVar5 = *puVar10;
            uVar6 = param_2[-4];
            uVar7 = param_2[-3];
            uVar8 = param_2[-2];
            *puVar10 = *puVar12;
            param_2[-4] = uVar2;
            param_2[-3] = uVar3;
            param_2[-2] = uVar4;
            param_2[-1] = puVar11[-1];
            *puVar12 = uVar5;
            puVar11[-4] = uVar6;
            puVar11[-3] = uVar7;
            puVar11[-2] = uVar8;
            puVar11[-1] = uVar1;
          }
          uVar2 = puVar14[-4];
          uVar3 = puVar14[-3];
          uVar4 = puVar14[-2];
          uVar1 = puVar11[-1];
          uVar5 = *puVar12;
          uVar6 = puVar11[-4];
          uVar7 = puVar11[-3];
          uVar8 = puVar11[-2];
          *puVar12 = puVar14[-5];
          puVar11[-4] = uVar2;
          puVar11[-3] = uVar3;
          puVar11[-2] = uVar4;
          puVar11[-1] = puVar14[-1];
          puVar14[-5] = uVar5;
          puVar14[-4] = uVar6;
          puVar14[-3] = uVar7;
          puVar14[-2] = uVar8;
          puVar14[-1] = uVar1;
          puVar14 = puVar14 + -5;
          param_2 = puVar10;
          puVar11 = puVar12;
        }
        else {
          uVar2 = param_2[-4];
          uVar3 = param_2[-3];
          uVar4 = param_2[-2];
          uVar1 = puVar13[4];
          uVar5 = *puVar13;
          uVar6 = puVar13[1];
          uVar7 = puVar13[2];
          uVar8 = puVar13[3];
          *puVar13 = *puVar10;
          puVar13[1] = uVar2;
          puVar13[2] = uVar3;
          puVar13[3] = uVar4;
          puVar13[4] = param_2[-1];
          puVar13 = puVar13 + 5;
          *puVar10 = uVar5;
          param_2[-4] = uVar6;
          param_2[-3] = uVar7;
          param_2[-2] = uVar8;
          param_2[-1] = uVar1;
          param_2 = puVar10;
        }
      }
      goto joined_r0x006a0f82;
    }
    if ((float)puVar13[3] <= (float)puVar11[3]) {
      if ((float)puVar13[3] < (float)puVar11[3]) goto joined_r0x006a0fd5;
      if (puVar14 != puVar13) {
        uVar2 = puVar13[1];
        uVar3 = puVar13[2];
        uVar4 = puVar13[3];
        uVar1 = puVar14[4];
        uVar5 = *puVar14;
        uVar6 = puVar14[1];
        uVar7 = puVar14[2];
        uVar8 = puVar14[3];
        *puVar14 = *puVar13;
        puVar14[1] = uVar2;
        puVar14[2] = uVar3;
        puVar14[3] = uVar4;
        puVar14[4] = puVar13[4];
        *puVar13 = uVar5;
        puVar13[1] = uVar6;
        puVar13[2] = uVar7;
        puVar13[3] = uVar8;
        puVar13[4] = uVar1;
      }
      puVar14 = puVar14 + 5;
    }
    puVar13 = puVar13 + 5;
  } while( true );
}

