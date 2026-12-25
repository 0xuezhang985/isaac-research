/* Static decompiler output; not original source. Address 0x007f9df0 */

undefined4 FUN_007f9df0(char param_1)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  char extraout_DL;
  
  piVar1 = DAT_00c71678;
  FUN_00706940();
  if (param_1 == '\0') {
    if (piVar1[0x60c1] != piVar1[0x60b4]) {
      return 0;
    }
    if (*piVar1 != 0xb) {
      return 0;
    }
    if (piVar1[0x60c3] != 0) {
      return 0;
    }
    if (*(char *)(DAT_00c7169c + 0xe7) == '\0') {
      if (*(int *)(DAT_00c7169c + 8) != 2) {
        return 0;
      }
      if ((piVar1[0x998c] == 0) && (*(char *)((int)piVar1 + 0x26589) == '\0')) {
        return 0;
      }
    }
    cVar2 = FUN_006dae20();
    if ((cVar2 != '\0') && (extraout_DL == '\0')) {
      return 0;
    }
  }
  FUN_00a112c0(1,"Spawning Mega Satan door\n");
  if (*(int *)(in_ECX + 0x728) != 0) {
    FUN_00a112c0(1,"[warn] no space for Mega Satan door\n");
    return 0;
  }
  FUN_007eea90(1);
  *(undefined4 *)(*(int *)(in_ECX + 0x728) + 0x394) = 0xfffffff9;
  FUN_00710fa0(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 8),5);
  return 1;
}

