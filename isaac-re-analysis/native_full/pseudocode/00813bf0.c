/* Static decompiler output; not original source. Address 0x00813bf0 */

uint FUN_00813bf0(uint param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint in_ECX;
  
  if ((param_1 < 0x1c0) && (piVar1 = *(int **)(in_ECX + 0x24 + param_1 * 4), piVar1 != (int *)0x0))
  {
    if ((param_3 != '\0') && (piVar1[1] == 5)) {
      piVar1[1] = 2;
    }
    uVar2 = (**(code **)(*piVar1 + 0x14))(param_2,param_4);
    return uVar2;
  }
  return in_ECX & 0xffffff00;
}

