/* Static decompiler output; not original source. Address 0x0040c7c0 */

uint FUN_0040c7c0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_EDX;
  
  puVar1 = in_EDX + 4;
  if (0xf < (uint)in_EDX[5]) {
    in_EDX = (undefined4 *)*in_EDX;
  }
  uVar2 = FUN_0040cae0(in_EDX,*puVar1);
  return uVar2 ^ 1;
}

