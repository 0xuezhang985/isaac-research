/* Static decompiler output; not original source. Address 0x00a9ebe0 */

undefined4 FUN_00a9ebe0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  
  if (DAT_00c7de78 == 0) {
    puVar4 = &DAT_00c7f618;
  }
  else {
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar2 = malloc(0x3c);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar4;
    *puVar4 = *puVar4 + 0x3c;
    *puVar2 = 0x3c;
    puVar4[1] = puVar4[1] + (uint)(0xffffffc3 < uVar1);
    if (puVar2 != (undefined4 *)0xfffffffc) {
      uVar3 = FUN_00a9eb30();
      return uVar3;
    }
  }
  return 0;
}

