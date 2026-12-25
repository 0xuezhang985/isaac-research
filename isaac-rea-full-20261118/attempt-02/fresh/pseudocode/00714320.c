/* Static decompiler output; not original source. Address 0x00714320 */

void FUN_00714320(void)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  float fVar12;
  int local_1c;
  int local_18;
  
  iVar11 = DAT_00c71678;
  pcVar1 = *(char **)(DAT_00c71678 + 0x18300);
  pcVar1[0x11f6] = '\x01';
  if ((*pcVar1 == '\0') || (*(int *)(iVar11 + 0x264f8) - *(int *)(pcVar1 + 0x11f0) < 2)) {
    FUN_00713ee0();
  }
  else {
    uVar8 = *(uint *)(in_ECX + 0x24);
    uVar2 = *(uint *)(pcVar1 + 0xc);
    uVar6 = uVar8 % uVar2;
    local_1c = -1;
    do {
      iVar11 = local_1c + uVar6;
      local_18 = 3;
      iVar9 = uVar8 / uVar2 - 1;
      do {
        if (((((-1 < iVar11) && (iVar11 < *(int *)(pcVar1 + 0xc))) && (-1 < iVar9)) &&
            ((iVar9 < *(int *)(pcVar1 + 0x10) &&
             (iVar5 = iVar9 * *(int *)(pcVar1 + 0xc) + local_1c + uVar6, -1 < iVar5)))) &&
           ((iVar5 < 0x1c0 &&
            ((*(int *)(pcVar1 + iVar5 * 4 + 0x24) != 0 &&
             (*(int *)(*(int *)(pcVar1 + iVar5 * 4 + 0x24) + 4) == 7)))))) {
          FUN_00713ee0();
        }
        iVar9 = iVar9 + 1;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      local_1c = local_1c + 1;
    } while (local_1c < 2);
    uVar8 = 0;
    iVar11 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
      do {
        iVar9 = *(int *)(iVar11 + 0x1baac);
        piVar10 = *(int **)(iVar11 + 0x1baa8);
        if (iVar9 - (int)piVar10 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar9 = *(int *)(iVar11 + 0x1baac);
          piVar10 = *(int **)(iVar11 + 0x1baa8);
          iVar11 = DAT_00c71678;
        }
        if (uVar8 < (uint)(iVar9 - (int)piVar10 >> 2)) {
          piVar10 = piVar10 + uVar8;
        }
        iVar9 = *piVar10;
        iVar5 = *(int *)(iVar9 + 0x184);
        if ((((iVar5 != 0) && (iVar5 != 3)) && (iVar5 != 1)) &&
           ((iVar5 != 2 && (*(int *)(iVar9 + 0x3fc) == 0)))) {
          fVar12 = (*(float *)(iVar9 + 0x33c) - 40.0) / 40.0 + 0.5;
          iVar7 = (int)fVar12;
          iVar5 = (int)((*(float *)(iVar9 + 0x340) - 120.0) / 40.0 + 0.5);
          if (((iVar7 < 0) ||
              ((iVar3 = *(int *)(*(int *)(iVar11 + 0x18300) + 0xc), iVar3 <= iVar7 || (iVar5 < 0))))
             || (*(int *)(*(int *)(iVar11 + 0x18300) + 0x10) <= iVar5)) {
            iVar5 = -1;
          }
          else {
            iVar5 = iVar3 * iVar5 + (int)fVar12;
          }
          iVar7 = *(int *)(in_ECX + 0x24);
          if (iVar5 == iVar7) {
            iVar5 = *(int *)(*(int *)(iVar11 + 0x18300) + 0xc);
            *(float *)(iVar9 + 0x33c) = (float)(iVar7 % iVar5) * 40.0 + 40.0;
            *(float *)(iVar9 + 0x340) = (float)(iVar7 / iVar5) * 40.0 + 120.0;
            cVar4 = FUN_009305f0(0x271);
            if (cVar4 == '\0') {
              FUN_007abe20("FallIn");
              iVar11 = DAT_00c71678;
              *(undefined1 *)(iVar9 + 0x410) = 0;
              *(undefined4 *)(iVar9 + 0x188) = 0;
              *(undefined4 *)(iVar9 + 0x3fc) = 1;
              *(undefined4 *)(iVar9 + 0x400) = 0;
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)(*(int *)(iVar11 + 0x1baac) - *(int *)(iVar11 + 0x1baa8) >> 2));
      FUN_00714610();
      return;
    }
  }
  FUN_00714610();
  return;
}

