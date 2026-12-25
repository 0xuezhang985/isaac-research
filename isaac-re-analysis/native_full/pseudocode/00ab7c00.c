/* Static decompiler output; not original source. Address 0x00ab7c00 */

undefined4 FUN_00ab7c00(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  undefined4 *in_EDX;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int local_c;
  int local_8;
  
  if (in_ECX[2] < 1) {
    if (0 < param_2) {
      for (; param_2 != 0; param_2 = param_2 + -1) {
        *in_EDX = 0;
        in_EDX = in_EDX + 1;
      }
    }
  }
  else {
    local_8 = 0;
    iVar11 = 0;
    if (0 < param_2) {
LAB_00ab7c30:
      do {
        iVar4 = in_ECX[10];
        iVar2 = FUN_00ab7010();
        if (iVar2 < 0) {
          iVar2 = in_ECX[2];
          uVar10 = 0;
LAB_00ab7c7c:
          uVar3 = FUN_00ab7010();
          while ((int)uVar3 < 0) {
            if (iVar4 < 2) {
              return 0xffffffff;
            }
            iVar4 = iVar4 + -1;
            uVar3 = FUN_00ab7010();
          }
          uVar3 = uVar3 << 0x10 | uVar3 >> 0x10;
          uVar3 = (uVar3 >> 8 ^ uVar3 << 8) & 0xff00ff ^ uVar3 << 8;
          uVar3 = (uVar3 >> 4 ^ uVar3 << 4) & 0xf0f0f0f ^ uVar3 << 4;
          uVar3 = (uVar3 >> 2 ^ uVar3 * 4) & 0x33333333 ^ uVar3 * 4;
          uVar3 = (uVar3 >> 1 ^ uVar3 * 2) & 0x55555555 ^ uVar3 * 2;
          uVar8 = iVar2 - uVar10;
          if (1 < (int)uVar8) {
            do {
              uVar8 = uVar8 >> 1;
              uVar1 = *(uint *)(in_ECX[5] + (uVar10 + uVar8) * 4);
              uVar5 = uVar8;
              if (uVar3 < uVar1) {
                uVar5 = 0;
              }
              uVar10 = uVar10 + uVar5;
              iVar2 = iVar2 - (-(uint)(uVar3 < uVar1) & uVar8);
              uVar8 = iVar2 - uVar10;
              iVar11 = local_8;
            } while (1 < (int)uVar8);
          }
          iVar2 = iVar11;
          if (iVar4 < *(char *)(in_ECX[7] + uVar10)) {
            FUN_00ab70d0();
            return 0xffffffff;
          }
        }
        else {
          uVar3 = *(uint *)(in_ECX[8] + iVar2 * 4);
          if ((int)uVar3 < 0) {
            uVar10 = (int)uVar3 >> 0xf & 0x7fff;
            iVar2 = in_ECX[2] - (uVar3 & 0x7fff);
            goto LAB_00ab7c7c;
          }
          uVar10 = uVar3 - 1;
          iVar2 = iVar11;
        }
        FUN_00ab70d0();
        if (uVar10 == 0xffffffff) {
          return 0xffffffff;
        }
        iVar4 = in_ECX[4] + *in_ECX * uVar10 * 4;
        iVar6 = 0;
        if (3 < param_2 - iVar2) {
          local_c = iVar2 + 3;
          puVar9 = in_EDX + iVar2 + 2;
          do {
            iVar11 = iVar2;
            if (*in_ECX <= iVar6) {
LAB_00ab7e31:
              if (param_2 <= iVar11) {
                return 0;
              }
              goto LAB_00ab7c30;
            }
            puVar9[-2] = *(undefined4 *)(iVar4 + iVar6 * 4);
            if (*in_ECX <= iVar6 + 1) {
              local_8 = iVar2 + 1;
              iVar11 = local_8;
              goto LAB_00ab7e31;
            }
            puVar9[-1] = *(undefined4 *)(iVar4 + (iVar6 + 1) * 4);
            if (*in_ECX <= iVar6 + 2) {
              local_8 = local_c + -1;
              iVar11 = local_8;
              goto LAB_00ab7e31;
            }
            iVar7 = iVar6 + 3;
            *puVar9 = *(undefined4 *)(iVar4 + (iVar6 + 2) * 4);
            iVar11 = local_c;
            local_8 = local_c;
            if (*in_ECX <= iVar7) goto LAB_00ab7e31;
            iVar2 = iVar2 + 4;
            local_c = local_c + 4;
            iVar6 = iVar6 + 4;
            puVar9[1] = *(undefined4 *)(iVar4 + iVar7 * 4);
            puVar9 = puVar9 + 4;
            local_8 = iVar2;
          } while (iVar2 < param_2 + -3);
        }
        if (param_2 <= iVar2) {
          return 0;
        }
        puVar9 = (undefined4 *)(iVar4 + iVar6 * 4);
        while (iVar11 = iVar2, iVar6 < *in_ECX) {
          iVar6 = iVar6 + 1;
          in_EDX[iVar2] = *puVar9;
          puVar9 = puVar9 + 1;
          iVar2 = iVar2 + 1;
          local_8 = iVar2;
          if (param_2 <= iVar2) {
            return 0;
          }
        }
      } while( true );
    }
  }
  return 0;
}

