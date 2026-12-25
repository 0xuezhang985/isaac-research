/* Static decompiler output; not original source. Address 0x00a57d00 */

void FUN_00a57d00(uint param_1)

{
  code *pcVar1;
  int in_ECX;
  
  if (param_1 <= (uint)(*(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0xc))) {
    return;
  }
  if (param_1 < 0x80000000) {
    FUN_00a2c860();
    return;
  }
  FUN_00415bc0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

