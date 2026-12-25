/* Static decompiler output; not original source. Address 0x00a28590 */

uint FUN_00a28590(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    uVar3 = 0;
    iVar2 = *(int *)(iVar1 + 0x10);
    if (*(int *)(iVar1 + 0x14) - iVar2 >> 3 != 0) {
      do {
        uVar4 = FUN_00a23920();
        if ((*(int *)(iVar2 + uVar3 * 8) == (int)uVar4) &&
           (*(int *)(iVar2 + 4 + uVar3 * 8) == (int)((ulonglong)uVar4 >> 0x20))) {
          return uVar3;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(iVar1 + 0x14) - iVar2 >> 3));
    }
  }
  return 0xffffffff;
}

