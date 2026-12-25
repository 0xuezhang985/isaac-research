/* Static decompiler output; not original source. Address 0x0062a8f0 */

uint FUN_0062a8f0(void)

{
  int iVar1;
  uint in_EAX;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x410);
  if ((((*(char *)(iVar1 + 0x1398) == '\0') && (*(char *)(iVar1 + 0x139a) == '\0')) &&
      (in_EAX = DAT_00c71678, *(int *)(DAT_00c71678 + 0x1ba78) == 0)) &&
     ((*(char *)(iVar1 + 0x410) != '\0' && (*(int *)(iVar1 + 0x414) < 1)))) {
    return CONCAT31((int3)(DAT_00c71678 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

