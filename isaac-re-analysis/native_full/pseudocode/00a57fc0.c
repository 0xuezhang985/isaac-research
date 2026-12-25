/* Static decompiler output; not original source. Address 0x00a57fc0 */

undefined4 FUN_00a57fc0(void)

{
  int *in_ECX;
  uint uVar1;
  uint uVar2;
  
  if (in_ECX[6] != 0) {
    FUN_00a112c0(0x10,"Attempting to rebuffer data on a read-only buffer");
  }
  in_ECX[4] = in_ECX[3];
  uVar1 = in_ECX[1] - in_ECX[8];
  in_ECX[9] = in_ECX[8];
  uVar2 = 0;
  if (-1 < (int)uVar1) {
    uVar2 = uVar1;
  }
  in_ECX[7] = 0;
  if ((uint)in_ECX[2] < uVar2) {
    uVar2 = in_ECX[2];
  }
  if (uVar2 == 0) {
    return 0;
  }
  FUN_007dccd0(uVar2);
  (**(code **)(*in_ECX + 0x24))(in_ECX[8]);
  (**(code **)(*in_ECX + 0x28))(in_ECX[3],1,uVar2);
  return 1;
}

