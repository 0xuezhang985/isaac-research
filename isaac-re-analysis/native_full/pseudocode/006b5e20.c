/* Static decompiler output; not original source. Address 0x006b5e20 */

void FUN_006b5e20(int param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = &param_1;
  if (param_1 < *(int *)(in_ECX + 0x3f0)) {
    puVar1 = (undefined4 *)(in_ECX + 0x3f0);
  }
  *(undefined4 *)(in_ECX + 0x3f0) = *puVar1;
  *(undefined4 *)(in_ECX + 0x3f4) = *param_2;
  *(undefined4 *)(in_ECX + 0x3f8) = param_2[1];
  return;
}

