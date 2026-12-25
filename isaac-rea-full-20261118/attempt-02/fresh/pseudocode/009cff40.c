/* Static decompiler output; not original source. Address 0x009cff40 */

undefined4 FUN_009cff40(undefined4 *param_1)

{
  undefined4 *puVar1;
  ushort *in_ECX;
  
  puVar1 = param_1;
  (**(code **)(*(int *)*param_1 + 0x14))();
  param_1 = (undefined4 *)(uint)*in_ECX;
  FUN_00683410(&param_1,2);
  (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 1,2,1);
  param_1 = (undefined4 *)(uint)in_ECX[1];
  FUN_00683410(&param_1,2);
  (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 2,2,1);
  param_1 = (undefined4 *)(uint)in_ECX[2];
  FUN_00683410(&param_1,2);
  (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 3,2,1);
  param_1 = (undefined4 *)(uint)in_ECX[3];
  FUN_00683410(&param_1,2);
  (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 4,2,1);
  param_1 = (undefined4 *)(uint)in_ECX[4];
  FUN_00683410(&param_1,2);
  (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 5,2,1);
  param_1 = (undefined4 *)(uint)in_ECX[5];
  FUN_00683410(&param_1,2);
  (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 6,2,1);
  param_1 = (undefined4 *)(uint)in_ECX[6];
  FUN_00683410(&param_1,2);
  (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 7,2,1);
  param_1 = (undefined4 *)(uint)in_ECX[7];
  FUN_00683410(&param_1,2);
  (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 10,4,1);
  param_1 = *(undefined4 **)(in_ECX + 10);
  FUN_00683410(&param_1,4);
  (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 0xc,4,1);
  param_1 = *(undefined4 **)(in_ECX + 0xc);
  FUN_00683410(&param_1,4);
  if (0x91 < (uint)puVar1[2]) {
    (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 9,2,1);
    param_1 = (undefined4 *)(uint)in_ECX[9];
    FUN_00683410(&param_1,2);
    (**(code **)(*(int *)*puVar1 + 0x14))(in_ECX + 8,2,1);
    param_1 = (undefined4 *)(uint)in_ECX[8];
    FUN_00683410(&param_1,2);
  }
  return 1;
}

