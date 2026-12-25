/* Static decompiler output; not original source. Address 0x009b1910 */

void FUN_009b1910(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((((uint)(*param_1 + DAT_00c35e9c) < 0xd) && ((uint)(DAT_00c35ea0 + param_1[1]) < 0xd)) &&
     (iVar1 = (DAT_00c35ea0 + param_1[1]) * 0xd + *param_1 + DAT_00c35e9c, -1 < iVar1)) {
    *(undefined1 *)(iVar1 + 0x2b8 + in_ECX) = 1;
  }
  return;
}

