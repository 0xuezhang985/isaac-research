/* Static decompiler output; not original source. Address 0x0085e000 */

void FUN_0085e000(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  if (in_ECX + 7 != param_1 + 7) {
    FUN_008c2a70(param_1[7],param_1[8],param_1);
  }
  if (in_ECX + 10 != param_1 + 10) {
    FUN_008c2a70(param_1[10],param_1[0xb],param_1);
  }
  if (in_ECX + 0xd != param_1 + 0xd) {
    FUN_008c2a70(param_1[0xd],param_1[0xe],param_1);
  }
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  if (in_ECX + 0x12 != param_1 + 0x12) {
    FUN_008c2910(param_1[0x12],param_1[0x13],param_1);
  }
  return;
}

