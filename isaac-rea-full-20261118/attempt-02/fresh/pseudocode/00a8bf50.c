/* Static decompiler output; not original source. Address 0x00a8bf50 */

void FUN_00a8bf50(float param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    alSourceStop(*(int *)(in_ECX + 0x10));
    iVar1 = *(int *)(in_ECX + 0x3c);
    while (iVar1 != 0) {
      (**(code **)(*(int *)(in_ECX + -0x10) + 0xc))();
      iVar1 = *(int *)(in_ECX + 0x3c);
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(float *)(in_ECX + 4) = param_1;
    iVar1 = (int)((float)*(int *)(in_ECX + -4) * param_1);
    *(int *)(in_ECX + 0x28) = iVar1;
    *(int *)(in_ECX + 0x24) = iVar1;
  }
  return;
}

