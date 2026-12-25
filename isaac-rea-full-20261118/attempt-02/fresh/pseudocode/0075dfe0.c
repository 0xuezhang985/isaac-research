/* Static decompiler output; not original source. Address 0x0075dfe0 */

void FUN_0075dfe0(void)

{
  uint uVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  FUN_007ddf80();
  *(undefined4 *)(in_ECX + 0x1224) = *(undefined4 *)(in_ECX + 0x1220);
  uVar1 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x1230);
  do {
    puVar3[-1] = 0xffffffff;
    *puVar3 = 0xffffffff;
    puVar3[1] = 0;
    if (((uVar1 == 0) || (3 < uVar1)) && (uVar1 != 0xb)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(puVar3 + 2) = uVar2;
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 4;
  } while (uVar1 < 0xf);
  return;
}

