/* Static decompiler output; not original source. Address 0x0071e920 */

undefined4 FUN_0071e920(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((1 < *(int *)(DAT_00c71678 + 0x26614)) || (*(int *)(in_ECX + 4) == 0x1c)) {
    return 0;
  }
  iVar2 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                       *(undefined4 *)(DAT_00c71678 + 0x1830c));
  if (((*(uint *)(iVar2 + 0x44) >> 1 & 1) == 0) && (cVar1 = FUN_0044bfb0(0x97), cVar1 == '\0')) {
    if (99 < *(uint *)(in_ECX + 8)) {
      return 0;
    }
    if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) != 0xe) {
      return 0;
    }
    iVar2 = FUN_009be080(0x2b4,DAT_00c71678 + 0x1baa8,1);
    if (iVar2 == 0) {
      return 0;
    }
    return 1;
  }
  return 1;
}

