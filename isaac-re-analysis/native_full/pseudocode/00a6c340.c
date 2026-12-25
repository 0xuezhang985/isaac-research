/* Static decompiler output; not original source. Address 0x00a6c340 */

void FUN_00a6c340(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    (*DAT_00c7368c)(*in_ECX,DAT_00c73690);
  }
  if (in_ECX[1] != 0) {
    (*DAT_00c7368c)(in_ECX[1],DAT_00c73690);
  }
  if (in_ECX[2] != 0) {
    (*DAT_00c7368c)(in_ECX[2],DAT_00c73690);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}

