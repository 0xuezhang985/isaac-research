/* Static decompiler output; not original source. Address 0x007481d0 */

uint FUN_007481d0(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint local_14;
  uint local_10;
  
  uVar6 = in_ECX[1];
  if (((uVar6 != 4) && (uVar6 != 5)) &&
     ((5 < *in_ECX - 1U || (uVar6 = *(uint *)(DAT_00c71678 + 0x2654c) & 0x10000, uVar6 == 0)))) {
    uVar8 = 0;
    uVar4 = 0xffffffff;
    local_14 = 0xffffffff;
    local_10 = 0;
    uVar6 = uVar4;
    if (0 < in_ECX[0x60b3]) {
      piVar7 = in_ECX + 9;
      iVar9 = DAT_00c71678;
      do {
        iVar5 = *piVar7;
        if (*(int *)(iVar5 + 8) == 5) {
          if ((int)uVar4 < 0) {
            iVar2 = *in_ECX;
            uVar4 = uVar8;
            if (((iVar2 == 1) || (iVar2 == 2)) && ((**(uint **)(iVar9 + 0x1b81c) & 0x200) == 0)) {
              local_10 = 9;
              local_14 = uVar8;
            }
            else if (((iVar2 == 3) || (iVar2 == 4)) && ((**(uint **)(iVar9 + 0x1b81c) & 0x400) == 0)
                    ) {
              local_10 = 10;
              local_14 = uVar8;
            }
            else if (iVar2 == 5) {
              uVar4 = local_14;
              if ((**(uint **)(iVar9 + 0x1b81c) & 0x800) == 0) {
                local_10 = 0xb;
                uVar4 = uVar8;
                local_14 = uVar8;
              }
            }
            else {
              uVar4 = local_14;
              if (((iVar2 == 7) && (*(int *)(iVar5 + 0x10) != 0x58)) &&
                 ((**(uint **)(iVar9 + 0x1b81c) & 0x1000) == 0)) {
                uVar6 = in_ECX[0x60b5];
                if (uVar6 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  uVar6 = in_ECX[0x60b5];
                  iVar9 = DAT_00c71678;
                  if (uVar6 == 0) {
                    pcVar3 = (code *)swi(3);
                    uVar6 = (*pcVar3)();
                    return uVar6;
                  }
                }
                uVar6 = uVar6 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar6;
                uVar6 = uVar6 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar6;
                uVar6 = uVar6 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar6;
                in_ECX[0x60b5] = uVar6;
                if (((uVar6 & 1) == 0) &&
                   ((*(char *)(DAT_00c7169c + 0x8e) != '\0' ||
                    (((*(int *)(DAT_00c7169c + 8) == 2 && (iVar9 != 0)) &&
                     ((*(int *)(iVar9 + 0x26630) != 0 || (*(char *)(iVar9 + 0x26589) != '\0'))))))))
                {
                  local_10 = 0x26;
                  uVar4 = uVar8;
                  local_14 = uVar8;
                }
                else {
                  local_10 = 0xc;
                  uVar4 = uVar8;
                  local_14 = uVar8;
                }
              }
            }
          }
          else {
            iVar5 = *(int *)(iVar5 + 0x10);
            if ((((iVar5 == 9) || (iVar5 == 10)) || (iVar5 == 0xb)) ||
               ((iVar5 == 0x26 || (uVar4 = local_14, iVar5 == 0xc)))) {
              local_14 = 0xffffffff;
              uVar4 = 0xffffffff;
            }
          }
        }
        uVar8 = uVar8 + 1;
        piVar7 = piVar7 + 0x2e;
      } while ((int)uVar8 < in_ECX[0x60b3]);
      uVar6 = uVar4;
      if (-1 < (int)uVar4) {
        uVar6 = uVar4 * 0xb8;
        if (in_ECX[uVar4 * 0x2e + 0x15] == 0) {
          iVar5 = FUN_0082c7d0(param_1,1,0,5,*(undefined4 *)(in_ECX[uVar4 * 0x2e + 9] + 0x48),0,
                               0xffffffff,1,10,in_ECX[uVar4 * 0x2e + 9] + 0x38,local_10,0xffffffff);
          iVar9 = DAT_00c71678;
          uVar6 = 0;
          if (iVar5 != 0) {
            in_ECX[uVar4 * 0x2e + 9] = iVar5;
            puVar1 = (uint *)(*(int *)(iVar9 + 0x1b81c) + (local_10 >> 5) * 4);
            uVar6 = *puVar1 | 1 << (local_10 & 0x1f);
            *puVar1 = uVar6;
            if (local_10 == 0x26) {
              puVar1 = *(uint **)(iVar9 + 0x1b81c);
              uVar6 = *puVar1 | 0x1000;
              *puVar1 = uVar6;
            }
          }
          return CONCAT31((int3)(uVar6 >> 8),1);
        }
      }
    }
  }
  return uVar6 & 0xffffff00;
}

