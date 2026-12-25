/* Static decompiler output; not original source. Address 0x005b2360 */

void FUN_005b2360(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  uVar3 = 0;
  piVar2 = (int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7744);
  while ((iVar1 = *piVar2, iVar1 == 0 ||
         (fVar4 = *(float *)(in_ECX + 0x340) - *(float *)(iVar1 + 0x340),
         fVar5 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar1 + 0x33c),
         14400.0 <= fVar4 * fVar4 + fVar5 * fVar5))) {
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
    if (7 < uVar3) {
      return;
    }
  }
  if (uVar3 != 0xffffffff) {
    FUN_0074d010(*(undefined4 *)(DAT_00c71678 + 0x18304),uVar3);
  }
  return;
}

