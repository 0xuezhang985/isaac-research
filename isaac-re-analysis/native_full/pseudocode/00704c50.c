/* Static decompiler output; not original source. Address 0x00704c50 */

void FUN_00704c50(uint param_1)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  local_20 = 0;
  if (0 < *(int *)(in_ECX + 0x182cc)) {
    piVar8 = (int *)(in_ECX + 0x88);
    do {
      iVar6 = *piVar8;
      local_18 = 0;
      iVar2 = piVar8[1] - iVar6 >> 0x1f;
      if ((piVar8[1] - iVar6) / 0x78 + iVar2 != iVar2) {
        local_14 = 0;
LAB_00704ca2:
        if (((*(int *)(iVar6 + local_14) == 5) && (*(int *)(iVar6 + 4 + local_14) != 100)) &&
           (cVar4 = FUN_006ee240(), cVar4 != '\0')) {
          if (*(int *)(iVar6 + 0x14 + local_14) == 0) {
            local_1c = param_1;
LAB_00704d00:
            uVar5 = FUN_006eef60();
            iVar6 = (uVar5 % 6 + 1) * 10;
            if (iVar6 == 0x3c) {
              uVar5 = FUN_006eef60();
              if ((uVar5 & 1) == 0) {
                iVar6 = 10;
              }
            }
            else if ((iVar6 == 0x32) && (uVar5 = FUN_006eef60(), uVar5 % 3 == 0)) {
              iVar6 = 0x14;
            }
            uVar5 = FUN_006eef60();
            if (uVar5 % 10 == 0) {
              uVar5 = FUN_006eef60();
              iVar6 = ((uVar5 & 1) + 3) * 10;
            }
            uVar5 = FUN_006eef60();
            if (uVar5 % 0xf == 0) {
              iVar6 = 300;
            }
            uVar5 = FUN_006eef60();
            if (uVar5 % 0xf == 0) {
              iVar6 = 0x46;
            }
            uVar5 = FUN_006eef60();
            iVar2 = DAT_00c71678;
            if (uVar5 % 0x14 == 0) {
              iVar6 = 0x15e;
            }
            else if (iVar6 == 10) {
              if ((((int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) &
                         0xfffffffcU) < 0x59) ||
                  (iVar9 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x58), iVar9 == 0)) ||
                 (bVar3 = true, (*(uint *)(iVar9 + 0xb8) & 0x80000000) == 0)) {
                bVar3 = false;
              }
              piVar7 = *(int **)(DAT_00c71678 + 0x1baa8);
              if (piVar7 != *(int **)(DAT_00c71678 + 0x1baac)) {
                do {
                  iVar9 = *piVar7;
                  if (*(int *)(iVar9 + 0x2c) == 0) {
                    cVar4 = FUN_00771550(0x16,0);
                    if (cVar4 != '\0') goto LAB_00704e59;
                    if (((bVar3) && (*(int *)(iVar9 + 0x1e6c) != 0)) &&
                       (cVar4 = FUN_00771550(0x16,0), cVar4 != '\0')) goto LAB_00704e53;
                  }
                  piVar7 = piVar7 + 1;
                  if (piVar7 == *(int **)(iVar2 + 0x1baac)) break;
                } while( true );
              }
            }
            goto LAB_00704eb0;
          }
          *(undefined4 *)(iVar6 + 4 + local_14) = 0x96;
          goto LAB_00704ebe;
        }
        goto LAB_00704ec8;
      }
LAB_00704ef7:
      local_20 = local_20 + 1;
      piVar8 = piVar8 + 0x2e;
    } while (local_20 < *(int *)(in_ECX + 0x182cc));
  }
  return;
LAB_00704e53:
  iVar9 = *(int *)(iVar9 + 0x1e6c);
LAB_00704e59:
  if (iVar9 == 0) goto LAB_00704eb0;
  if (local_1c == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_1c = local_1c >> 5 ^ local_1c;
  local_1c = local_1c << 9 ^ local_1c;
  local_1c = local_1c >> 7 ^ local_1c;
  if (local_1c == (local_1c / 5) * 5) goto LAB_00704eb0;
  goto LAB_00704d00;
LAB_00704eb0:
  *(int *)(*piVar8 + 4 + local_14) = iVar6;
LAB_00704ebe:
  *(undefined4 *)(*piVar8 + 8 + local_14) = 0;
LAB_00704ec8:
  iVar6 = *piVar8;
  local_14 = local_14 + 0x78;
  local_18 = local_18 + 1;
  if ((uint)((piVar8[1] - iVar6) / 0x78) <= local_18) goto LAB_00704ef7;
  goto LAB_00704ca2;
}

