/* Static decompiler output; not original source. Address 0x00417170 */

void FUN_00417170(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *in_ECX;
  uint *in_EDX;
  
  uVar1 = *in_EDX;
  uVar2 = *param_1;
  uVar3 = in_EDX[2];
  uVar4 = param_1[2];
  in_ECX[1] = in_EDX[1] & param_1[1];
  uVar5 = in_EDX[3];
  uVar6 = param_1[3];
  *in_ECX = uVar1 & uVar2;
  in_ECX[3] = uVar5 & uVar6;
  in_ECX[2] = uVar3 & uVar4;
  return;
}

