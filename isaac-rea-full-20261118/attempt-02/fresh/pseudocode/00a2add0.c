/* Static decompiler output; not original source. Address 0x00a2add0 */

void FUN_00a2add0(undefined4 param_1)

{
  int *in_ECX;
  
  FUN_00a2ae60(0);
  *(undefined2 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0x3f800000;
  in_ECX[4] = 0;
  in_ECX[5] = 0x3f800000;
  FUN_008f2c90(param_1);
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 0x40))((char)in_ECX[2]);
    (**(code **)(*(int *)*in_ECX + 0x48))(in_ECX[3]);
    (**(code **)(*(int *)*in_ECX + 0x50))(in_ECX[4]);
    (**(code **)(*(int *)*in_ECX + 0x58))(in_ECX[5]);
  }
  return;
}

