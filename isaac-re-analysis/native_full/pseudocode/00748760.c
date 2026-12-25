/* Static decompiler output; not original source. Address 0x00748760 */

undefined4 FUN_00748760(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  
  iVar3 = FUN_00740bc0(param_1,0xffffffff);
  if (*(int *)(iVar3 + 0x10) == 0) {
    return 0;
  }
  if ((*(uint *)(iVar3 + 0x44) >> 3 & 1) == 0) {
    if (*(int *)(*(int *)(iVar3 + 0x10) + 0x10) == 1) {
      uVar5 = 0;
      bVar1 = true;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
        return 1;
      }
      do {
        if (!bVar1) goto LAB_00748822;
        iVar4 = FUN_00417870(uVar5);
        if ((*(int *)(iVar4 + 0x2c) == 0) &&
           (2 < *(int *)(iVar4 + 0x134c) + *(int *)(iVar4 + 0x1344))) {
          bVar1 = false;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >>
                             2));
      if (bVar1) {
        return 1;
      }
    }
    else {
      cVar2 = FUN_009beb30(1);
      if (cVar2 != '\0') {
        return 1;
      }
    }
LAB_00748822:
    if (((*(uint *)(*(int *)(*(int *)(in_ECX + 0x18300) + 4) + 0x44) >> 10 & 1) == 0) &&
       ((*(uint *)(iVar3 + 0x44) >> 10 & 1) == 0)) {
      return 0;
    }
  }
  return 1;
}

