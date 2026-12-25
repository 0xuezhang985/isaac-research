/* Static decompiler output; not original source. Address 0x00a6b3c0 */

int * FUN_00a6b3c0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  int in_EDX;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  local_c = 0xffffffff;
  local_10 = 0xffffffff;
  local_14 = 0xffffffff;
  local_8 = (int *)0x0;
  piVar2 = (int *)0x0;
  if (param_1 != 0) {
    piVar5 = (int *)(in_EDX + 0x28);
    do {
      if ((in_ECX[0xb] < 1) || (piVar5[1] != 0)) {
        uVar3 = 0;
        if ((0 < in_ECX[3]) && (piVar5[-7] == 0)) {
          uVar3 = 1;
        }
        if ((0 < in_ECX[4]) && (piVar5[-6] == 0)) {
          uVar3 = uVar3 + 1;
        }
        iVar4 = in_ECX[5];
        if ((0 < iVar4) && (piVar5[-5] == 0)) {
          uVar3 = uVar3 + 1;
        }
        iVar7 = in_ECX[10];
        if ((0 < iVar7) && (*piVar5 < iVar7)) {
          uVar3 = uVar3 + (iVar7 - *piVar5);
        }
        if ((0 < in_ECX[0xc]) && (piVar5[2] == 0)) {
          uVar3 = uVar3 + 1;
        }
        uVar6 = uVar3 + 1;
        if (in_ECX[0xf] == piVar5[5]) {
          uVar6 = uVar3;
        }
        uVar3 = 0;
        if (*in_ECX != -1) {
          iVar7 = *in_ECX - piVar5[-10];
          uVar3 = iVar7 * iVar7;
        }
        if (in_ECX[1] != -1) {
          iVar7 = in_ECX[1] - piVar5[-9];
          uVar3 = uVar3 + iVar7 * iVar7;
        }
        if (in_ECX[2] != -1) {
          iVar7 = in_ECX[2] - piVar5[-8];
          uVar3 = uVar3 + iVar7 * iVar7;
        }
        uVar1 = 0;
        if (in_ECX[3] != -1) {
          iVar7 = in_ECX[3] - piVar5[-7];
          uVar1 = iVar7 * iVar7;
        }
        if (in_ECX[4] != -1) {
          iVar7 = in_ECX[4] - piVar5[-6];
          uVar1 = uVar1 + iVar7 * iVar7;
        }
        if (iVar4 != -1) {
          uVar1 = uVar1 + (iVar4 - piVar5[-5]) * (iVar4 - piVar5[-5]);
        }
        if (in_ECX[6] != -1) {
          iVar4 = in_ECX[6] - piVar5[-4];
          uVar1 = uVar1 + iVar4 * iVar4;
        }
        if (in_ECX[7] != -1) {
          iVar4 = in_ECX[7] - piVar5[-3];
          uVar1 = uVar1 + iVar4 * iVar4;
        }
        if (in_ECX[8] != -1) {
          iVar4 = in_ECX[8] - piVar5[-2];
          uVar1 = uVar1 + iVar4 * iVar4;
        }
        if (in_ECX[9] != -1) {
          iVar4 = in_ECX[9] - piVar5[-1];
          uVar1 = uVar1 + iVar4 * iVar4;
        }
        if (in_ECX[0xc] != -1) {
          iVar4 = in_ECX[0xc] - piVar5[2];
          uVar1 = uVar1 + iVar4 * iVar4;
        }
        if ((in_ECX[0xd] != 0) && (piVar5[3] == 0)) {
          uVar1 = uVar1 + 1;
        }
        if ((uVar6 < local_c) ||
           ((uVar6 == local_c && ((uVar3 < local_10 || ((uVar3 == local_10 && (uVar1 < local_14)))))
            ))) {
          local_8 = piVar5 + -10;
        }
        if (piVar5 + -10 == local_8) {
          local_14 = uVar1;
          local_10 = uVar3;
          local_c = uVar6;
        }
      }
      piVar5 = piVar5 + 0x11;
      param_1 = param_1 + -1;
      piVar2 = local_8;
    } while (param_1 != 0);
  }
  return piVar2;
}

