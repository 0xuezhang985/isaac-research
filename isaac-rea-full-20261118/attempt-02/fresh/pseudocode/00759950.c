/* Static decompiler output; not original source. Address 0x00759950 */

void FUN_00759950(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1368) = *param_1;
  *(undefined4 *)(in_ECX + 0x135c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x1364) = param_1[2];
  *(undefined1 *)(in_ECX + 0x1360) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(in_ECX + 0x1361) = *(undefined1 *)((int)param_1 + 0xd);
  *(undefined4 *)(in_ECX + 0x1dd4) = param_1[5];
  *(undefined4 *)(in_ECX + 0x1da8) = param_1[4];
  *(undefined4 *)(in_ECX + 0x1dac) = param_1[7];
  *(undefined4 *)(in_ECX + 0x1f54) = param_1[6];
  if (*(char *)(in_ECX + 0x170) != '\0') {
    FUN_007597e0();
    return;
  }
  return;
}

