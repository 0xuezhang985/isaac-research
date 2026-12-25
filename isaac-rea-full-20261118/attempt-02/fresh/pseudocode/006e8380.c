/* Static decompiler output; not original source. Address 0x006e8380 */

undefined4 FUN_006e8380(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x2c) == 0x14) && (*(int *)(in_ECX + 0x30) - 1U < 7)) {
    return *(undefined4 *)(&DAT_00b67e34 + *(int *)(in_ECX + 0x30) * 4);
  }
  return 0;
}

