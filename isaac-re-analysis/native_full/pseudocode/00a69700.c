/* Static decompiler output; not original source. Address 0x00a69700 */

undefined4 FUN_00a69700(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int *in_ECX;
  undefined4 extraout_ECX;
  
  uVar1 = param_2;
  if ((param_2 < (uint)in_ECX[4]) && (param_3 < (uint)in_ECX[5])) {
    param_2 = 0;
    (**(code **)(*in_ECX + 0x30))(uVar1,param_3,1,1,&param_2);
    FUN_00a66440(in_ECX[10]);
    return param_1;
  }
  FUN_00a0f550(0xffffffff);
  return extraout_ECX;
}

