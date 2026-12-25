/* Static decompiler output; not original source. Address 0x00ab75d0 */

uint FUN_00ab75d0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(in_ECX + 0x28);
  iVar2 = FUN_00ab7010();
  if (iVar2 < 0) {
    uVar7 = 0;
    iVar2 = *(int *)(in_ECX + 8);
  }
  else {
    uVar3 = *(uint *)(*(int *)(in_ECX + 0x20) + iVar2 * 4);
    if (-1 < (int)uVar3) {
      FUN_00ab70d0();
      return uVar3 - 1;
    }
    uVar7 = (int)uVar3 >> 0xf & 0x7fff;
    iVar2 = *(int *)(in_ECX + 8) - (uVar3 & 0x7fff);
  }
  uVar3 = FUN_00ab7010();
  while ((int)uVar3 < 0) {
    if (iVar6 < 2) {
      return 0xffffffff;
    }
    iVar6 = iVar6 + -1;
    uVar3 = FUN_00ab7010();
  }
  uVar3 = uVar3 << 0x10 | uVar3 >> 0x10;
  uVar3 = (uVar3 >> 8 ^ uVar3 << 8) & 0xff00ff ^ uVar3 << 8;
  uVar3 = (uVar3 >> 4 ^ uVar3 << 4) & 0xf0f0f0f ^ uVar3 << 4;
  uVar3 = (uVar3 >> 2 ^ uVar3 * 4) & 0x33333333 ^ uVar3 * 4;
  uVar5 = (uVar3 >> 1 ^ uVar3 * 2) & 0x55555555 ^ uVar3 * 2;
  uVar3 = iVar2 - uVar7;
  if (1 < (int)uVar3) {
    do {
      uVar3 = uVar3 >> 1;
      uVar1 = *(uint *)(*(int *)(in_ECX + 0x14) + (uVar3 + uVar7) * 4);
      uVar4 = uVar3;
      if (uVar5 < uVar1) {
        uVar4 = 0;
      }
      uVar7 = uVar7 + uVar4;
      iVar2 = iVar2 - (-(uint)(uVar5 < uVar1) & uVar3);
      uVar3 = iVar2 - uVar7;
    } while (1 < (int)uVar3);
  }
  if (iVar6 < *(char *)(*(int *)(in_ECX + 0x1c) + uVar7)) {
    FUN_00ab70d0();
    return 0xffffffff;
  }
  FUN_00ab70d0();
  return uVar7;
}

