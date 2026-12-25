/* Static decompiler output; not original source. Address 0x0092a2d0 */

void FUN_0092a2d0(uint param_1)

{
  undefined1 *in_ECX;
  
  if ((in_ECX[1] == '\0') && (param_1 < 0x2dd)) {
    if ((param_1 != 0) && (in_ECX[param_1 + 0xae8] == '\0')) {
      in_ECX[param_1 + 0xae8] = 1;
      *in_ECX = 1;
      FUN_0092a350();
    }
    if (((in_ECX[0xb5c] != '\0') && (in_ECX[0xb27] != '\0')) && (in_ECX[0xc4c] != '\0')) {
      FUN_00929a20(0x17d);
    }
    if ((in_ECX[0xc39] != '\0') && (in_ECX[0xbd0] != '\0')) {
      FUN_00929a20(0x16b);
    }
  }
  return;
}

