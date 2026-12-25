/* Static decompiler output; not original source. Address 0x006a14f0 */

void FUN_006a14f0(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  int in_EDX;
  int iVar9;
  int iVar10;
  
  iVar10 = (int)(param_1 - 1) >> 1;
  iVar8 = in_EDX;
  while (iVar8 < iVar10) {
    fVar4 = *(float *)(in_ECX + 0x20 + iVar8 * 0x28);
    pfVar3 = (float *)(in_ECX + 0x34 + iVar8 * 0x28);
    iVar9 = (uint)(fVar4 < *pfVar3 || fVar4 == *pfVar3) + iVar8 * 2 + 1;
    puVar1 = (undefined4 *)(in_ECX + iVar9 * 0x14);
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    puVar2 = (undefined4 *)(in_ECX + iVar8 * 0x14);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    *(undefined4 *)(in_ECX + 0x10 + iVar8 * 0x14) = *(undefined4 *)(in_ECX + 0x10 + iVar9 * 0x14);
    iVar8 = iVar9;
  }
  if ((iVar8 == iVar10) && ((param_1 & 1) == 0)) {
    puVar2 = (undefined4 *)(in_ECX + -0x14 + param_1 * 0x14);
    uVar5 = puVar2[1];
    uVar6 = puVar2[2];
    uVar7 = puVar2[3];
    puVar1 = (undefined4 *)(in_ECX + iVar8 * 0x14);
    *puVar1 = *puVar2;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    *(undefined4 *)(in_ECX + 0x10 + iVar8 * 0x14) = *(undefined4 *)(in_ECX + -4 + param_1 * 0x14);
    iVar8 = param_1 - 1;
  }
  while ((in_EDX < iVar8 &&
         (iVar10 = iVar8 + -1 >> 1, pfVar3 = (float *)(in_ECX + 0xc + iVar10 * 0x14),
         *pfVar3 <= (float)param_2[3] && (float)param_2[3] != *pfVar3))) {
    puVar1 = (undefined4 *)(in_ECX + iVar10 * 0x14);
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    puVar2 = (undefined4 *)(in_ECX + iVar8 * 0x14);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    *(undefined4 *)(in_ECX + 0x10 + iVar8 * 0x14) = *(undefined4 *)(in_ECX + 0x10 + iVar10 * 0x14);
    iVar8 = iVar10;
  }
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  puVar1 = (undefined4 *)(in_ECX + iVar8 * 0x14);
  *puVar1 = *param_2;
  puVar1[1] = uVar5;
  puVar1[2] = uVar6;
  puVar1[3] = uVar7;
  *(undefined4 *)(in_ECX + 0x10 + iVar8 * 0x14) = param_2[4];
  return;
}

