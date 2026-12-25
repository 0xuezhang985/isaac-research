/* Static decompiler output; not original source. Address 0x0041c890 */

undefined4 *
FUN_0041c890(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar2 = FUN_0041ca00(param_2,param_4,param_5);
  *param_1 = *in_ECX;
  param_1[1] = 0;
  FUN_0041c910(uVar2);
  uVar2 = *param_1;
  uVar1 = param_1[1];
  FUN_0041c910(param_2);
  FUN_0041cb90(uVar2,uVar1,uVar2,uVar1);
  return param_1;
}

