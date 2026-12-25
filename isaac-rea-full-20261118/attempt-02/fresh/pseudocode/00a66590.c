/* Static decompiler output; not original source. Address 0x00a66590 */

undefined4 FUN_00a66590(float *param_1)

{
  undefined1 *in_ECX;
  int iVar1;
  undefined4 in_EDX;
  
  switch(in_EDX) {
  case 0:
    FUN_00a112c0(0x10,"Cannot set texel inside an indexed texture");
    return 0;
  case 6:
    *in_ECX = (char)(int)(*param_1 * 255.0);
    in_ECX[1] = (char)(int)(param_1[1] * 255.0);
    in_ECX[2] = (char)(int)(param_1[2] * 255.0);
    return 1;
  case 7:
    *in_ECX = (char)(int)(param_1[2] * 255.0);
    in_ECX[1] = (char)(int)(param_1[1] * 255.0);
    in_ECX[2] = (char)(int)(*param_1 * 255.0);
    return 1;
  case 8:
    iVar1 = 0;
    do {
      in_ECX[iVar1] = (char)(int)(param_1[iVar1] * 255.0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    return 1;
  case 9:
    *in_ECX = (char)(int)(param_1[3] * 255.0);
    in_ECX[1] = (char)(int)(param_1[2] * 255.0);
    in_ECX[2] = (char)(int)(param_1[1] * 255.0);
    in_ECX[3] = (char)(int)(*param_1 * 255.0);
    return 1;
  case 10:
    *in_ECX = (char)(int)(param_1[2] * 255.0);
    in_ECX[1] = (char)(int)(param_1[1] * 255.0);
    in_ECX[2] = (char)(int)(*param_1 * 255.0);
    in_ECX[3] = (char)(int)(param_1[3] * 255.0);
  }
  return 1;
}

