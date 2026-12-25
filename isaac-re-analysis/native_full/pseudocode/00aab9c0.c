/* Static decompiler output; not original source. Address 0x00aab9c0 */

void FUN_00aab9c0(float param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x10))();
  if (cVar1 == '\0') {
    in_ECX[1] = (int)(param_1 * (float)in_ECX[2] + (float)in_ECX[1]);
  }
  return;
}

