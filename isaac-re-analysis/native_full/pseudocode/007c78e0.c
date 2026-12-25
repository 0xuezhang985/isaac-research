/* Static decompiler output; not original source. Address 0x007c78e0 */

void FUN_007c78e0(void)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(int *)(in_ECX + 0x18b0) != 0) {
    *(int *)(in_ECX + 0x18b4) = *(int *)(in_ECX + 0x18b4) + 1;
    uVar2 = 0x32;
    if (*(int *)(in_ECX + 0x18b4) == 1) {
      uVar2 = 0x14;
    }
    else if (*(int *)(in_ECX + 0x18b4) == 2) {
      uVar2 = 0x21;
    }
    if (*(char *)(in_ECX + 0x13fa) != '\0') {
      uVar2 = 100;
    }
    uVar1 = FUN_006eef60();
    if (uVar1 % 100 < uVar2) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 1;
      *(undefined4 *)(in_ECX + 0x18b4) = 0;
      *(undefined4 *)(in_ECX + 0x18b0) = 0;
      FUN_00763570();
      return;
    }
  }
  return;
}

