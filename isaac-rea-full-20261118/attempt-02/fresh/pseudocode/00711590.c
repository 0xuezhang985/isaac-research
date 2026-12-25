/* Static decompiler output; not original source. Address 0x00711590 */

void FUN_00711590(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if ((iVar1 == 0) || (iVar1 == 2)) {
    *(undefined4 *)(in_ECX + 0xc) = 1;
    iVar1 = 1;
  }
  *(int *)(in_ECX + 0x398) = iVar1;
  *(undefined4 *)(in_ECX + 0x39c) = *(undefined4 *)(in_ECX + 8);
  if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 1000;
  }
  *(undefined4 *)(in_ECX + 0x154) = 0;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined4 *)(in_ECX + 0x15c) = 0;
  *(undefined4 *)(in_ECX + 0x394) = 0xffffffff;
  *(undefined2 *)(in_ECX + 0x390) = 0;
  *(undefined1 *)(in_ECX + 0x392) = 0;
  *(undefined4 *)(in_ECX + 0x3a0) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0xffffffff;
  return;
}

