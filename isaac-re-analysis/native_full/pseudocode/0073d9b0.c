/* Static decompiler output; not original source. Address 0x0073d9b0 */

uint FUN_0073d9b0(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_00740bc0(param_1,param_4);
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 - *piVar1;
  }
  if ((((param_2 == 1) || (param_2 == 3)) &&
      (param_1 != (param_1 / 0xd) * 0xd && -1 < param_1 % 0xd)) ||
     (((param_2 == 0 || (param_2 == 2)) && (0 < param_1 / 0xd)))) {
    param_2 = param_2 + 4;
  }
  if (param_3 != '\0') {
    uVar2 = 1 << ((byte)param_2 & 0x1f);
    if (((*(uint *)(piVar1[4] + 0x38 + (param_2 >> 5) * 4) & uVar2) == 0) &&
       ((*(uint *)(piVar1[4] + 0x3c + (param_2 >> 5) * 4) & uVar2) == 0)) {
      param_2 = 0xffffffff;
    }
  }
  return param_2;
}

