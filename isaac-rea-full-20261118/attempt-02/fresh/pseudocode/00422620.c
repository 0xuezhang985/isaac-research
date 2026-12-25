/* Static decompiler output; not original source. Address 0x00422620 */

uint * FUN_00422620(int param_1)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  uint extraout_EDX;
  uint uVar3;
  int extraout_EDX_00;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  float fVar9;
  float in_XMM2_Da;
  float fVar10;
  int local_c;
  
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    return (uint *)0x0;
  }
  fVar10 = 0.0;
  if (*(float *)(param_1 + 0x24) <= 0.0) {
    return (uint *)0x0;
  }
  local_c = 9;
  puVar5 = (uint *)0x0;
  do {
    puVar6 = puVar5;
    if (puVar5 != (uint *)0x0) goto LAB_00422803;
    fVar1 = fVar10;
    for (puVar7 = *(uint **)(param_1 + 0x18); puVar7 != *(uint **)(param_1 + 0x1c);
        puVar7 = puVar7 + 5) {
      fVar9 = fVar1 + (float)puVar7[1];
      if (in_XMM2_Da < fVar9) {
        if ((((fVar10 < (float)puVar7[2]) && (in_XMM2_Da < (float)puVar7[2] + fVar1)) &&
            ((uVar8 = *puVar7, uVar8 != 0x4a || (*(int *)(DAT_00c71678 + 0x26584) != 0x24)))) &&
           (((int)puVar7[3] < 0 ||
            (cVar2 = FUN_00929aa0(puVar7[3]), uVar8 = extraout_EDX, cVar2 != '\0')))) {
          uVar3 = 1 << ((byte)uVar8 & 0x1f);
          if (((*(uint *)(*(int *)(in_ECX + 0x8ac) + (uVar8 >> 5) * 4) & uVar3) == 0) &&
             (puVar6 = puVar7, (*(uint *)(*(int *)(in_ECX + 0x8bc) + (uVar8 >> 5) * 4) & uVar3) == 0
             )) break;
        }
        if (local_c == 0) {
          FUN_00a112c0(4,"boss pool ran out of repicks\n");
          puVar6 = puVar7 + 5;
          if (puVar6 == *(uint **)(param_1 + 0x1c)) {
            puVar6 = *(uint **)(param_1 + 0x18);
          }
          if (puVar6 == puVar7) goto LAB_0042273f;
          fVar10 = 0.0;
          iVar4 = param_1;
          goto LAB_00422780;
        }
        in_XMM2_Da = ((fVar9 - in_XMM2_Da) / (float)puVar7[1]) * *(float *)(param_1 + 0x24);
        puVar6 = puVar5;
        break;
      }
      fVar1 = fVar9;
    }
    local_c = local_c + -1;
    puVar5 = puVar6;
  } while (-1 < local_c);
LAB_00422737:
  if (puVar6 != (uint *)0x0) {
LAB_00422803:
    uVar8 = *puVar6 >> 5;
    *(uint *)(*(int *)(in_ECX + 0x8bc) + uVar8 * 4) =
         *(uint *)(*(int *)(in_ECX + 0x8bc) + uVar8 * 4) | 1 << (*puVar6 & 0x1f);
    return puVar6;
  }
  goto LAB_0042273f;
  while( true ) {
    puVar6 = puVar6 + 5;
    if (puVar6 == *(uint **)(iVar4 + 0x1c)) {
      puVar6 = *(uint **)(iVar4 + 0x18);
    }
    if (puVar6 == puVar7) break;
LAB_00422780:
    if (((fVar10 < (float)puVar6[2]) &&
        ((uVar8 = *puVar6, uVar8 != 0x4a || (*(int *)(DAT_00c71678 + 0x26584) != 0x24)))) &&
       (((int)puVar6[3] < 0 ||
        (cVar2 = FUN_00929aa0(puVar6[3]), iVar4 = extraout_EDX_00, cVar2 != '\0')))) {
      uVar3 = 1 << ((byte)uVar8 & 0x1f);
      iVar4 = param_1;
      if (((*(uint *)(*(int *)(in_ECX + 0x8ac) + (uVar8 >> 5) * 4) & uVar3) == 0) &&
         ((*(uint *)(*(int *)(in_ECX + 0x8bc) + (uVar8 >> 5) * 4) & uVar3) == 0)) goto LAB_00422737;
    }
  }
LAB_0042273f:
  FUN_00a112c0(4,"failed to pick random boss from pool\n");
  return (uint *)0x0;
}

