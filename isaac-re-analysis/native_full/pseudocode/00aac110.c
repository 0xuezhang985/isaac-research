/* Static decompiler output; not original source. Address 0x00aac110 */

void FUN_00aac110(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  
  if (in_ECX != (int *)0x0) {
    iVar2 = *in_ECX;
    uVar3 = 0;
    iVar4 = 0;
    *(undefined4 *)(iVar2 + 0x16) = 0;
    if (0 < in_ECX[1]) {
      do {
        pbVar1 = (byte *)(iVar2 + iVar4);
        iVar4 = iVar4 + 1;
        uVar3 = uVar3 << 8 ^ *(uint *)(&DAT_00b4ed60 + ((uint)*pbVar1 ^ uVar3 >> 0x18) * 4);
      } while (iVar4 < in_ECX[1]);
    }
    iVar4 = 0;
    if (0 < in_ECX[3]) {
      do {
        pbVar1 = (byte *)(in_ECX[2] + iVar4);
        iVar4 = iVar4 + 1;
        uVar3 = uVar3 << 8 ^ *(uint *)(&DAT_00b4ed60 + ((uint)*pbVar1 ^ uVar3 >> 0x18) * 4);
      } while (iVar4 < in_ECX[3]);
    }
    *(char *)(iVar2 + 0x16) = (char)uVar3;
    *(char *)(iVar2 + 0x17) = (char)(uVar3 >> 8);
    *(char *)(iVar2 + 0x18) = (char)(uVar3 >> 0x10);
    *(char *)(iVar2 + 0x19) = (char)(uVar3 >> 0x18);
  }
  return;
}

