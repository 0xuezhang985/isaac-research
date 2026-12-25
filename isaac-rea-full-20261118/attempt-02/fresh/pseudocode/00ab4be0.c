/* Static decompiler output; not original source. Address 0x00ab4be0 */

void FUN_00ab4be0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x68];
  *puVar1 = FUN_00ab4b10;
  *(undefined2 *)(puVar1 + 4) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)param_1[0x69])(param_1);
  param_1[0x23] = 0;
  return;
}

