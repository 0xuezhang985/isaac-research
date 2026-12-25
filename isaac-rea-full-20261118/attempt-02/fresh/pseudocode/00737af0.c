/* Static decompiler output; not original source. Address 0x00737af0 */

uint FUN_00737af0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 4)) &&
     (iVar1 = 0, (param_1[0x2e] & 0x2000000U) != 0)) {
    return param_1[0x2e] & 0x2000000U;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

