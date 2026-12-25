/* Static decompiler output; not original source. Address 0x009a0c50 */

void FUN_009a0c50(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar3 = *(int *)(in_ECX + 0x1c);
  if ((iVar3 != *(int *)(in_ECX + 0x20)) &&
     (uVar4 = 1, 1 < (*(int *)(in_ECX + 0x20) - iVar3 >> 3) - 1U)) {
    while( true ) {
      fVar1 = *(float *)(iVar3 + uVar4 * 8);
      fVar9 = *(float *)(iVar3 + 8 + uVar4 * 8);
      fVar2 = *(float *)(iVar3 + 4 + uVar4 * 8);
      fVar8 = *(float *)(iVar3 + 0xc + uVar4 * 8);
      fVar7 = fVar9 - fVar1;
      fVar6 = fVar8 - fVar2;
      fVar5 = fVar6 * fVar6 + fVar7 * fVar7;
      local_20 = fVar7;
      local_1c = fVar6;
      local_18 = fVar1;
      local_14 = fVar2;
      FUN_00435a50();
      if (0.0 < fVar5) {
        local_20 = fVar7 * (1.0 / fVar5);
        local_1c = fVar6 * (1.0 / fVar5);
      }
      FUN_0096fd60(&local_10,&local_18,&local_20,param_1,0,0x41a00000);
      fVar8 = fVar2 - fVar8;
      fVar9 = fVar1 - fVar9;
      if ((fVar2 - local_c) * (fVar2 - local_c) + (fVar1 - local_10) * (fVar1 - local_10) <
          fVar8 * fVar8 + fVar9 * fVar9) break;
      uVar4 = uVar4 + 1;
      iVar3 = *(int *)(in_ECX + 0x1c);
      if ((*(int *)(in_ECX + 0x20) - iVar3 >> 3) - 1U <= uVar4) {
        return;
      }
    }
    iVar3 = *(int *)(in_ECX + 0x1c);
    *(float *)(iVar3 + uVar4 * 8) = local_10;
    *(float *)(iVar3 + 4 + uVar4 * 8) = local_c;
    iVar3 = iVar3 + uVar4 * 8 + 8;
    if (iVar3 != *(int *)(in_ECX + 0x20)) {
      *(int *)(in_ECX + 0x20) = iVar3;
    }
  }
  return;
}

