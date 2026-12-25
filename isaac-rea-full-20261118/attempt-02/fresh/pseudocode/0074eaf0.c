/* Static decompiler output; not original source. Address 0x0074eaf0 */

/* WARNING: Removing unreachable block (ram,0x0074ef29) */
/* WARNING: Removing unreachable block (ram,0x0074ef3b) */
/* WARNING: Removing unreachable block (ram,0x0074ef4b) */
/* WARNING: Removing unreachable block (ram,0x0074ef51) */

void FUN_0074eaf0(void)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  short *psVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  int *local_48;
  uint local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe38d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_0074efd0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (cVar2 != '\0') {
    local_24 = 0;
    piVar9 = (int *)0x0;
    local_1c = -1;
    local_48 = (int *)0x0;
    local_28 = (int *)0x0;
    local_8 = 0;
    local_14 = (int *)0x0;
    local_20 = 0;
    local_18 = 0;
    if (0 < *(int *)(in_ECX + 0x182cc)) {
      piVar4 = (int *)(in_ECX + 0x24);
      do {
        if ((piVar4[-1] == 0) && (*(int *)(*piVar4 + 8) == 1)) {
          piVar3 = (int *)FUN_00740bc0(*(undefined4 *)(in_ECX + 0x18304),
                                       *(undefined4 *)(in_ECX + 0x1830c));
          iVar5 = *piVar4;
          if (piVar4 + -4 == piVar3) {
            local_1c = local_24;
          }
          if (*(int *)(iVar5 + 0x10) == 10) {
            local_24 = local_24 + 1;
            if (local_14 == (int *)0x0) {
              local_30 = 0;
              local_14 = piVar4 + -4;
              if (*(short *)(iVar5 + 0x44) != 0) {
                iVar7 = 0;
                do {
                  psVar6 = (short *)(*(int *)(iVar5 + 0x40) + iVar7);
                  if (((char)psVar6[4] != '\0') && (**(int **)(psVar6 + 2) == 0xbba)) {
                    local_2c = *psVar6 + 1 + (*(byte *)(iVar5 + 0x46) + 2) * (psVar6[1] + 1);
                    if (piVar9 == local_28) {
                      FUN_0042c920(piVar9,&local_2c);
                      local_28 = (int *)0x0;
                    }
                    else {
                      *piVar9 = local_2c;
                      local_48 = piVar9 + 1;
                    }
                    piVar9 = local_48;
                    if ((*(int *)(piVar4[0x16] + local_2c * 0x20) == 7) &&
                       (*(int *)(piVar4[0x16] + 8 + local_2c * 0x20) != 0)) {
                      local_20 = local_20 + 1;
                    }
                  }
                  iVar5 = *piVar4;
                  iVar7 = iVar7 + 0x10;
                  local_30 = local_30 + 1;
                } while (local_30 < *(ushort *)(iVar5 + 0x44));
              }
            }
          }
          else if (*(int *)(iVar5 + 0x10) == 1) {
            local_24 = local_24 + 1;
          }
        }
        local_18 = local_18 + 1;
        piVar4 = piVar4 + 0x2e;
      } while (local_18 < *(int *)(in_ECX + 0x182cc));
      if (((local_14 != (int *)0x0) && (-1 < local_1c)) && (local_1c < (int)piVar9 >> 2)) {
        uVar1 = *(uint *)(local_1c * 4);
        piVar4 = (int *)FUN_00740bc0(*(undefined4 *)(in_ECX + 0x18304),
                                     *(undefined4 *)(in_ECX + 0x1830c));
        if (local_14 == piVar4) {
          if (0x1bf < uVar1) {
            ExceptionList = local_10;
            return;
          }
          iVar5 = *(int *)(*(int *)(in_ECX + 0x18300) + 0x24 + uVar1 * 4);
          if (iVar5 == 0) {
            ExceptionList = local_10;
            return;
          }
          if (*(int *)(iVar5 + 4) != 7) {
            ExceptionList = local_10;
            return;
          }
          if (*(int *)(iVar5 + 0xc) == 0) {
            *(undefined4 *)(iVar5 + 0xc) = 2;
            FUN_00714610();
          }
          iVar7 = DAT_00c71678;
          *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) & 0xffff01ff | 0x100;
          *(undefined1 *)(*(int *)(iVar7 + 0x18300) + 0x746c + uVar1) = 1;
          FUN_00703670(0x14);
          FUN_00956780();
          fVar12 = 0.0;
          uVar10 = 0x254;
        }
        else {
          if ((int)uVar1 < 0) {
            ExceptionList = local_10;
            return;
          }
          if (local_14[0x1b] - local_14[0x1a] >> 5 <= (int)uVar1) {
            ExceptionList = local_10;
            return;
          }
          puVar8 = (undefined4 *)(uVar1 * 0x20 + local_14[0x1a]);
          *puVar8 = 7;
          puVar8[2] = 2;
          puVar8[1] = 0x100;
          *(undefined1 *)(puVar8 + 6) = 0;
          puVar8[3] = 0;
          FUN_00740bc0(*(undefined4 *)(in_ECX + 0x18304),*(undefined4 *)(in_ECX + 0x1830c));
          uVar10 = FUN_007e90f0();
          puVar8[4] = uVar10;
          FUN_00740bc0(*(undefined4 *)(in_ECX + 0x18304),*(undefined4 *)(in_ECX + 0x1830c));
          uVar10 = FUN_007e90f0();
          puVar8[7] = uVar10;
          puVar8[5] = 0;
          FUN_00703670(0x14);
          fVar12 = 0.0;
          iVar5 = *(int *)(DAT_00c71678 + 0x18304);
          if (-1 < iVar5) {
            fVar12 = (float)(((iVar5 / 0xd - *local_14 / 0xd) * 0xd - iVar5) + *local_14);
            FUN_00a0ffc0();
          }
          uVar10 = 0x255;
        }
        uVar11 = 0x3f800000;
        FUN_0092dc30(uVar10,0x3fc00000,2,0,0x3f800000,fVar12);
        if (local_20 + 1 == (int)piVar9 >> 2) {
          FUN_007e2580(0x55,uVar11,fVar12);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

