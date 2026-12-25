/* Static decompiler output; not original source. Address 0x00748ae0 */

void FUN_00748ae0(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x182cc)) {
    piVar2 = (int *)(in_ECX + 0x50);
    do {
      if (*piVar2 == 4) {
        *piVar2 = 0;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 0x2e;
    } while (iVar4 < *(int *)(in_ECX + 0x182cc));
  }
  uVar3 = *(uint *)(in_ECX + 0x1839c);
  if ((uVar3 & 0x100) != 0) {
    FUN_00748860();
    uVar3 = *(uint *)(in_ECX + 0x1839c);
  }
  if ((uVar3 & 0x200) != 0) {
    FUN_007488d0();
    uVar3 = *(uint *)(in_ECX + 0x1839c);
  }
  if ((char)uVar3 < '\0') {
    FUN_00748940(1);
    uVar3 = *(uint *)(in_ECX + 0x1839c);
  }
  if ((uVar3 & 0x400) != 0) {
    FUN_007489c0();
    uVar3 = *(uint *)(in_ECX + 0x1839c);
  }
  if ((uVar3 & 0x40000) != 0) {
    if (-1 < *(int *)(in_ECX + 0x18314)) {
      puVar1 = (uint *)(*(int *)(in_ECX + 0x18314) * 0xb8 + 0x50 + in_ECX);
      *puVar1 = *puVar1 | 4;
    }
    FUN_0098db50();
    *(uint *)(in_ECX + 0x1839c) = *(uint *)(in_ECX + 0x1839c) | 0x40000;
    uVar3 = *(uint *)(in_ECX + 0x1839c);
  }
  if ((uVar3 & 0x100000) != 0) {
    FUN_00748a70();
  }
  FUN_0098db50();
  return;
}

