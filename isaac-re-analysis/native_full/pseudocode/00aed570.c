/* Static decompiler output; not original source. Address 0x00aed570 */

void FUN_00aed570(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    iVar1 = *(int *)(param_1 + 0x24);
    *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfe;
    uVar2 = FUN_00aed620(*(undefined4 *)(param_1 + 0x18));
    *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 1;
    FUN_00aedab0(iVar1 + ((uVar2 & 0xff) * 3 + 0x82) * 4,iVar1 + 0x580,param_1);
  }
  return;
}

