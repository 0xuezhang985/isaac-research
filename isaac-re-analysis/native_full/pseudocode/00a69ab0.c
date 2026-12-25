/* Static decompiler output; not original source. Address 0x00a69ab0 */

void FUN_00a69ab0(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  (*(code *)epoxy_glBindTexture)(0xde1,*(undefined4 *)(in_ECX + 0x58));
  uVar2 = 0x812f;
  uVar1 = 0x812f;
  if (param_1 == 0) {
    uVar1 = 0x2901;
  }
  (*(code *)epoxy_glTexParameteri)(0xde1,0x2802,uVar1);
  if (param_2 == 0) {
    uVar2 = 0x2901;
  }
  (*(code *)epoxy_glTexParameteri)(0xde1,0x2803,uVar2);
  return;
}

