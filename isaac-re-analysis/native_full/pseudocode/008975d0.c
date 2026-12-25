/* Static decompiler output; not original source. Address 0x008975d0 */

void FUN_008975d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_EDX;
  
  *(undefined4 *)in_EDX[1] = 0;
  puVar2 = (undefined4 *)*in_EDX;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_0040d040();
    FUN_0040d040();
    FUN_0040d040();
    FUN_00aef15c(puVar2,0x58);
    puVar2 = puVar1;
  }
  return;
}

