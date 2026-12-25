/* Static decompiler output; not original source. Address 0x00a1dfd0 */

undefined4 FUN_00a1dfd0(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined1 local_28 [36];
  
  if ((*(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x54) +
      *(float *)(param_1 + 0x68)) * 0.25 == 0.0) {
    return 0;
  }
  FUN_00a140c0("KAGE_ColorShader");
  FUN_00a11080();
  FUN_00a13750(0);
  uVar1 = FUN_00a671b0(local_28,param_1,1,extraout_ECX);
  FUN_00a14200();
  return uVar1;
}

