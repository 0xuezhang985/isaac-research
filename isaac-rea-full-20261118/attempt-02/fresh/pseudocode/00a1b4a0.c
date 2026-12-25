/* Static decompiler output; not original source. Address 0x00a1b4a0 */

int FUN_00a1b4a0(uint param_1,uint param_2)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)(in_ECX + 0x2c);
  uVar2 = (int)*(uint **)(in_ECX + 0x30) - (int)puVar3 >> 4;
  while (uVar1 = uVar2, 0 < (int)uVar1) {
    uVar2 = uVar1 >> 1;
    if ((puVar3[uVar2 * 4 + 1] <= param_1) &&
       ((puVar3[uVar2 * 4 + 1] < param_1 || (puVar3[uVar2 * 4] < param_2)))) {
      puVar3 = puVar3 + uVar2 * 4 + 4;
      uVar2 = uVar1 + (-1 - uVar2);
    }
  }
  if (((puVar3 != *(uint **)(in_ECX + 0x30)) && (*puVar3 == param_2)) && (puVar3[1] == param_1)) {
    return (int)(short)puVar3[2];
  }
  return 0;
}

