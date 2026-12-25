/* Static decompiler output; not original source. Address 0x00a20620 */

uint FUN_00a20620(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = 0;
  if (DAT_00c799f4 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + uVar2 * 8);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == param_1)) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00c799f4);
  }
  return uVar2 & 0xffffff00;
}

