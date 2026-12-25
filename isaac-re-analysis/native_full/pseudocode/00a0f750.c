/* Static decompiler output; not original source. Address 0x00a0f750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a0f750(void)

{
  undefined1 (*in_ECX) [16];
  undefined1 auVar1 [16];
  
  if (*(int *)in_ECX[1] == 2) {
    auVar1 = maxps(*in_ECX,ZEXT816(0));
    auVar1 = minps(auVar1,_DAT_00bac9f0);
    *in_ECX = auVar1;
  }
  return;
}

