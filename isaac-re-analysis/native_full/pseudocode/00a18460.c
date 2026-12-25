/* Static decompiler output; not original source. Address 0x00a18460 */

void FUN_00a18460(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (*(code *)epoxy_glClearColor)(param_1,param_2,param_3,0x3f800000);
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  *(undefined4 *)(in_ECX + 0x10) = param_3;
  *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  return;
}

