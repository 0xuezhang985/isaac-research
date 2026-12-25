/* Static decompiler output; not original source. Address 0x0060c510 */

undefined4 FUN_0060c510(void)

{
  int in_ECX;
  
  return *(undefined4 *)
          (*(int *)(in_ECX + 4) +
          (*(int *)(in_ECX + 8) - 1U & (*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xc)) - 1U) * 4)
  ;
}

