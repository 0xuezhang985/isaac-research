/* Static decompiler output; not original source. Address 0x008f6190 */

uint FUN_008f6190(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_2 + 0x18);
  if (0xf < *(uint *)(param_2 + 0x2c)) {
    puVar2 = (undefined4 *)*puVar2;
  }
  uVar1 = FUN_00423480(puVar2,*(undefined4 *)(param_2 + 0x28));
  return uVar1 >> 0x1f;
}

