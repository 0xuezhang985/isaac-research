/* Static decompiler output; not original source. Address 0x00a177f0 */

void FUN_00a177f0(void)

{
  int in_ECX;
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x104) != 0) {
    piVar1 = (int *)(in_ECX + 4);
    do {
      if (*piVar1 != 0) {
        FUN_00aef15c(*piVar1,1);
        *piVar1 = 0;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 2;
    } while (uVar2 < *(uint *)(in_ECX + 0x104));
  }
  piVar1 = (int *)(in_ECX + 0x108);
  iVar3 = 0x8000;
  do {
    if (*piVar1 != 0) {
      FUN_00aef15c(*piVar1,0x1c);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(in_ECX + 0x104) = 0;
  return;
}

