/* Static decompiler output; not original source. Address 0x00aad330 */

undefined4 FUN_00aad330(void)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int in_ECX;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (((iVar1 != 0) && (*(int *)(in_ECX + 4) != 0)) &&
     (iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x1c), iVar4 != 0)) {
    uVar2 = *(undefined4 *)(iVar4 + 0xe48);
    iVar4 = *(int *)(iVar4 + 4);
    *(undefined4 *)(in_ECX + 0x18) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x38) = 0xffffffff;
    bVar3 = (byte)uVar2;
    *(undefined4 *)(in_ECX + 0x3c) = 0xffffffff;
    iVar4 = iVar4 >> (bVar3 + 1 & 0x1f);
    *(int *)(in_ECX + 0x30) = iVar4;
    *(int *)(in_ECX + 0x14) = iVar4 >> (bVar3 & 0x1f);
    *(undefined4 *)(in_ECX + 0x40) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x44) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x80) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x84) = 0xffffffff;
    return 0;
  }
  return 0xffffffff;
}

