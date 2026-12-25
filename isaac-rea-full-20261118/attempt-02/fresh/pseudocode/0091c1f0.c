/* Static decompiler output; not original source. Address 0x0091c1f0 */

void FUN_0091c1f0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00c7986c;
  *(undefined4 *)DAT_00c7986c[1] = 0;
  puVar2 = (undefined4 *)*puVar2;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00aef15c(puVar2,0x2c);
    puVar2 = puVar1;
  }
  *DAT_00c7986c = DAT_00c7986c;
  DAT_00c7986c[1] = DAT_00c7986c;
  DAT_00c79870 = 0;
  return;
}

