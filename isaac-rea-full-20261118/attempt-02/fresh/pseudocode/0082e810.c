/* Static decompiler output; not original source. Address 0x0082e810 */

void FUN_0082e810(undefined4 *param_1,code *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *in_ECX;
  undefined4 *puVar12;
  undefined4 *in_EDX;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_8;
  
  puVar12 = param_1 + -4;
  iVar9 = (int)puVar12 - (int)in_EDX >> 4;
  puVar13 = in_EDX + ((int)param_1 - (int)in_EDX >> 5) * 4;
  if (0x28 < iVar9) {
    iVar9 = iVar9 + 1 >> 3;
    FUN_0082eb20(in_EDX + iVar9 * 8,param_2);
    FUN_0082eb20(puVar13 + iVar9 * 4,param_2);
    FUN_0082eb20(puVar12,param_2);
    puVar12 = puVar12 + iVar9 * -4;
  }
  FUN_0082eb20(puVar12,param_2);
  puVar12 = puVar13;
  while (puVar11 = puVar12, in_EDX < puVar11) {
    puVar12 = puVar11 + -4;
    cVar8 = (*param_2)(puVar12,puVar11);
    if ((cVar8 != '\0') || (cVar8 = (*param_2)(puVar11,puVar12), cVar8 != '\0')) break;
  }
  do {
    puVar13 = puVar13 + 4;
    puVar12 = puVar13;
    local_14 = puVar13;
    local_8 = puVar13;
    local_10 = puVar11;
    puVar14 = puVar11;
    if (param_1 <= puVar13) break;
    cVar8 = (*param_2)(puVar13,puVar11);
    if ((cVar8 != '\0') || (cVar8 = (*param_2)(puVar11,puVar13), cVar8 != '\0')) break;
  } while( true );
joined_r0x0082e924:
  puVar15 = local_10;
  if (param_1 <= puVar12) {
joined_r0x0082e967:
    while (puVar10 = puVar11, puVar17 = puVar12, in_EDX < puVar11) {
      puVar16 = puVar15 + -4;
      cVar8 = (*param_2)(puVar16,puVar14);
      puVar12 = puVar14;
      puVar13 = local_8;
      if (cVar8 == '\0') {
        cVar8 = (*param_2)(puVar14,puVar16);
        puVar10 = local_10;
        puVar17 = local_14;
        if (cVar8 != '\0') break;
        puVar12 = puVar14 + -4;
        if (puVar12 != puVar16) {
          uVar1 = puVar15[-3];
          uVar2 = puVar15[-2];
          uVar3 = puVar15[-1];
          uVar4 = *puVar12;
          uVar5 = puVar14[-3];
          uVar6 = puVar14[-2];
          uVar7 = puVar14[-1];
          *puVar12 = *puVar16;
          puVar14[-3] = uVar1;
          puVar14[-2] = uVar2;
          puVar14[-1] = uVar3;
          *puVar16 = uVar4;
          puVar15[-3] = uVar5;
          puVar15[-2] = uVar6;
          puVar15[-1] = uVar7;
        }
      }
      local_10 = local_10 + -4;
      puVar14 = puVar12;
      puVar12 = local_14;
      puVar15 = puVar16;
      puVar11 = local_10;
    }
    if (puVar10 == in_EDX) {
      if (puVar17 == param_1) {
        *in_ECX = puVar14;
        in_ECX[1] = puVar13;
        return;
      }
      if (puVar13 != puVar17) {
        uVar1 = puVar13[1];
        uVar2 = puVar13[2];
        uVar3 = puVar13[3];
        uVar4 = *puVar14;
        uVar5 = puVar14[1];
        uVar6 = puVar14[2];
        uVar7 = puVar14[3];
        *puVar14 = *puVar13;
        puVar14[1] = uVar1;
        puVar14[2] = uVar2;
        puVar14[3] = uVar3;
        *puVar13 = uVar4;
        puVar13[1] = uVar5;
        puVar13[2] = uVar6;
        puVar13[3] = uVar7;
      }
      uVar1 = puVar17[1];
      uVar2 = puVar17[2];
      uVar3 = puVar17[3];
      puVar13 = puVar13 + 4;
      uVar4 = *puVar14;
      uVar5 = puVar14[1];
      uVar6 = puVar14[2];
      uVar7 = puVar14[3];
      *puVar14 = *puVar17;
      puVar14[1] = uVar1;
      puVar14[2] = uVar2;
      puVar14[3] = uVar3;
      *puVar17 = uVar4;
      puVar17[1] = uVar5;
      puVar17[2] = uVar6;
      puVar17[3] = uVar7;
      puVar11 = puVar10;
      puVar12 = puVar17 + 4;
      local_14 = puVar17 + 4;
      local_8 = puVar13;
      puVar14 = puVar14 + 4;
    }
    else {
      puVar11 = puVar10 + -4;
      local_10 = puVar11;
      if (puVar17 == param_1) {
        puVar15 = puVar14 + -4;
        if (puVar11 != puVar15) {
          uVar1 = puVar14[-3];
          uVar2 = puVar14[-2];
          uVar3 = puVar14[-1];
          uVar4 = *puVar11;
          uVar5 = puVar10[-3];
          uVar6 = puVar10[-2];
          uVar7 = puVar10[-1];
          *puVar11 = *puVar15;
          puVar10[-3] = uVar1;
          puVar10[-2] = uVar2;
          puVar10[-1] = uVar3;
          *puVar15 = uVar4;
          puVar14[-3] = uVar5;
          puVar14[-2] = uVar6;
          puVar14[-1] = uVar7;
        }
        uVar1 = puVar13[-3];
        uVar2 = puVar13[-2];
        uVar3 = puVar13[-1];
        local_8 = puVar13 + -4;
        uVar4 = *puVar15;
        uVar5 = puVar14[-3];
        uVar6 = puVar14[-2];
        uVar7 = puVar14[-1];
        *puVar15 = puVar13[-4];
        puVar14[-3] = uVar1;
        puVar14[-2] = uVar2;
        puVar14[-1] = uVar3;
        *local_8 = uVar4;
        puVar13[-3] = uVar5;
        puVar13[-2] = uVar6;
        puVar13[-1] = uVar7;
        puVar13 = local_8;
        puVar12 = puVar17;
        puVar14 = puVar15;
      }
      else {
        uVar1 = *puVar17;
        uVar2 = puVar17[1];
        uVar3 = puVar17[2];
        uVar4 = puVar17[3];
        uVar5 = puVar10[-3];
        uVar6 = puVar10[-2];
        uVar7 = puVar10[-1];
        *puVar17 = *puVar11;
        puVar17[1] = uVar5;
        puVar17[2] = uVar6;
        puVar17[3] = uVar7;
        *puVar11 = uVar1;
        puVar10[-3] = uVar2;
        puVar10[-2] = uVar3;
        puVar10[-1] = uVar4;
        puVar12 = puVar17 + 4;
        local_14 = puVar17 + 4;
      }
    }
    goto joined_r0x0082e924;
  }
  cVar8 = (*param_2)(puVar14,puVar12);
  puVar11 = local_10;
  if (cVar8 == '\0') {
    cVar8 = (*param_2)(puVar12,puVar14);
    local_8 = puVar13;
    local_14 = puVar12;
    if (cVar8 != '\0') goto joined_r0x0082e967;
    if (puVar13 != puVar12) {
      uVar1 = puVar12[1];
      uVar2 = puVar12[2];
      uVar3 = puVar12[3];
      uVar4 = *puVar13;
      uVar5 = puVar13[1];
      uVar6 = puVar13[2];
      uVar7 = puVar13[3];
      *puVar13 = *puVar12;
      puVar13[1] = uVar1;
      puVar13[2] = uVar2;
      puVar13[3] = uVar3;
      *puVar12 = uVar4;
      puVar12[1] = uVar5;
      puVar12[2] = uVar6;
      puVar12[3] = uVar7;
    }
    puVar13 = puVar13 + 4;
  }
  puVar12 = puVar12 + 4;
  local_14 = puVar12;
  local_8 = puVar13;
  goto joined_r0x0082e924;
}

