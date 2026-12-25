/* Static decompiler output; not original source. Address 0x00a2ac20 */

void FUN_00a2ac20(void)

{
  int iVar1;
  int *in_ECX;
  float in_XMM1_Da;
  
  in_ECX[4] = (int)in_XMM1_Da;
  if ((int *)*in_ECX != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)*in_ECX + 0x60))();
    if ((1 < iVar1) && (in_XMM1_Da != 0.0)) {
      FUN_00a112c0(4,"Attempting to set pan on non-mono source (%s), this will have no effect\n",
                   *(undefined4 *)(*in_ECX + 0xc));
      return;
    }
    (**(code **)(*(int *)*in_ECX + 0x50))(in_XMM1_Da);
  }
  return;
}

