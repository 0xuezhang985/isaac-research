/* Static decompiler output; not original source. Address 0x00a2a970 */

void FUN_00a2a970(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a2a97d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 4) + 0x24))();
    return;
  }
  return;
}

