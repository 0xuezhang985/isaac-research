/* Static decompiler output; not original source. Address 0x00a9dea0 */

uint * FUN_00a9dea0(uint *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 uVar11;
  int *in_ECX;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  uVar13 = param_2 + 0xfU & 0xfffffff0;
  local_8 = 0;
  param_2 = 0;
  local_10 = param_1[1] + (uint)CARRY4(uVar13,*param_1) + (uint)(0xfffffff0 < uVar13 + *param_1);
  local_14 = uVar13 + *param_1 + 0xf & 0xfffffff0;
  FUN_00a9e060(&local_14,&local_8,&param_2);
  uVar12 = -1 << ((char)param_2 + 1U & 0x1f) & in_ECX[local_8 + 0x405];
  uVar8 = local_8;
  if (uVar12 == 0) {
    local_c = -1 << ((char)local_8 + 1U & 0x1f) & in_ECX[0x404];
    if (local_c == 0) {
      return (uint *)0x0;
    }
    local_8 = uVar12;
    uVar8 = FUN_00a9e280();
    uVar12 = in_ECX[uVar8 + 0x405];
  }
  local_8 = 0;
  local_c = uVar12;
  iVar9 = FUN_00a9e280();
  puVar14 = (uint *)in_ECX[uVar8 * 0x20 + iVar9 + 4];
  if (puVar14 == (uint *)0x0) {
    return (uint *)0x0;
  }
  FUN_00a9e170(puVar14);
  *(undefined1 *)(puVar14 + 5) = 0;
  iVar9 = (uVar13 + 0x1f + (int)puVar14 & ~(uVar13 - 1)) - (int)puVar14;
  uVar12 = iVar9 - 0x20;
  if (uVar12 < 0x41) {
    if ((uVar12 != 0) && (puVar10 = (uint *)puVar14[2], puVar10 != (uint *)0x0)) {
      uVar13 = *puVar14;
      uVar1 = puVar14[1];
      uVar2 = puVar14[2];
      uVar3 = puVar14[3];
      uVar4 = puVar14[4];
      uVar5 = puVar14[5];
      uVar6 = puVar14[6];
      uVar7 = puVar14[7];
      uVar8 = *puVar10;
      *puVar10 = *puVar10 + uVar12;
      puVar10[1] = puVar10[1] + (uint)CARRY4(uVar8,uVar12);
      puVar14 = (uint *)((int)puVar14 + uVar12);
      *puVar14 = uVar13 - uVar12;
      puVar14[1] = uVar1 - (uVar13 < uVar12);
      puVar14[2] = uVar2;
      puVar14[3] = uVar3;
      puVar14[4] = uVar4;
      puVar14[5] = uVar5;
      puVar14[6] = uVar6;
      puVar14[7] = uVar7;
      uVar12 = *puVar14 + 0x20 + (int)puVar14;
      uVar12 = -(uint)(uVar12 < (uint)(in_ECX[2] + *in_ECX)) & uVar12;
      if (uVar12 != 0) {
        *(uint **)(uVar12 + 8) = puVar14;
      }
    }
  }
  else {
    local_c = iVar9 - 0x40;
    local_8 = 0;
    puVar10 = (uint *)FUN_00a9e220(puVar14,&local_c);
    *(undefined1 *)(puVar14 + 5) = 1;
    FUN_00a9e0f0(puVar14);
    *(undefined1 *)(puVar10 + 5) = 0;
    puVar14 = puVar10;
  }
  local_10 = param_1[1] + (uint)(0xfffffff0 < *param_1);
  local_14 = *param_1 + 0xf & 0xfffffff0;
  local_8 = (puVar14[1] - local_10) - (uint)(*puVar14 < local_14);
  if ((local_8 != 0) || (0x40 < *puVar14 - local_14)) {
    uVar11 = FUN_00a9e220(puVar14,&local_14);
    FUN_00a9e0f0(uVar11);
  }
  if (param_3 != (uint *)0x0) {
    uVar12 = puVar14[1];
    *param_3 = *puVar14;
    param_3[1] = uVar12;
  }
  puVar14[4] = 0;
  puVar14[3] = 0;
  return puVar14 + 8;
}

