/* Static decompiler output; not original source. Address 0x00431640 */

undefined4 FUN_00431640(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  uVar3 = FUN_006b62b0();
  puVar1 = (uint *)*in_ECX;
  uVar4 = in_ECX[1] - (int)puVar1 >> 2;
  while (uVar2 = uVar4, 0 < (int)uVar2) {
    uVar4 = uVar2 >> 1;
    if (puVar1[uVar4] < uVar3) {
      puVar1 = puVar1 + uVar4 + 1;
      uVar4 = uVar2 + (-1 - uVar4);
    }
  }
  if ((puVar1 != (uint *)in_ECX[1]) && (*puVar1 == uVar3)) {
    return 1;
  }
  return 0;
}

