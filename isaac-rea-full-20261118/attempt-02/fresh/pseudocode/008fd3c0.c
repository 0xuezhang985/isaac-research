/* Static decompiler output; not original source. Address 0x008fd3c0 */

void FUN_008fd3c0(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[0x270] = 1;
  do {
    iVar1 = in_ECX[0x270];
    in_ECX[iVar1] = ((uint)in_ECX[iVar1 + -1] >> 0x1e ^ in_ECX[iVar1 + -1]) * 0x6c078965 + iVar1;
    in_ECX[0x270] = in_ECX[0x270] + 1;
  } while ((int)in_ECX[0x270] < 0x270);
  return;
}

