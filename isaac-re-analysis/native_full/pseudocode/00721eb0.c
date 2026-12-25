/* Static decompiler output; not original source. Address 0x00721eb0 */

void FUN_00721eb0(void)

{
  uint uVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_18;
  int local_14;
  
  piVar6 = in_ECX + 5;
  *piVar6 = -1;
  in_ECX[6] = -1;
  in_ECX[7] = -1;
  in_ECX[8] = -1;
  in_ECX[9] = -1;
  in_ECX[10] = -1;
  in_ECX[0xb] = -1;
  in_ECX[0xc] = -1;
  in_ECX[0xd] = -1;
  in_ECX[0xe] = -1;
  in_ECX[0xf] = -1;
  in_ECX[0x10] = -1;
  in_ECX[0x11] = -1;
  in_ECX[0x12] = -1;
  in_ECX[0x13] = -1;
  in_ECX[0x14] = -1;
  cVar2 = FUN_007706e0(0x26b,0);
  iVar5 = *in_ECX;
  iVar4 = 0;
  local_18 = 0;
  if (0 < (in_ECX[1] - iVar5) / 0x1c) {
    local_14 = 0;
    do {
      if ((int)((uint)(cVar2 != '\0') * 4 + 8) <= iVar4) {
        return;
      }
      if (*(char *)(local_14 + 4 + iVar5) == '\0') {
        uVar1 = *(uint *)(local_14 + 8 + iVar5);
        if (DAT_00c71678 == 0) {
          if (-1 < (int)uVar1) goto LAB_00721f83;
        }
        else {
          if ((int)uVar1 < 0) {
            if (((int)uVar1 < 0) &&
               ((int)~uVar1 <
                *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
              piVar3 = (int *)**(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar1 * 4);
            }
            else {
              piVar3 = (int *)0x0;
            }
          }
          else {
LAB_00721f83:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)uVar1) goto LAB_00721fd8;
            piVar3 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + uVar1 * 4);
          }
          if ((((piVar3 != (int *)0x0) && (*piVar3 != 3)) && (uVar1 != 0x290)) &&
             ((uVar1 != 0x26b && ((piVar3[0x2e] & 0x8000U) == 0)))) {
            *piVar6 = local_18;
            iVar4 = iVar4 + 1;
            piVar6 = piVar6 + 1;
          }
        }
      }
LAB_00721fd8:
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x1c;
      iVar5 = *in_ECX;
    } while (local_18 < (in_ECX[1] - iVar5) / 0x1c);
  }
  return;
}

