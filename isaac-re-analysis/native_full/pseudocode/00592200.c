/* Static decompiler output; not original source. Address 0x00592200 */

void FUN_00592200(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  param_1[1] = ~in_ECX[1];
  uVar2 = in_ECX[2];
  uVar3 = in_ECX[3];
  *param_1 = ~uVar1;
  param_1[2] = ~uVar2;
  param_1[3] = ~uVar3;
  return;
}

