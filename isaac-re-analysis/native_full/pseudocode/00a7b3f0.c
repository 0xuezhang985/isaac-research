/* Static decompiler output; not original source. Address 0x00a7b3f0 */

undefined4 FUN_00a7b3f0(short *param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  
  sVar2 = *param_1;
  iVar4 = in_ECX[2];
  iVar3 = *(int *)(iVar4 + 0x18);
  iVar6 = *(int *)(iVar4 + 0x1c) - iVar3;
  if (iVar6 < 0) {
    iVar6 = iVar3 - *(int *)(iVar4 + 0x1c);
  }
  iVar5 = (int)*(short *)(iVar4 + 0x20);
  if ((int)*(short *)(iVar4 + 0x20) <= -iVar6) {
    iVar5 = -iVar6;
  }
  if (iVar5 < iVar6) {
    iVar6 = iVar5;
  }
  *(int *)(iVar4 + 0x18) = iVar3 + iVar6;
  iVar4 = (iVar3 + iVar6) * (int)sVar2;
  piVar1 = (int *)(*(int *)*in_ECX + *(int *)in_ECX[1] * 8);
  *piVar1 = *piVar1 + ((int)(iVar4 + (iVar4 >> 0x1f & 0xfffU)) >> 0xc);
  iVar4 = in_ECX[2];
  iVar3 = *(int *)(iVar4 + 0x24);
  iVar6 = *(int *)(iVar4 + 0x28) - iVar3;
  if (iVar6 < 0) {
    iVar6 = iVar3 - *(int *)(iVar4 + 0x28);
  }
  iVar5 = (int)*(short *)(iVar4 + 0x2c);
  if ((int)*(short *)(iVar4 + 0x2c) <= -iVar6) {
    iVar5 = -iVar6;
  }
  if (iVar5 < iVar6) {
    iVar6 = iVar5;
  }
  *(int *)(iVar4 + 0x24) = iVar3 + iVar6;
  iVar4 = (iVar3 + iVar6) * (int)sVar2;
  piVar1 = (int *)(*(int *)*in_ECX + *(int *)in_ECX[1] * 8 + 4);
  *piVar1 = *piVar1 + ((int)(iVar4 + (iVar4 >> 0x1f & 0xfffU)) >> 0xc);
  *(int *)in_ECX[1] = *(int *)in_ECX[1] + 1;
  return CONCAT31((int3)((uint)*(int *)in_ECX[1] >> 8),*(int *)in_ECX[1] != *(int *)in_ECX[3]);
}

