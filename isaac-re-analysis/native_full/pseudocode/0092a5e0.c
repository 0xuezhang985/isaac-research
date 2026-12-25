/* Static decompiler output; not original source. Address 0x0092a5e0 */

void FUN_0092a5e0(int param_1)

{
  undefined1 *in_ECX;
  
  if ((in_ECX[1] == '\0') && (param_1 < 0x68)) {
    in_ECX[param_1 + 0xe07] = 1;
    *in_ECX = 1;
    FUN_00a112c0(1,"Boss %d added to SaveState\n",param_1);
    if (((in_ECX[0xe08] != '\0') &&
        (((in_ECX[0xe09] != '\0' && (in_ECX[0xe14] != '\0')) && (in_ECX[0xe18] != '\0')))) &&
       ((in_ECX[0xe33] != '\0' && (in_ECX[0xe3f] != '\0')))) {
      FUN_00929a20(0x56);
    }
    if (((in_ECX[0xe0a] != '\0') && (in_ECX[0xe0b] != '\0')) &&
       ((in_ECX[0xe15] != '\0' &&
        (((in_ECX[0xe23] != '\0' && (in_ECX[0xe36] != '\0')) && (in_ECX[0xe34] != '\0')))))) {
      FUN_00929a20(0x57);
    }
    if (((in_ECX[0xe0c] != '\0') && (in_ECX[0xe0d] != '\0')) &&
       ((in_ECX[0xe16] != '\0' && ((in_ECX[0xe37] != '\0' && (in_ECX[0xe35] != '\0')))))) {
      FUN_00929a20(0x58);
    }
    if (in_ECX[0xe26] != '\0') {
      FUN_00929a20(0xf);
    }
    if ((((in_ECX[0xe10] != '\0') && (in_ECX[0xe11] != '\0')) && (in_ECX[0xe12] != '\0')) &&
       ((in_ECX[0xe13] != '\0' && (in_ECX[0xe2d] != '\0')))) {
      FUN_00929a20(0x174);
    }
    if (((in_ECX[0xe54] != '\0') && (in_ECX[0xe52] != '\0')) &&
       ((in_ECX[0xe53] != '\0' && (in_ECX[0xe62] != '\0')))) {
      FUN_00929a20(0x19c);
    }
    if ((((in_ECX[0xe5a] != '\0') && (in_ECX[0xe57] != '\0')) && (in_ECX[0xe51] != '\0')) &&
       (in_ECX[0xe59] != '\0')) {
      FUN_00929a20(0x19d);
    }
    if (((in_ECX[0xe0d] != '\0') && (in_ECX[0xe56] != '\0')) && (in_ECX[0xe58] != '\0')) {
      FUN_00929a20(0x19e);
    }
  }
  return;
}

