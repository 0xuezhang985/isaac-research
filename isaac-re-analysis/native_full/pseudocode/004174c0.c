/* Static decompiler output; not original source. Address 0x004174c0 */

void FUN_004174c0(int param_1)

{
  undefined4 uVar1;
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  *(int *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 != 0) {
    uVar1 = FUN_00a0f4e0();
    *(undefined4 *)(in_ECX + 4) = uVar1;
    return;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}

