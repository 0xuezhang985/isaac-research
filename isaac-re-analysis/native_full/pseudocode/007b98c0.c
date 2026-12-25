/* Static decompiler output; not original source. Address 0x007b98c0 */

void FUN_007b98c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_007b9940(0xffffffff);
  if (((cVar1 != '\0') || (param_6 != '\0')) && (*(char *)(in_ECX + 0x1570) == '\0')) {
    cVar1 = FUN_007b9940(0);
    if (cVar1 != '\0') {
      *(undefined4 *)(in_ECX + 0x1874) = param_1;
      *(undefined4 *)(in_ECX + 0x1878) = param_2;
      *(undefined4 *)(in_ECX + 0x187c) = param_3;
      return;
    }
    *(undefined4 *)(in_ECX + 0x1848) = param_1;
    *(undefined4 *)(in_ECX + 0x184c) = param_2;
    *(undefined4 *)(in_ECX + 0x1850) = param_3;
  }
  return;
}

