/* Static decompiler output; not original source. Address 0x00693420 */

void FUN_00693420(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  *(undefined4 *)puVar1[1] = 0;
  puVar1 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    FUN_0040d040();
    FUN_00aef15c(puVar1,0x20);
    puVar1 = puVar2;
  }
  FUN_00aef15c(*in_ECX,0x20);
  return;
}

