/* Static decompiler output; not original source. Address 0x006d6d20 */

uint FUN_006d6d20(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x28);
  if ((uVar1 == 0x24) || (uVar1 == 0x54)) {
    *(undefined4 *)(in_ECX + 0xbb0) = 0x3f800000;
  }
  else if (((uVar1 == 0x3b7) && (uVar1 = *(int *)(in_ECX + 0x2c) - 0x66, uVar1 < 3)) &&
          (*(int *)(in_ECX + 0xb64) == 3)) {
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    uVar1 = FUN_006eef60();
    *(uint *)(in_ECX + 0x410) = uVar1 % 0xf + 2;
    return uVar1 / 0xf;
  }
  return uVar1;
}

