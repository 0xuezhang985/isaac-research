/* Static decompiler output; not original source. Address 0x00592230 */

uint FUN_00592230(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX | in_ECX[1];
  if ((uVar1 == 0) && (uVar1 = in_ECX[2] | in_ECX[3], uVar1 == 0)) {
    return 1;
  }
  return uVar1 & 0xffffff00;
}

