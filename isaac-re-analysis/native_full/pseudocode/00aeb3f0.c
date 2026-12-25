/* Static decompiler output; not original source. Address 0x00aeb3f0 */

int FUN_00aeb3f0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = (-(uint)(0x3fc < param_2[6] - 4U) & 0xffffff80) + 0x80;
  if (param_3 != (int *)0x0) {
    *param_3 = *param_2 * 0x8000 - iVar1;
  }
  return iVar1 + (((int)param_2 + (-0x6c - param_1)) / 0x30) * 0x8000 + param_1;
}

