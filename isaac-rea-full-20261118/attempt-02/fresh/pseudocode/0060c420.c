/* Static decompiler output; not original source. Address 0x0060c420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0060c420(void)

{
  int iVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    iVar1 = *(int *)*in_ECX;
    return *(undefined4 *)(*(int *)(iVar1 + 4) + (*(int *)(iVar1 + 8) - 1U & in_ECX[2]) * 4);
  }
  return *(undefined4 *)(_DAT_00000004 + (_DAT_00000008 - 1U & in_ECX[2]) * 4);
}

