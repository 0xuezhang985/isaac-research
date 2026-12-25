/* Static decompiler output; not original source. Address 0x00aea110 */

void FUN_00aea110(uint param_1)

{
  uint uVar1;
  int iVar2;
  LARGE_INTEGER local_c;
  
  QueryPerformanceCounter(&local_c);
  param_1 = local_c.s.LowPart ^ 0xaea110 ^ param_1;
  for (iVar2 = ((param_1 >> 0x11 ^ param_1) & 0xf) + 1; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (param_1 == 0) {
      param_1 = 0x11;
    }
    uVar1 = (param_1 >> 0x10 ^ param_1) * 0x7feb352d;
    param_1 = (uVar1 >> 0xf ^ uVar1) * -0x7b935975;
    param_1 = param_1 >> 0x10 ^ param_1;
  }
  return;
}

