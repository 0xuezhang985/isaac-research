/* Static decompiler output; not original source. Address 0x00ad05b0 */

undefined4 FUN_00ad05b0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 in_ECX;
  int iVar9;
  int *in_EDX;
  int *piVar10;
  int iVar11;
  int iVar12;
  int local_28;
  int local_c;
  
  piVar1 = (int *)*in_EDX;
  iVar2 = piVar1[3];
  iVar3 = piVar1[2];
  iVar4 = *(int *)in_EDX[4];
  iVar6 = (piVar1[1] - *piVar1) / iVar3;
  local_c = 0;
  if (0 < in_EDX[2]) {
    do {
      iVar11 = 0;
      if (0 < iVar6) {
        do {
          if ((local_c == 0) && (iVar7 = 0, 0 < param_2)) {
            do {
              iVar9 = 1;
              iVar12 = *(int *)(param_3[iVar7] + iVar11 * 4);
              if (1 < iVar4) {
                piVar10 = (int *)(param_3[iVar7] + (iVar11 + 1) * 4);
                do {
                  iVar12 = iVar12 * iVar2;
                  if (iVar9 + iVar11 < iVar6) {
                    iVar12 = iVar12 + *piVar10;
                  }
                  iVar9 = iVar9 + 1;
                  piVar10 = piVar10 + 1;
                } while (iVar9 < iVar4);
              }
              iVar9 = in_EDX[4];
              if (iVar12 < *(int *)(iVar9 + 4)) {
                if ((iVar12 < 0) || (*(int *)(*(int *)(iVar9 + 0xc) + 4) <= iVar12)) {
                  in_EDX[9] = in_EDX[9];
                }
                else {
                  FUN_00ab6ee0(in_ECX,*(undefined4 *)(*(int *)(iVar9 + 0x14) + iVar12 * 4),
                               (int)*(char *)(*(int *)(*(int *)(iVar9 + 0xc) + 8) + iVar12));
                  in_EDX[9] = in_EDX[9] +
                              (int)*(char *)(*(int *)(*(int *)(iVar9 + 0xc) + 8) + iVar12);
                }
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < param_2);
          }
          local_28 = 0;
          if (0 < iVar4) {
            iVar7 = iVar11 * iVar3;
            do {
              if (iVar6 <= iVar11) goto LAB_00ad0770;
              iVar12 = *piVar1;
              if (0 < param_2) {
                bVar5 = (byte)local_c & 0x1f;
                piVar10 = param_3;
                iVar9 = param_2;
                do {
                  iVar8 = *(int *)(*piVar10 + iVar11 * 4);
                  if (((piVar1[iVar8 + 6] & (1 << bVar5 | 1U >> 0x20 - bVar5)) != 0) &&
                     (iVar8 = *(int *)(*(int *)(in_EDX[5] + iVar8 * 4) + local_c * 4), iVar8 != 0))
                  {
                    iVar8 = FUN_00ad0520(in_ECX,*(int *)((int)piVar10 + (param_1 - (int)param_3)) +
                                                (iVar12 + iVar7) * 4,iVar3,iVar8);
                    in_EDX[8] = in_EDX[8] + iVar8;
                  }
                  piVar10 = piVar10 + 1;
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
              }
              iVar7 = iVar7 + iVar3;
              local_28 = local_28 + 1;
              iVar11 = iVar11 + 1;
            } while (local_28 < iVar4);
          }
        } while (iVar11 < iVar6);
      }
LAB_00ad0770:
      local_c = local_c + 1;
    } while (local_c < in_EDX[2]);
  }
  return 0;
}

