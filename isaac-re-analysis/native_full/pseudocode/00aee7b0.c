/* Static decompiler output; not original source. Address 0x00aee7b0 */

void FUN_00aee7b0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  if (param_1 != param_2) {
    if ((*param_2 != 0 || param_2[1] != 0) || (param_2[2] != 0 || param_2[3] != 0)) {
      uVar1 = __allmul(*param_2,param_2[1],param_3,param_4);
      FUN_00aee500(param_1,uVar1);
      uVar1 = __allmul(param_2[6],param_2[7],param_3,param_4);
      FUN_00aee500(param_1 + 6,uVar1);
      uVar1 = __allmul(param_2[2],param_2[3],param_3,param_4);
      FUN_00aee500(param_1 + 2,uVar1);
      uVar1 = __allmul(param_2[4],param_2[5],param_3,param_4);
      FUN_00aee500(param_1 + 4,uVar1);
    }
  }
  return;
}

