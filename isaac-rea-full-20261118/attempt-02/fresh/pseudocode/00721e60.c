/* Static decompiler output; not original source. Address 0x00721e60 */

void FUN_00721e60(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *in_ECX;
  
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  in_ECX[5] = param_4;
  *(undefined1 *)(in_ECX + 1) = 1;
  *in_ECX = param_6;
  in_ECX[6] = param_5;
  if (param_6 < 0) {
    *in_ECX = *(int *)(DAT_00c71678 + 0x264f8);
  }
  return;
}

