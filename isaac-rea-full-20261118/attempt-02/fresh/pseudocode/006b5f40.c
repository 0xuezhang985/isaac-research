/* Static decompiler output; not original source. Address 0x006b5f40 */

void FUN_006b5f40(void)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfeffffff;
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  FUN_006ac2a0(*(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x38),DAT_00c3793c ^ 0x80000000,
               DAT_00c37940 ^ 0x80000000,0xffffffff);
  *(undefined4 *)(in_ECX + 0x3b8) = 0x3f800000;
  return;
}

