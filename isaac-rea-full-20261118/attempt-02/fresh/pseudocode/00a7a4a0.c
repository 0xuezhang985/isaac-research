/* Static decompiler output; not original source. Address 0x00a7a4a0 */

uint FUN_00a7a4a0(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + 0x2030);
  if (param_3 < uVar1) {
    uVar1 = param_3;
  }
  memset(param_2,0,*(int *)(*param_1 + 0x10) * uVar1 * 2);
  *(int *)(*param_1 + 0x2030) = *(int *)(*param_1 + 0x2030) - uVar1;
  return uVar1;
}

