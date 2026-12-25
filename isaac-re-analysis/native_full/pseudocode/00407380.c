/* Static decompiler output; not original source. Address 0x00407380 */

undefined4 * FUN_00407380(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)&DAT_00b1a4ec;
  }
  else if (0xf < (uint)puVar1[5]) {
    return (undefined4 *)*puVar1;
  }
  return puVar1;
}

