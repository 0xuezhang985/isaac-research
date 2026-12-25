/* Static decompiler output; not original source. Address 0x00640050 */

void FUN_00640050(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int local_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int local_c;
  int local_8;
  
  iVar5 = *(int *)(in_ECX + 0x410);
  local_c = in_ECX;
  if (*(char *)(iVar5 + 0x1519) == '\0') {
    for (piVar2 = *(int **)(iVar5 + 0x150c); piVar2 != *(int **)(iVar5 + 0x1510);
        piVar2 = piVar2 + 4) {
      if ((*(int *)*piVar2 == 0) && (((int *)*piVar2)[1] == 0x36)) {
        iVar5 = piVar2[1];
        if (0 < iVar5) {
          do {
            FUN_00930550(0x36,1);
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        break;
      }
    }
  }
  if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
      0xd9) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0xd8);
  }
  iVar4 = 0;
  iStack_10 = 0;
  iStack_18 = 1;
  iStack_14 = 0;
  local_8 = 0;
  local_1c = iVar5;
  if (0 < *(int *)(in_ECX + 0xd80)) {
    do {
      iVar1 = *(int *)(in_ECX + 0x410);
      if (*(char *)(iVar1 + 0x1519) == '\0') {
        piVar2 = *(int **)(iVar1 + 0x1510);
        for (piVar3 = *(int **)(iVar1 + 0x150c); piVar3 != piVar2; piVar3 = piVar3 + 4) {
          if (*piVar3 == iVar5) {
            if (piVar3 != piVar2) {
              piVar3[1] = piVar3[1] + 1;
              piVar3[2] = piVar3[2] + iVar4;
              goto LAB_0064018d;
            }
            break;
          }
        }
        if (piVar2 == *(int **)(iVar1 + 0x1514)) {
          FUN_004b39b0(piVar2,&local_1c);
          iVar5 = local_1c;
        }
        else {
          *piVar2 = local_1c;
          piVar2[1] = iStack_18;
          piVar2[2] = iStack_14;
          piVar2[3] = iStack_10;
          *(int *)(iVar1 + 0x1510) = *(int *)(iVar1 + 0x1510) + 0x10;
        }
        *(undefined4 *)
         (((*(int *)(iVar1 + 0x1510) - *(int *)(iVar1 + 0x150c) & 0xfffffff0U) - 0xc) +
         *(int *)(iVar1 + 0x150c)) = 1;
        if (*(int *)(iVar1 + 0x151c) != 0) {
          FUN_0075d1d0(iVar5,0);
        }
LAB_0064018d:
        *(uint *)(iVar1 + 0x1508) = *(uint *)(iVar1 + 0x1508) | *(uint *)(iVar5 + 0x54);
        *(undefined1 *)(iVar1 + 0x1518) = 1;
        iVar4 = iStack_14;
        in_ECX = local_c;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0xd80));
  }
  FUN_00763570();
  return;
}

