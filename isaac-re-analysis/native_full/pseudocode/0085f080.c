/* Static decompiler output; not original source. Address 0x0085f080 */

void FUN_0085f080(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  uVar1 = FUN_006523e0(0xffffffff,&DAT_00b6ac04,2);
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  *(undefined1 *)in_ECX = 0;
  if ((uint)in_EDX[4] < uVar1) {
    uVar1 = in_EDX[4];
  }
  if (0xf < (uint)in_EDX[5]) {
    in_EDX = (undefined4 *)*in_EDX;
  }
  FUN_0040ccd0(in_EDX,uVar1);
  return;
}

