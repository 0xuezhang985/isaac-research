/* Static decompiler output; not original source. Address 0x0093b580 */

void FUN_0093b580(char param_1,char param_2)

{
  undefined4 *in_ECX;
  int in_EDX;
  undefined1 *puVar1;
  
  if (in_EDX != 0) {
    if (param_2 == '\0') {
      puVar1 = (undefined1 *)0x3f800000;
    }
    else {
      puVar1 = &DAT_bf800000;
    }
    *in_ECX = 0;
    in_ECX[1] = puVar1;
    return;
  }
  if (param_1 != '\0') {
    *in_ECX = &DAT_bf800000;
    in_ECX[1] = 0;
    return;
  }
  *in_ECX = 0x3f800000;
  in_ECX[1] = 0;
  return;
}

