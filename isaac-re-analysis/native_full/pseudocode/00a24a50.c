/* Static decompiler output; not original source. Address 0x00a24a50 */

void FUN_00a24a50(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[param_1 + 5];
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*in_ECX + 0x10))(param_1);
  }
  iVar1 = (*(code *)epoxy_glGetUniformLocation)(in_ECX[0x13],iVar1);
  if (-1 < iVar1) {
    (*(code *)epoxy_glActiveTexture)(param_1 + 0x84c0);
    (*(code *)epoxy_glBindTexture)(0xde1,*(undefined4 *)(param_2 + 0x58));
    (*(code *)epoxy_glUniform1i)(iVar1,param_1);
  }
  return;
}

