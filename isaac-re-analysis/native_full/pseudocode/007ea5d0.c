/* Static decompiler output; not original source. Address 0x007ea5d0 */

void FUN_007ea5d0(void)

{
  undefined4 uVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(in_ECX + 0x7084);
  uVar3 = 0;
  do {
    *puVar4 = 0;
    uVar1 = *(undefined4 *)((int)&DAT_00b1f930 + uVar3);
    cVar2 = FUN_0092e560(uVar1);
    if (cVar2 != '\0') {
      FUN_0092e230(uVar1);
    }
    uVar3 = uVar3 + 0x10;
    puVar4 = puVar4 + 1;
  } while (uVar3 < 0x100);
  return;
}

