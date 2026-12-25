/* Static decompiler output; not original source. Address 0x00714610 */

void FUN_00714610(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  if (((*(int *)(iVar1 + 0x1d18) != 0x20) || ((*(uint *)(*(int *)(iVar1 + 4) + 0x44) >> 5 & 1) == 0)
      ) || (0.2 < *(float *)(iVar1 + 0x7740) || *(float *)(iVar1 + 0x7740) == 0.2)) {
    uVar2 = *(uint *)(in_ECX + 0x24);
    if (*(int *)(in_ECX + 0xc) < 2) {
      if (*(char *)(in_ECX + 0x154) != '\0') {
        if (uVar2 < 0x1c0) {
          *(undefined4 *)(iVar1 + 0x76c + uVar2 * 4) = 3000;
        }
        *(undefined4 *)(in_ECX + 0x3c) = 5;
        return;
      }
      if (uVar2 < 0x1c0) {
        *(undefined4 *)(iVar1 + 0x76c + uVar2 * 4) = 3000;
      }
      *(undefined4 *)(in_ECX + 0x3c) = 1;
      return;
    }
    if (uVar2 < 0x1c0) {
      uVar3 = 0;
      if (*(int *)(in_ECX + 0xc) == 3) {
        uVar3 = 999;
      }
      *(undefined4 *)(iVar1 + 0x76c + uVar2 * 4) = uVar3;
    }
  }
  else if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    *(undefined4 *)(iVar1 + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  return;
}

