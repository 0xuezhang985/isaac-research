/* Static decompiler output; not original source. Address 0x0093d960 */

void FUN_0093d960(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((param_1 < 0) || (0x3e < param_1)) {
    param_1 = 1;
  }
  *(int *)(in_ECX + 0x150) = param_1;
  iVar2 = DAT_00c71678;
  *(undefined4 *)(in_ECX + 0x4f18) = 0x42500000;
  *(undefined4 *)(in_ECX + 0x4f1c) = 0x42500000;
  iVar1 = *(int *)(*(int *)(iVar2 + 0x18300) + 0x10);
  *(float *)(in_ECX + 0x4f20) =
       (float)(*(int *)(*(int *)(iVar2 + 0x18300) + 0xc) + -2) * 26.0 + 52.0;
  *(float *)(in_ECX + 0x4f24) = (float)(iVar1 + -2) * 26.0 + 52.0;
  if (param_2 != '\0') {
    FUN_0093da00();
  }
  return;
}

