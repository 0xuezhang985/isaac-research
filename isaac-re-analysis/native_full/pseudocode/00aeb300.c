/* Static decompiler output; not original source. Address 0x00aeb300 */

void FUN_00aeb300(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  
  if (0x200000 < param_3) {
    uVar1 = 0x400000;
    if (0x3fffff < param_3) {
      uVar1 = param_3;
    }
    FUN_00aebdb0(param_2,uVar1,*(undefined4 *)(param_1 + 0x594),param_4,param_5);
    return;
  }
  if (param_2 < 0x2001) {
    FUN_00aec9d0(param_1,0,param_2,param_2);
    return;
  }
  if (param_2 < 0x10001) {
    FUN_00aec9d0(param_1,1,0x40000,param_2);
    return;
  }
  if (param_2 < 0x200001) {
    FUN_00aec9d0(param_1,2,param_2,param_2);
    return;
  }
  FUN_00aebdb0(param_2,param_3,*(undefined4 *)(param_1 + 0x594),param_4,param_5);
  return;
}

