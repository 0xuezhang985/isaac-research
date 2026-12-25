/* Static decompiler output; not original source. Address 0x007791f0 */

void FUN_007791f0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = *(int *)(in_ECX + 0x13c0);
  while ((iVar1 == 0x11 && (iVar4 = *(int *)(in_ECX + 0x1d98), iVar4 != 0))) {
    iVar1 = *(int *)(iVar4 + 0x13c0);
    in_ECX = iVar4;
  }
  uVar5 = FUN_007cafe0();
  if (((int)uVar5 == 1) || ((int)uVar5 == 2)) {
    iVar1 = *(int *)(in_ECX + 0x1340);
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x1340) + *(int *)(in_ECX + 0x1d88) * 2;
  }
  *(int *)(in_ECX + 0x1344) = iVar1;
  if ((int)((ulonglong)uVar5 >> 0x20) <= iVar1) {
    piVar2 = (int *)(DAT_00c71678 + 0x1da04);
    uVar3 = 0;
    do {
      if (*piVar2 == in_ECX) {
        *(undefined1 *)(piVar2 + 3) = 4;
        break;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 0x1b7;
    } while (uVar3 < 8);
  }
  FUN_007c9ea0();
  if (((*(int *)(DAT_00c71678 + 0x26614) < 2) && (*(char *)(in_ECX + 0x173) == '\0')) &&
     (iVar1 = *(int *)(in_ECX + 0x194c), 0 < iVar1)) {
    iVar4 = *(int *)(in_ECX + 0x1344);
    if (*(int *)(in_ECX + 0x1340) < *(int *)(in_ECX + 0x1344)) {
      iVar4 = *(int *)(in_ECX + 0x1340);
    }
    iVar4 = (iVar4 + 1) / 2 + (*(int *)(in_ECX + 0x134c) + 1) / 2 + *(int *)(in_ECX + 0x1d88);
    if (iVar4 < iVar1) {
      FUN_007ca2d0(iVar1 - iVar4);
      *(int *)(in_ECX + 0x194c) = iVar4;
    }
  }
  FUN_007cabc0();
  return;
}

