/* Static decompiler output; not original source. Address 0x007e8d00 */

void FUN_007e8d00(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = param_1 + 2;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  if (in_ECX + 2 != puVar1) {
    FID_conflict__Tidy();
    in_ECX[2] = *puVar1;
    in_ECX[3] = param_1[3];
    in_ECX[4] = param_1[4];
    *puVar1 = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return;
}

