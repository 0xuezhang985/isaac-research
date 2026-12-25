/* Static decompiler output; not original source. Address 0x00a753d0 */

uint FUN_00a753d0(code *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != (code *)0x0) {
    uVar1 = (*param_1)(0,param_2);
  }
  return uVar1 & 0xffffff00;
}

