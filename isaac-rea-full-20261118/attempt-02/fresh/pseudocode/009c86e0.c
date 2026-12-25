/* Static decompiler output; not original source. Address 0x009c86e0 */

void FUN_009c86e0(int *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = param_1;
  (**(code **)(*(int *)*param_1 + 0x14))();
  param_1 = (int *)*in_ECX;
  FUN_00683410(&param_1,4);
  param_1 = in_ECX + 1;
  if (*in_ECX == -0x80000000) {
    (**(code **)(*(int *)*puVar1 + 0x14))();
    param_1 = (int *)in_ECX[1];
    FUN_00683410(&param_1,4);
    (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 2,2,1);
    param_1 = (int *)(uint)*(ushort *)(in_ECX + 2);
    FUN_00683410(&param_1,2);
    (**(code **)(*(int *)*puVar1 + 0x14))((ushort *)((int)in_ECX + 10),2,1);
    param_1 = (int *)(uint)*(ushort *)((int)in_ECX + 10);
    FUN_00683410(&param_1,2);
    return;
  }
  (**(code **)(*(int *)*puVar1 + 0x14))(param_1,4,1);
  param_1 = (int *)*param_1;
  FUN_00683410(&param_1,4);
  (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 2,4,1);
  param_1 = (int *)in_ECX[2];
  FUN_00683410(&param_1,4);
  return;
}

