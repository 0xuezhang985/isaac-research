/* Static decompiler output; not original source. Address 0x00a18230 */

void FUN_00a18230(void)

{
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  
  if (*(int *)(in_ECX + 0x68) == 0) {
    (*(code *)epoxy_glClear)(0x4100);
    uVar1 = extraout_ECX_00;
  }
  else {
    (*(code *)epoxy_glClearColor)(0,0,0,0);
    (*(code *)epoxy_glClear)(0x4100);
    (*(code *)epoxy_glClearColor)
              (*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),
               *(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14));
    uVar1 = extraout_ECX;
  }
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 1;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 1;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  FUN_00a14050(uVar1);
  return;
}

