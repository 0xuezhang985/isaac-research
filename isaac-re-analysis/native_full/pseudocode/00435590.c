/* Static decompiler output; not original source. Address 0x00435590 */

undefined4 FUN_00435590(void)

{
  int in_ECX;
  
  return *(undefined4 *)
          (*(int *)(in_ECX + 4) +
          (*(int *)(in_ECX + 8) - 1U & (*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xc)) - 1U) * 4)
  ;
}

