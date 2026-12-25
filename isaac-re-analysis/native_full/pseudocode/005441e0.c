/* Static decompiler output; not original source. Address 0x005441e0 */

uint FUN_005441e0(void)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  float *in_EDX;
  uint *puVar5;
  float fVar6;
  float fVar7;
  
  if ((in_ECX == 0) || ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uVar4 = 0;
  uVar1 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
  uVar3 = DAT_00c71678;
  if (uVar1 != 0) {
    puVar5 = *(uint **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
    do {
      uVar3 = *puVar5;
      if ((*(int *)(uVar3 + 0x28) == 1000) &&
         (((*(int *)(uVar3 + 0x2c) == 0x1a || ((bVar2 && (*(int *)(uVar3 + 0x2c) == 0x2d)))) &&
          (fVar7 = *in_EDX - *(float *)(uVar3 + 0x33c),
          fVar6 = in_EDX[1] - *(float *)(uVar3 + 0x340), fVar7 * fVar7 + fVar6 * fVar6 < 676.0)))) {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar4 < uVar1);
  }
  return uVar3 & 0xffffff00;
}

