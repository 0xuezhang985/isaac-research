/* Static decompiler output; not original source. Address 0x006b2f50 */

byte FUN_006b2f50(char param_1)

{
  byte bVar1;
  byte bVar2;
  int *in_ECX;
  int *in_EDX;
  
  DAT_00c79c64 = DAT_00c79c64 + 1;
  if (param_1 == '\0') {
    bVar1 = FUN_006b2410();
    DAT_00c79c64 = DAT_00c79c64 + -1;
    return bVar1;
  }
  bVar1 = (**(code **)(*in_ECX + 0x5c))();
  bVar2 = (**(code **)(*in_EDX + 0x5c))();
  DAT_00c79c64 = DAT_00c79c64 + -1;
  return bVar2 | bVar1;
}

