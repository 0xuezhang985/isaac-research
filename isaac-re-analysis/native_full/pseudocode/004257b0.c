/* Static decompiler output; not original source. Address 0x004257b0 */

void FUN_004257b0(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  char local_1d;
  int local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  int *local_c;
  
  iVar5 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    local_18 = in_ECX;
    local_10 = FUN_009b9480();
    local_14 = 0;
    if (local_10 != 0) {
      do {
        uVar1 = FUN_009b9310(local_14);
        lVar8 = FUN_004264c0(uVar1);
        local_1c = (int)((ulonglong)lVar8 >> 0x20);
        if (lVar8 != -1) {
          piVar2 = (int *)*in_ECX;
          uVar7 = 0;
          iVar5 = in_ECX[1] - (int)piVar2 >> 0x1f;
          iVar4 = (in_ECX[1] - (int)piVar2) / 0x68 + iVar5;
          in_ECX = local_18;
          if (iVar4 != iVar5) {
            do {
              if ((*piVar2 == (int)lVar8) && (piVar2[1] == local_1c)) goto LAB_0042585b;
              uVar7 = uVar7 + 1;
              piVar2 = piVar2 + 0x1a;
            } while (uVar7 < (uint)(iVar4 - iVar5));
          }
          FUN_004259b0(lVar8);
        }
LAB_0042585b:
        local_14 = local_14 + 1;
        iVar5 = DAT_00c71678;
      } while (local_14 < local_10);
    }
    iVar4 = *in_ECX;
    local_14 = 0;
    iVar3 = local_18[1] - iVar4 >> 0x1f;
    if ((local_18[1] - iVar4) / 0x68 + iVar3 != iVar3) {
      local_c = (int *)(DAT_00c7169c + 0x4b3d8);
      local_1c = 0;
      do {
        if (*local_c == local_c[1]) {
          uVar7 = 0;
          piVar2 = *(int **)(iVar5 + 0x1baa8);
          uVar6 = *(int *)(iVar5 + 0x1baac) - (int)piVar2 >> 2;
          if (uVar6 != 0) {
            do {
              iVar3 = *piVar2;
              if (*(int *)(iVar3 + 0x1618) == *(int *)(local_1c + iVar4)) goto LAB_004258f6;
              uVar7 = uVar7 + 1;
              piVar2 = piVar2 + 1;
            } while (uVar7 < uVar6);
          }
        }
        else {
          iVar4 = FUN_0090abf0((int *)(local_1c + iVar4));
          if (iVar4 != 0) {
            uVar7 = 0;
            piVar2 = *(int **)(iVar5 + 0x1baa8);
            uVar6 = *(int *)(iVar5 + 0x1baac) - (int)piVar2 >> 2;
            if (uVar6 != 0) {
              do {
                iVar3 = *piVar2;
                if (*(int *)(iVar3 + 0x1618) == *(int *)(iVar4 + 0xc)) goto LAB_004258f6;
                uVar7 = uVar7 + 1;
                piVar2 = piVar2 + 1;
              } while (uVar7 < uVar6);
            }
            iVar3 = 0;
LAB_004258f6:
            if (iVar3 != 0) {
              FUN_00949bc0(&local_1d);
              *(uint *)(local_1c + 8 + *local_18) = local_10;
              if (local_1d != '\0') {
                piVar2 = (int *)(local_1c + 8 + *local_18);
                *piVar2 = *piVar2 + 0x11;
              }
            }
          }
        }
        local_1c = local_1c + 0x68;
        local_14 = local_14 + 1;
        iVar4 = *local_18;
      } while (local_14 < (uint)((local_18[1] - iVar4) / 0x68));
    }
  }
  return;
}

