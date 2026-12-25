/* Static decompiler output; not original source. Address 0x0091b510 */

uint FUN_0091b510(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (DAT_00c73674 == 0) {
    uStack_c = 0;
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(DAT_00c73674 + 8);
    uStack_c = *(int *)(DAT_00c73674 + 0xc);
  }
  uVar1 = 0;
  while ((*(int *)(in_ECX + uVar1 * 8) != local_10 || (*(int *)(in_ECX + 4 + uVar1 * 8) != uStack_c)
         )) {
    uVar1 = uVar1 + 1;
    if (3 < uVar1) {
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

