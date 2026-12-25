/* Static decompiler output; not original source. Address 0x00429170 */

void FUN_00429170(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = FUN_006eef60();
  if ((uVar1 & 1) == 0) {
    FUN_00429be0(1);
    return;
  }
  uVar1 = FUN_006eef60();
  FUN_00429be0(uVar1 % 10 + 2);
  return;
}

