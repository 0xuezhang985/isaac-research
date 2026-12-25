/* Static decompiler output; not original source. Address 0x006a7f30 */

void FUN_006a7f30(void)

{
  int *in_ECX;
  
  FUN_006ae820();
  in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.965);
  in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.965);
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x006a7f76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*in_ECX + 0x28))();
    return;
  }
  return;
}

