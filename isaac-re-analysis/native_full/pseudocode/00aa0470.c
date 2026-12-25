/* Static decompiler output; not original source. Address 0x00aa0470 */

void FUN_00aa0470(void)

{
  char cVar1;
  int *in_ECX;
  
  FUN_00a2ba90(in_ECX);
  cVar1 = (**(code **)(*in_ECX + 0x38))();
  if (cVar1 != '\0') {
    FUN_00a9fe40();
    return;
  }
  return;
}

