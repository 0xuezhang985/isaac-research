/* Static decompiler output; not original source. Address 0x00a955e0 */

undefined4 FUN_00a955e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  if ((((in_ECX != 0) && (iVar1 = *(int *)(in_ECX + 0x1c), iVar1 != 0)) &&
      (*(int *)(in_ECX + 0x20) != 0)) && (*(int *)(in_ECX + 0x24) != 0)) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 2;
    iVar3 = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
    if (iVar3 < 0) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
      iVar3 = 0;
    }
    uVar2 = 0x2a;
    if (iVar3 != 0) {
      uVar2 = 0x71;
    }
    *(undefined4 *)(iVar1 + 4) = uVar2;
    *(undefined4 *)(in_ECX + 0x30) = 1;
    *(int *)(iVar1 + 0xb10) = iVar1 + 0x8c;
    *(int *)(iVar1 + 0xb1c) = iVar1 + 0x980;
    *(int *)(iVar1 + 0xb28) = iVar1 + 0xa74;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined ***)(iVar1 + 0xb18) = &PTR_DAT_00c5b018;
    *(undefined ***)(iVar1 + 0xb24) = &PTR_DAT_00c5b02c;
    *(undefined **)(iVar1 + 0xb30) = &DAT_00c5b040;
    *(undefined2 *)(iVar1 + 0x16b0) = 0;
    *(undefined4 *)(iVar1 + 0x16b4) = 0;
    *(undefined4 *)(iVar1 + 0x16ac) = 8;
    FUN_00aadf00();
    *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x24) * 2;
    *(undefined2 *)(*(int *)(iVar1 + 0x3c) + -2 + *(int *)(iVar1 + 0x44) * 2) = 0;
    memset(*(void **)(iVar1 + 0x3c),0,*(int *)(iVar1 + 0x44) * 2 - 2);
    iVar3 = *(int *)(iVar1 + 0x7c);
    *(uint *)(iVar1 + 0x78) = (uint)*(ushort *)(&DAT_00b4cd1a + iVar3 * 0xc);
    *(uint *)(iVar1 + 0x84) = (uint)*(ushort *)(&DAT_00b4cd18 + iVar3 * 0xc);
    *(uint *)(iVar1 + 0x88) = (uint)*(ushort *)(&DAT_00b4cd1c + iVar3 * 0xc);
    *(uint *)(iVar1 + 0x74) = (uint)*(ushort *)(&DAT_00b4cd1e + iVar3 * 0xc);
    *(undefined4 *)(iVar1 + 100) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x6c) = 0;
    *(undefined4 *)(iVar1 + 0x70) = 2;
    *(undefined4 *)(iVar1 + 0x58) = 2;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    return 0;
  }
  return 0xfffffffe;
}

