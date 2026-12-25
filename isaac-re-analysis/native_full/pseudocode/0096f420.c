/* Static decompiler output; not original source. Address 0x0096f420 */

void FUN_0096f420(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x4c0) = 1;
  *(int *)(in_ECX + 0x4c4) = param_1;
  *(undefined4 *)(in_ECX + 0x4c8) = param_2;
  *(undefined4 *)(in_ECX + 0x4cc) = param_3;
  if (param_4 != '\0') {
    iVar1 = FUN_00aefca0();
    *(int *)(in_ECX + 0x458) = iVar1 + 1 + param_1;
  }
  return;
}

