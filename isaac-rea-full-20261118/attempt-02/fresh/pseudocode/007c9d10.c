/* Static decompiler output; not original source. Address 0x007c9d10 */

void FUN_007c9d10(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(in_ECX + 0x13c0);
  while ((iVar1 == 0x28 && (iVar3 = *(int *)(in_ECX + 0x1e68), iVar3 != 0))) {
    param_2 = param_2 & 0xffffff00;
    iVar1 = *(int *)(iVar3 + 0x13c0);
    in_ECX = iVar3;
  }
  iVar1 = *(int *)(in_ECX + 0x13c0);
  if ((((iVar1 == 10) || (iVar1 == 0x1f)) || (iVar1 == 0xe)) || (iVar1 == 0x21)) {
    FUN_007ca2d0(1);
  }
  else {
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      FUN_007cacb0(7,param_1 * 2);
      return;
    }
    iVar1 = *(int *)(in_ECX + 0x194c);
    iVar3 = *(int *)(in_ECX + 0x1344);
    if (*(int *)(in_ECX + 0x1340) < *(int *)(in_ECX + 0x1344)) {
      iVar3 = *(int *)(in_ECX + 0x1340);
    }
    param_1 = param_1 + iVar1;
    iVar3 = (iVar3 + 1) / 2 + (*(int *)(in_ECX + 0x134c) + 1) / 2 + *(int *)(in_ECX + 0x1d88);
    if (iVar3 < param_1) {
      param_1 = iVar3;
    }
    iVar3 = 0;
    if (0 < param_1) {
      iVar3 = param_1;
    }
    *(int *)(in_ECX + 0x194c) = iVar3;
    FUN_007ca7c0(param_2);
    if (iVar1 < *(int *)(in_ECX + 0x194c)) {
      piVar2 = (int *)(DAT_00c71678 + 0x1da04);
      uVar4 = 0;
      do {
        if (*piVar2 == in_ECX) {
          *(undefined1 *)((int)piVar2 + 0xe) = 4;
          return;
        }
        uVar4 = uVar4 + 1;
        piVar2 = piVar2 + 0x1b7;
      } while (uVar4 < 8);
      return;
    }
  }
  return;
}

