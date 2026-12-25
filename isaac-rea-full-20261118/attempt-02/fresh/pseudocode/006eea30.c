/* Static decompiler output; not original source. Address 0x006eea30 */

void FUN_006eea30(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x534) == 0) {
    *(undefined4 *)(in_ECX + 0x53c) = param_1;
    uVar1 = FUN_008151e0(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),param_1,0);
    *(undefined4 *)(in_ECX + 0x534) = uVar1;
    uVar1 = FUN_00816250(0xffffffff,uVar1,0);
    *(undefined4 *)(in_ECX + 0x534) = uVar1;
    FUN_006e2570(uVar1);
  }
  return;
}

