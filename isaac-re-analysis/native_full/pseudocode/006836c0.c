/* Static decompiler output; not original source. Address 0x006836c0 */

void FUN_006836c0(void)

{
  undefined4 *puVar1;
  
  if (DAT_00c79790 == 0) {
    FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
  }
  puVar1 = (undefined4 *)FUN_00684f30();
  FUN_00a18300(*puVar1,*(undefined1 *)(puVar1 + 1));
  DAT_00c79790 = DAT_00c79790 + -1;
  if (DAT_00c79790 == 0) {
    DAT_00c7978c = 0;
  }
  return;
}

