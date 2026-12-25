/* Static decompiler output; not original source. Address 0x00ac9ec0 */

void FUN_00ac9ec0(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = param_1[0x66];
  (**(code **)param_1[0x6b])(param_1);
  uVar2 = param_1[0x3f];
  uVar3 = param_1[0x4f];
  if (uVar2 % uVar3 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x80;
    *(int *)(*param_1 + 0x18) = param_1[0x3f];
    *(int *)(*param_1 + 0x1c) = param_1[0x4f];
    (**(code **)*param_1)(param_1);
    uVar2 = param_1[0x3f];
    uVar3 = param_1[0x4f];
  }
  *(uint *)(iVar1 + 0x2c) = uVar2 / uVar3;
  param_1[0x20] = 0;
  FUN_00ac9e50();
  return;
}

