/* Static decompiler output; not original source. Address 0x00a6c580 */

float10 FUN_00a6c580(float param_1)

{
  char *pcVar1;
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 8) & 2) != 0) && ((uint)param_1 < 0x15d)) {
    pcVar1 = &DAT_00c78c10 + (int)param_1;
    param_1 = 1.0;
    if (*pcVar1 == '\0') {
      param_1 = 0.0;
    }
    return (float10)param_1;
  }
  return (float10)0;
}

