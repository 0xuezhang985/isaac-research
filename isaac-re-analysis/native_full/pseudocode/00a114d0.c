/* Static decompiler output; not original source. Address 0x00a114d0 */

void FUN_00a114d0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = DAT_00c798e4;
  if (param_1 == 0) {
    *in_ECX = 0;
    in_ECX[1] = 1;
    in_ECX[2] = 0;
    in_ECX[3] = 1;
    in_ECX[4] = 0;
  }
  else {
    if (param_1 == 1) {
      uVar1 = DAT_00c798e4 & 4;
      uVar2 = 1;
      *in_ECX = 0;
      if (uVar1 == 0) {
        uVar2 = 6;
      }
      in_ECX[1] = uVar2;
      in_ECX[2] = 7;
      in_ECX[3] = 1;
      in_ECX[4] = 7;
      return;
    }
    if (param_1 == 2) {
      *in_ECX = 0;
      in_ECX[2] = 1;
      uVar2 = 6;
      in_ECX[3] = 1;
      if ((uVar1 & 4) != 0) {
        uVar2 = 1;
      }
      in_ECX[4] = 1;
      in_ECX[1] = uVar2;
      return;
    }
  }
  return;
}

