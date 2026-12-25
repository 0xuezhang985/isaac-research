/* Static decompiler output; not original source. Address 0x00b165f0 */

void FUN_00b165f0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00c79864;
  *(undefined4 *)DAT_00c79864[1] = 0;
  puVar2 = (undefined4 *)*puVar2;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00aef15c(puVar2,0x114);
    puVar2 = puVar1;
  }
  FUN_00aef15c(DAT_00c79864,0x114);
  return;
}

