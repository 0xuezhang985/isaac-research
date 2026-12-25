/* Static decompiler output; not original source. Address 0x00a26570 */

void FUN_00a26570(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return;
  }
  puVar1 = DAT_00c73ca0;
  if (in_ECX != (undefined4 *)0x0) {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if ((undefined4 *)puVar1[0x11] == in_ECX) {
        if (DAT_00c73680 == 0) {
          FUN_00a69f60(0x10001);
        }
        else {
          puVar1[0x11] = 0;
          (*DAT_00c736c0)(puVar1,0);
        }
      }
    }
    (*DAT_00c736bc)();
    puVar1 = &DAT_00c73c9c;
    for (puVar2 = DAT_00c73c9c; puVar2 != in_ECX; puVar2 = (undefined4 *)*puVar2) {
      puVar1 = puVar2;
    }
    *puVar1 = *in_ECX;
    (*DAT_00c7368c)();
  }
  return;
}

