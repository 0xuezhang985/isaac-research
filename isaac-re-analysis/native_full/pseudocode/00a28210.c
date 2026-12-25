/* Static decompiler output; not original source. Address 0x00a28210 */

uint FUN_00a28210(void)

{
  int *in_ECX;
  undefined4 uStack_8;
  
  uStack_8 = (uint)in_ECX & 0xffffff;
  (**(code **)(*in_ECX + 0x14))((int)&uStack_8 + 3,1,1);
  return uStack_8 >> 0x18;
}

