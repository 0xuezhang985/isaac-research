/* Static decompiler output; not original source. Address 0x0092b230 */

void FUN_0092b230(int param_1)

{
  undefined1 *in_ECX;
  
  if (in_ECX[1] == '\0') {
    in_ECX[param_1 + 0xf14] = 1;
    in_ECX[0xf14] = 0;
    *in_ECX = 1;
    FUN_00a112c0(1,"Seed %d added to SaveState\n",param_1);
  }
  return;
}

