/* Static decompiler output; not original source. Address 0x007a37c0 */

void FUN_007a37c0(void)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  undefined4 extraout_ECX;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *local_c [2];
  
  bVar4 = false;
  iVar8 = *(int *)(in_ECX + 0x1e68);
  if (iVar8 == 0) {
    iVar8 = *(int *)(in_ECX + 0x1e6c);
    if (iVar8 == 0) {
      return;
    }
    bVar4 = true;
  }
  FUN_009306c0(1);
  if (*(int *)(iVar8 + 0x13c0) != 0x28) {
    uVar10 = 0;
    iVar7 = DAT_00c71678;
    if (*(int *)(in_ECX + 0x16cc) - *(int *)(in_ECX + 0x16c8) >> 2 != 0) {
      do {
        if (iVar7 == 0) {
          if (-1 < (int)uVar10) goto LAB_007a386d;
        }
        else {
          if ((int)uVar10 < 0) {
            if (((int)uVar10 < 0) &&
               ((int)~uVar10 < *(int *)(iVar7 + 0x6775c) - *(int *)(iVar7 + 0x67758) >> 2)) {
              piVar9 = (int *)**(undefined4 **)(*(int *)(iVar7 + 0x67758) + ~uVar10 * 4);
            }
            else {
              piVar9 = (int *)0x0;
            }
          }
          else {
LAB_007a386d:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)uVar10) goto LAB_007a38d8;
            piVar9 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + uVar10 * 4);
          }
          if (((piVar9 != (int *)0x0) && (*piVar9 != 3)) &&
             (local_c[0] = *(int **)(*(int *)(iVar8 + 0x16c8) + uVar10 * 4), 0 < (int)local_c[0])) {
            piVar1 = (int *)(*(int *)(in_ECX + 0x16c8) + uVar10 * 4);
            *piVar1 = *piVar1 + (int)local_c[0];
            iVar7 = DAT_00c71678;
            *(undefined4 *)(*(int *)(iVar8 + 0x16c8) + uVar10 * 4) = 0;
            if (*(char *)((int)piVar9 + 0xb2) != '\0') {
              FUN_0075d1d0(piVar9,0);
              iVar7 = DAT_00c71678;
            }
          }
        }
LAB_007a38d8:
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(*(int *)(in_ECX + 0x16cc) - *(int *)(in_ECX + 0x16c8) >> 2));
    }
    iVar7 = *(int *)(in_ECX + 0x1748);
    local_c[0] = (int *)0x0;
    if (*(int *)(in_ECX + 0x174c) - iVar7 >> 2 != 0) {
      do {
        iVar6 = *(int *)(iVar8 + 0x1748);
        iVar2 = (int)local_c[0] * 4;
        if (((0 < *(short *)(iVar6 + iVar2)) || (0 < *(short *)(iVar6 + 2 + iVar2))) &&
           ((*(short *)(iVar7 + iVar2) < 1 && (*(short *)(iVar7 + 2 + iVar2) < 1)))) {
          if ((int)((uint)local_c[0] & 0x7fff) <
              *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) {
            uVar5 = *(undefined4 *)
                     (*(int *)(DAT_00c7169c + 0x2a410) + ((uint)local_c[0] & 0x7fff) * 4);
          }
          else {
            uVar5 = 0;
          }
          FUN_0075d1d0(uVar5,0);
          iVar7 = *(int *)(in_ECX + 0x1748);
          iVar6 = *(int *)(iVar8 + 0x1748);
        }
        local_c[0] = (int *)((int)local_c[0] + 1);
        *(short *)(iVar7 + iVar2) = *(short *)(iVar7 + iVar2) + *(short *)(iVar6 + iVar2);
        psVar3 = (short *)(*(int *)(in_ECX + 0x1748) + 2 + iVar2);
        *psVar3 = *psVar3 + *(short *)(iVar2 + 2 + *(int *)(iVar8 + 0x1748));
        *(undefined4 *)(*(int *)(iVar8 + 0x1748) + iVar2) = 0;
        iVar7 = *(int *)(in_ECX + 0x1748);
      } while (local_c[0] < (int *)(*(int *)(in_ECX + 0x174c) - iVar7 >> 2));
    }
    uVar10 = 0;
    iVar7 = *(int *)(in_ECX + 0x16d4);
    if (*(int *)(in_ECX + 0x16d8) - iVar7 >> 2 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar8 + 0x16d4) + uVar10 * 4);
        if (0 < iVar2) {
          piVar9 = (int *)(iVar7 + uVar10 * 4);
          *piVar9 = *piVar9 + iVar2;
          *(undefined4 *)(*(int *)(iVar8 + 0x16d4) + uVar10 * 4) = 0;
        }
        uVar10 = uVar10 + 1;
        iVar7 = *(int *)(in_ECX + 0x16d4);
      } while (uVar10 < (uint)(*(int *)(in_ECX + 0x16d8) - iVar7 >> 2));
    }
    FUN_00753390(*(undefined4 *)(in_ECX + 0x1758),*(undefined4 *)(iVar8 + 0x1754),
                 *(undefined4 *)(iVar8 + 0x1758),local_c[0]);
    FUN_007de4e0(*(undefined4 *)(in_ECX + 0x1764),*(undefined4 *)(iVar8 + 0x1760),
                 *(undefined4 *)(iVar8 + 0x1764),local_c[0]);
    FUN_00721c80(iVar8 + 0x1dec);
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
    *(undefined1 *)(in_ECX + 0x1518) = 1;
  }
  piVar9 = (int *)(in_ECX + 0x1e68);
  if (bVar4) {
    (**(code **)(**(int **)(in_ECX + 0x1e6c) + 0x44))();
    if (*(undefined4 **)(in_ECX + 0x1e6c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x1e6c))(1);
      *(undefined4 *)(in_ECX + 0x1e6c) = 0;
      return;
    }
  }
  else {
    uVar5 = 0;
    if (*piVar9 != 0) {
      local_c[0] = piVar9;
      FUN_004cf210(local_c);
      *piVar9 = 0;
      uVar5 = extraout_ECX;
    }
    FUN_009ba000(iVar8,uVar5);
  }
  return;
}

