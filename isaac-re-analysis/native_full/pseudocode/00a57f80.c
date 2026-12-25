/* Static decompiler output; not original source. Address 0x00a57f80 */

void FUN_00a57f80(void)

{
  int *in_ECX;
  
  if (in_ECX[6] != 0) {
    FUN_00a112c0(0x10,"Attempting to flush to a read-only buffer\n");
  }
  (**(code **)(*in_ECX + 0x2c))(in_ECX[3],1,in_ECX[7]);
  in_ECX[9] = in_ECX[9] + in_ECX[7];
  in_ECX[7] = 0;
  in_ECX[4] = in_ECX[3];
  return;
}

