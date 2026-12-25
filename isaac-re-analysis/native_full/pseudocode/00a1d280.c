/* Static decompiler output; not original source. Address 0x00a1d280 */

void FUN_00a1d280(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *in_ECX;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *in_EDX;
  undefined4 extraout_EDX;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *local_10;
  uint *local_c;
  
  puVar9 = param_1 + -4;
  iVar8 = (int)puVar9 - (int)in_EDX >> 4;
  puVar14 = in_EDX + ((int)param_1 - (int)in_EDX >> 5) * 4;
  if (iVar8 < 0x29) {
    FUN_00a1d5a0(puVar9,param_2);
  }
  else {
    iVar8 = iVar8 + 1 >> 3;
    FUN_00a1d5a0(in_EDX + iVar8 * 8,param_2);
    FUN_00a1d5a0(puVar14 + iVar8 * 4,param_2);
    FUN_00a1d5a0(puVar9,param_2);
    FUN_00a1d5a0(extraout_EDX,param_2);
  }
  puVar9 = puVar14 + 4;
  if (in_EDX < puVar14) {
    uVar10 = *puVar14;
    local_10 = (uint *)puVar14[1];
    do {
      uVar1 = puVar14[-3];
      uVar2 = puVar14[-4];
      if ((uVar1 < local_10) ||
         (((((uint *)uVar1 == local_10 && (uVar2 < uVar10)) || (local_10 < uVar1)) ||
          ((local_10 == (uint *)uVar1 && (uVar10 < uVar2)))))) break;
      puVar14 = puVar14 + -4;
      uVar10 = uVar2;
      local_10 = (uint *)uVar1;
    } while (in_EDX < puVar14);
  }
  puVar11 = puVar9;
  param_2 = puVar9;
  local_10 = puVar9;
  local_c = puVar14;
  puVar15 = puVar14;
  if (puVar9 < param_1) {
    while( true ) {
      uVar10 = puVar9[1];
      puVar11 = puVar9;
      param_2 = puVar9;
      local_10 = puVar9;
      if (((uVar10 < puVar14[1]) || ((uVar10 == puVar14[1] && (*puVar9 < *puVar14)))) ||
         (puVar14[1] < uVar10)) break;
      if (((puVar14[1] == uVar10) && (*puVar14 < *puVar9)) ||
         (puVar9 = puVar9 + 4, puVar11 = puVar9, param_2 = puVar9, local_10 = puVar9,
         param_1 <= puVar9)) break;
    }
  }
joined_r0x00a1d3a4:
  do {
    puVar7 = puVar14;
    if (param_1 <= puVar9) {
joined_r0x00a1d3ec:
      while (puVar12 = puVar11, in_EDX < puVar7) {
        puVar13 = puVar14 + -4;
        uVar10 = puVar15[1];
        puVar12 = puVar15;
        puVar9 = local_10;
        if ((uVar10 <= puVar14[-3]) && ((puVar14[-3] != uVar10 || (*puVar15 <= *puVar13)))) {
          puVar12 = param_2;
          local_c = puVar7;
          if ((uVar10 < puVar14[-3]) || ((uVar10 == puVar14[-3] && (*puVar15 < *puVar13)))) break;
          puVar12 = puVar15 + -4;
          if (puVar12 != puVar13) {
            uVar10 = puVar14[-3];
            uVar1 = puVar14[-2];
            uVar2 = puVar14[-1];
            uVar3 = *puVar12;
            uVar4 = puVar15[-3];
            uVar5 = puVar15[-2];
            uVar6 = puVar15[-1];
            *puVar12 = *puVar13;
            puVar15[-3] = uVar10;
            puVar15[-2] = uVar1;
            puVar15[-1] = uVar2;
            *puVar13 = uVar3;
            puVar14[-3] = uVar4;
            puVar14[-2] = uVar5;
            puVar14[-1] = uVar6;
          }
        }
        local_c = puVar7 + -4;
        puVar11 = param_2;
        puVar15 = puVar12;
        puVar14 = puVar13;
        puVar7 = local_c;
      }
      if (puVar7 == in_EDX) {
        if (puVar9 == param_1) {
          *in_ECX = puVar15;
          in_ECX[1] = puVar12;
          return;
        }
        if (puVar12 != puVar9) {
          uVar10 = puVar12[1];
          uVar1 = puVar12[2];
          uVar2 = puVar12[3];
          uVar3 = *puVar15;
          uVar4 = puVar15[1];
          uVar5 = puVar15[2];
          uVar6 = puVar15[3];
          *puVar15 = *puVar12;
          puVar15[1] = uVar10;
          puVar15[2] = uVar1;
          puVar15[3] = uVar2;
          *puVar12 = uVar3;
          puVar12[1] = uVar4;
          puVar12[2] = uVar5;
          puVar12[3] = uVar6;
        }
        uVar10 = puVar9[1];
        uVar1 = puVar9[2];
        uVar2 = puVar9[3];
        uVar3 = *puVar15;
        uVar4 = puVar15[1];
        uVar5 = puVar15[2];
        uVar6 = puVar15[3];
        *puVar15 = *puVar9;
        puVar15[1] = uVar10;
        puVar15[2] = uVar1;
        puVar15[3] = uVar2;
        *puVar9 = uVar3;
        puVar9[1] = uVar4;
        puVar9[2] = uVar5;
        puVar9[3] = uVar6;
        puVar9 = puVar9 + 4;
        puVar11 = puVar12 + 4;
        puVar14 = puVar7;
        param_2 = puVar12 + 4;
        local_10 = puVar9;
        puVar15 = puVar15 + 4;
      }
      else {
        puVar14 = puVar7 + -4;
        local_c = puVar14;
        if (puVar9 == param_1) {
          puVar13 = puVar15 + -4;
          if (puVar14 != puVar13) {
            uVar10 = puVar15[-3];
            uVar1 = puVar15[-2];
            uVar2 = puVar15[-1];
            uVar3 = *puVar14;
            uVar4 = puVar7[-3];
            uVar5 = puVar7[-2];
            uVar6 = puVar7[-1];
            *puVar14 = *puVar13;
            puVar7[-3] = uVar10;
            puVar7[-2] = uVar1;
            puVar7[-1] = uVar2;
            *puVar13 = uVar3;
            puVar15[-3] = uVar4;
            puVar15[-2] = uVar5;
            puVar15[-1] = uVar6;
          }
          uVar10 = puVar12[-3];
          uVar1 = puVar12[-2];
          uVar2 = puVar12[-1];
          puVar11 = puVar12 + -4;
          uVar3 = *puVar13;
          uVar4 = puVar15[-3];
          uVar5 = puVar15[-2];
          uVar6 = puVar15[-1];
          *puVar13 = puVar12[-4];
          puVar15[-3] = uVar10;
          puVar15[-2] = uVar1;
          puVar15[-1] = uVar2;
          *puVar11 = uVar3;
          puVar12[-3] = uVar4;
          puVar12[-2] = uVar5;
          puVar12[-1] = uVar6;
          param_2 = puVar11;
          puVar15 = puVar13;
        }
        else {
          uVar10 = *puVar9;
          uVar1 = puVar9[1];
          uVar2 = puVar9[2];
          uVar3 = puVar9[3];
          uVar4 = puVar7[-3];
          uVar5 = puVar7[-2];
          uVar6 = puVar7[-1];
          *puVar9 = *puVar14;
          puVar9[1] = uVar4;
          puVar9[2] = uVar5;
          puVar9[3] = uVar6;
          puVar9 = puVar9 + 4;
          *puVar14 = uVar10;
          puVar7[-3] = uVar1;
          puVar7[-2] = uVar2;
          puVar7[-1] = uVar3;
          puVar11 = puVar12;
          local_10 = puVar9;
        }
      }
      goto joined_r0x00a1d3a4;
    }
    uVar10 = puVar9[1];
    puVar14 = local_c;
    if ((uVar10 <= puVar15[1]) && ((puVar15[1] != uVar10 || (*puVar9 <= *puVar15)))) {
      puVar7 = local_c;
      local_10 = puVar9;
      param_2 = puVar11;
      if ((uVar10 < puVar15[1]) || ((uVar10 == puVar15[1] && (*puVar9 < *puVar15))))
      goto joined_r0x00a1d3ec;
      if (puVar11 != puVar9) {
        uVar10 = puVar9[1];
        uVar1 = puVar9[2];
        uVar2 = puVar9[3];
        uVar3 = *puVar11;
        uVar4 = puVar11[1];
        uVar5 = puVar11[2];
        uVar6 = puVar11[3];
        *puVar11 = *puVar9;
        puVar11[1] = uVar10;
        puVar11[2] = uVar1;
        puVar11[3] = uVar2;
        *puVar9 = uVar3;
        puVar9[1] = uVar4;
        puVar9[2] = uVar5;
        puVar9[3] = uVar6;
      }
      puVar11 = puVar11 + 4;
    }
    puVar9 = puVar9 + 4;
    param_2 = puVar11;
    local_10 = puVar9;
  } while( true );
}

