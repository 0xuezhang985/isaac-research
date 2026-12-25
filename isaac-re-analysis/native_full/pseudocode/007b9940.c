/* Static decompiler output; not original source. Address 0x007b9940 */

undefined1 FUN_007b9940(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int in_ECX;
  undefined1 uVar5;
  
  iVar2 = DAT_00c71678;
  if ((((-1 < *(int *)(in_ECX + 0x123c)) &&
       (piVar1 = *(int **)(*(int *)(in_ECX + 0x123c) * 0x130 + *(int *)(in_ECX + 0x1220) + 0x114),
       piVar1 != (int *)0x0)) && (*piVar1 == 3)) && (piVar1[1] == 0x271)) {
    if (param_1 != -1) {
      if (param_1 != 0) {
        return 0;
      }
      uVar4 = FUN_0040b030("LeftFootstep");
      return uVar4;
    }
    cVar3 = FUN_0040b030("LeftFootstep");
    if ((cVar3 == '\0') && (cVar3 = FUN_0040b030("RightFootstep"), cVar3 == '\0')) {
      return 0;
    }
    return 1;
  }
  if ((((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) && (cVar3 = FUN_006fd350(), cVar3 == '\0')) &&
     ((*(int *)(iVar2 + 0x264f8) % 6 == 0 && (*(char *)(in_ECX + 0x1570) == '\0')))) {
    uVar5 = 1;
    cVar3 = FUN_006fd350();
    uVar4 = 1;
    if ((cVar3 == '\0') && (*(int *)(iVar2 + 0x264f8) % 0xc == 0)) {
      uVar4 = 1;
      goto LAB_007b9a30;
    }
  }
  else {
    uVar4 = 0;
  }
  uVar5 = uVar4;
  uVar4 = 0;
LAB_007b9a30:
  if (param_1 == -1) {
    return uVar5;
  }
  if (param_1 != 0) {
    return 0;
  }
  return uVar4;
}

