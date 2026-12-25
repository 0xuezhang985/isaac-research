/* Static decompiler output; not original source. Address 0x007dad80 */

void FUN_007dad80(void)

{
  short *psVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int *piVar8;
  int local_c [2];
  
  *(undefined4 *)(in_ECX + 0x20e0) = *(undefined4 *)(in_ECX + 0x20dc);
  if (*(int *)(in_ECX + 0x2c) == 0) {
    while (*(char *)(in_ECX + 0x20a9) == '\0') {
      piVar8 = *(int **)(in_ECX + 0x1dec);
      iVar7 = in_ECX;
      local_c[0] = in_ECX;
      if (piVar8 != *(int **)(in_ECX + 0x1df0)) {
        do {
          if (((char)piVar8[1] == '\0') && (piVar8[6] != -1)) {
            iVar6 = FUN_0072fd10(piVar8[2]);
            iVar4 = DAT_00c71678;
            if ((iVar6 == 0) || ((*(uint *)(iVar6 + 0xb8) & 0x8000) == 0)) {
              if (0 < *piVar8) {
                FUN_007340b0(piVar8[2]);
                psVar1 = (short *)(iVar4 + 0x1af30 + piVar8[6] * 2);
                *psVar1 = *psVar1 + 1;
                iVar7 = local_c[0];
              }
            }
            else {
              piVar2 = *(int **)(in_ECX + 0x20e0);
              if (piVar2 == *(int **)(in_ECX + 0x20e4)) {
                FUN_0042c920(piVar2,piVar8 + 2);
              }
              else {
                *piVar2 = piVar8[2];
                *(int *)(in_ECX + 0x20e0) = *(int *)(in_ECX + 0x20e0) + 4;
              }
            }
          }
          piVar8 = piVar8 + 7;
        } while (piVar8 != *(int **)(iVar7 + 0x1df0));
      }
      cVar5 = FUN_007706e0(0x3b,0);
      if (cVar5 != '\0') {
        puVar3 = *(undefined4 **)(in_ECX + 0x20e0);
        local_c[0] = 0x33;
        if (puVar3 == *(undefined4 **)(in_ECX + 0x20e4)) {
          FUN_0042c920(puVar3,local_c);
        }
        else {
          *puVar3 = 0x33;
          *(int *)(in_ECX + 0x20e0) = *(int *)(in_ECX + 0x20e0) + 4;
        }
      }
      in_ECX = *(int *)(iVar7 + 0x1e6c);
      if (in_ECX == 0) {
        return;
      }
      if (*(char *)(iVar7 + 0x170) == '\0') {
        return;
      }
      *(undefined4 *)(in_ECX + 0x20e0) = *(undefined4 *)(in_ECX + 0x20dc);
      if (*(int *)(in_ECX + 0x2c) != 0) {
        return;
      }
    }
  }
  return;
}

