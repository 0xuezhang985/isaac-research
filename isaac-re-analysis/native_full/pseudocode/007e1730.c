/* Static decompiler output; not original source. Address 0x007e1730 */

void FUN_007e1730(void)

{
  int *in_ECX;
  
  if ((char)in_ECX[10] != '\0') {
    if ((int *)*in_ECX != (int *)0x0) {
      (**(code **)(*(int *)*in_ECX + 0x3c))();
      *(undefined1 *)((int)in_ECX + 9) = 0;
    }
    FUN_00a2ae60(0);
    *(undefined2 *)(in_ECX + 2) = 0;
    *(undefined1 *)((int)in_ECX + 10) = 0;
    in_ECX[3] = 0x3f800000;
    in_ECX[4] = 0;
    in_ECX[5] = 0x3f800000;
    *(undefined1 *)(in_ECX + 10) = 0;
    in_ECX[0xb] = 0;
  }
  return;
}

