/* Static decompiler output; not original source. Address 0x00a1a500 */

void FUN_00a1a500(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_EDX;
  
  *(undefined4 *)in_EDX[1] = 0;
  puVar2 = (undefined4 *)*in_EDX;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    puVar2[2] = 0;
    puVar2[3] = 0;
    FUN_00aef15c(puVar2,0x10);
    puVar2 = puVar1;
  }
  return;
}

