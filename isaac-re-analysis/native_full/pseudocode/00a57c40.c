/* Static decompiler output; not original source. Address 0x00a57c40 */

undefined4 FUN_00a57c40(int param_1,int param_2)

{
  int *in_ECX;
  uint uVar1;
  uint uVar2;
  
  in_ECX[2] = param_2;
  in_ECX[8] = 0;
  in_ECX[6] = 0;
  in_ECX[4] = in_ECX[3];
  in_ECX[1] = param_1;
  uVar2 = param_1 - in_ECX[8];
  in_ECX[7] = 0;
  uVar1 = 0;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  in_ECX[9] = in_ECX[8];
  if ((uint)in_ECX[2] < uVar1) {
    uVar1 = in_ECX[2];
  }
  if (uVar1 != 0) {
    FUN_007dccd0(uVar1);
    (**(code **)(*in_ECX + 0x24))(in_ECX[8]);
    (**(code **)(*in_ECX + 0x28))(in_ECX[3],1,uVar1);
  }
  return 1;
}

