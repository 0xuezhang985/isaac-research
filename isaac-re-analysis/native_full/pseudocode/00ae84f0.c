/* Static decompiler output; not original source. Address 0x00ae84f0 */

void FUN_00ae84f0(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = param_3 - 1;
  uVar3 = uVar1 + param_4;
  if ((param_3 & uVar1) == 0) {
    uVar3 = ~uVar1 & uVar3;
  }
  else {
    uVar3 = uVar3 - uVar3 % param_3;
  }
  param_1 = param_1 - (uVar3 - param_4);
  param_2 = param_2 + (uVar3 - param_4);
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar2 = FUN_00ae85d0(param_2,param_5,&DAT_00c69e00);
    FUN_00ae8da0(param_1,uVar2);
  }
  return;
}

