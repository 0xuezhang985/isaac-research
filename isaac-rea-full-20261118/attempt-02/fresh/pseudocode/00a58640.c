/* Static decompiler output; not original source. Address 0x00a58640 */

void FUN_00a58640(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (in_ECX != param_1) {
    FUN_00a59850(param_1);
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(in_ECX + 0xc) = uVar1;
    *(undefined1 *)(in_ECX + 0x10) = *(undefined1 *)(param_1 + 0x10);
  }
  return;
}

