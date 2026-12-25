/* Static decompiler output; not original source. Address 0x00983330 */

void FUN_00983330(void)

{
  uint uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (*(int *)(in_ECX + 8) == 2) {
    FUN_009839f0();
  }
  else {
    FUN_009833c0();
  }
  uVar1 = *(uint *)(in_ECX + 0x24);
  if ((((0x1bf < uVar1) || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + uVar1 * 4) < 300))
      && (*(int *)(in_ECX + 0xc) == 0)) && (uVar1 < 0x1c0)) {
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + uVar1 * 4) = 300;
  }
  return;
}

