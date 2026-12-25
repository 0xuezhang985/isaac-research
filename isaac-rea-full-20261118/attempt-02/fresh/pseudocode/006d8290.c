/* Static decompiler output; not original source. Address 0x006d8290 */

undefined4 FUN_006d8290(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    cVar1 = FUN_009561e0(param_1,*(int *)(in_ECX + 0xf1c),in_ECX,0);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

