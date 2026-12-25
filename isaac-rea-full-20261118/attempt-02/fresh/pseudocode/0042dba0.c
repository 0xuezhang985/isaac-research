/* Static decompiler output; not original source. Address 0x0042dba0 */

void thunk_FUN_0042f060(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  *(undefined4 *)puVar1[1] = 0;
  puVar1 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    FUN_004147f0();
    FUN_00426980();
    FID_conflict__Tidy();
    FUN_0042f240();
    FUN_00aef15c(puVar1,0x40);
    puVar1 = puVar2;
  }
  FUN_00aef15c(*in_ECX,0x40);
  return;
}

