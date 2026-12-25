/* Static decompiler output; not original source. Address 0x00823f50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00823f50(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_54 [3];
  char local_51;
  int local_50;
  int local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  int local_3c;
  uint local_38;
  float local_34;
  float local_30;
  int local_2c [10];
  
  local_2c[8] = DAT_00bf93b4 ^ (uint)auStack_54;
  local_38 = 0;
  local_48 = in_ECX;
  if (*(int *)(in_ECX + 0x1264) != 0) {
    do {
      iVar10 = DAT_00c71678;
      iVar2 = *(int *)(*(int *)(in_ECX + 0x125c) + local_38 * 4);
      iVar9 = *(int *)(iVar2 + 0x28);
      if ((iVar9 != 0x3c5) || (local_51 = '\x01', *(int *)(iVar2 + 0x2c) != 10)) {
        local_51 = '\0';
      }
      if (((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (iVar9 == 1)) || (iVar9 - 10U < 0x3de)) &&
          (local_50 = *(int *)(iVar2 + 0x32c), -1 < local_50)) &&
         ((((iVar9 != 0x3c5 || (*(int *)(iVar2 + 0x2c) != 0)) && (*(int *)(iVar2 + 0x3d4) == 0)) ||
          (local_51 != '\0')))) {
        local_4c = local_50 / *(int *)(in_ECX + 0xc);
        local_50 = local_50 % *(int *)(in_ECX + 0xc);
        iVar9 = 0;
        local_2c[0] = 0;
        local_2c[1] = 1;
        local_2c[2] = 0;
        local_2c[3] = 0xffffffff;
        local_2c[4] = 0xffffffff;
        local_2c[5] = 0;
        local_2c[6] = 1;
        local_2c[7] = 0;
        do {
          iVar8 = local_2c[iVar9 * 2] + local_50;
          if (((0 < iVar8) && (iVar7 = local_2c[iVar9 * 2 + 1] + local_4c, 0 < iVar7)) &&
             ((((iVar3 = *(int *)(in_ECX + 0xc), iVar8 < iVar3 + -1 &&
                (((piVar1 = (int *)(in_ECX + 0x10), in_ECX = local_48, iVar7 < *piVar1 + -1 &&
                  (iVar8 < iVar3)) && (iVar7 < *piVar1)))) &&
               ((iVar8 = iVar3 * iVar7 + iVar8, -1 < iVar8 && (iVar8 < 0x1c0)))) &&
              (bVar4 = *(byte *)(local_48 + 0x746c + iVar8), -1 < (char)bVar4)))) {
            if (bVar4 == 0xff) {
              uVar5 = 0;
            }
            else if ((bVar4 & 0x40) == 0) {
              if ((bVar4 & 0x10) == 0) {
                uVar5 = bVar4 >> 5 & 1;
              }
              else {
                uVar5 = 0xffffffff;
              }
            }
            else {
              uVar5 = 0;
            }
            bVar4 = *(byte *)(local_48 + 0x746c + iVar8);
            if ((bVar4 != 0xff) && ((uVar5 != 0 || (local_51 != '\0')))) {
              puVar11 = (undefined1 *)0x0;
              local_40 = (undefined1 *)0x0;
              local_44 = (undefined1 *)0x0;
              if (uVar5 != 0) {
                if ((bVar4 & 0xf) == 0) {
                  local_44 = &DAT_bf800000;
                  local_40 = puVar11;
                  if (-1 < (int)uVar5) {
                    local_44 = (undefined1 *)0x3f800000;
                  }
                }
                else {
                  local_44 = puVar11;
                  local_40 = &DAT_bf800000;
                  if (-1 < (int)uVar5) {
                    local_40 = (undefined1 *)0x3f800000;
                  }
                }
              }
              fVar12 = (float)(iVar8 % *(int *)(local_48 + 0xc)) * 40.0 + 40.0;
              fVar13 = (float)(iVar8 / *(int *)(local_48 + 0xc)) * 40.0 + 120.0;
              in_ECX = local_48;
              local_3c = iVar2;
              if (local_51 == '\0') {
                local_34 = fVar12;
                local_30 = fVar13;
                FUN_006b7be0(&local_34,&local_44);
              }
              else {
                *(undefined1 **)(iVar2 + 0x364) = local_40;
                *(float *)(iVar2 + 0x33c) = fVar12;
                *(float *)(iVar2 + 0x340) = fVar13;
                *(undefined1 **)(iVar2 + 0x360) = local_44;
                *(float *)(iVar2 + 0x334) = fVar12;
                *(float *)(iVar2 + 0x338) = fVar13;
                iVar9 = *(int *)(iVar10 + 0x18300);
                iVar10 = (int)((*(float *)(iVar2 + 0x33c) - 40.0) / 40.0 + 0.5);
                if (((((iVar10 < 0) || (*(int *)(iVar9 + 0xc) <= iVar10)) ||
                     (iVar8 = (int)((fVar13 - 120.0) / 40.0 + 0.5), iVar8 < 0)) ||
                    (((*(int *)(iVar9 + 0x10) <= iVar8 ||
                      (uVar5 = *(int *)(iVar9 + 0xc) * iVar8 + iVar10, 0x1bf < uVar5)) ||
                     (bVar4 = *(byte *)(iVar9 + 0x746c + uVar5), bVar4 == 0xff)))) ||
                   (((bVar4 = bVar4 & 0xf, bVar4 != 1 && (bVar4 != 9)) && (bVar4 != 10)))) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = 4;
                }
                *(undefined4 *)(iVar2 + 0xbc0) = uVar6;
                FUN_004ce6d0();
                *(undefined4 *)(iVar2 + 3000) = 0x3e4ccccd;
              }
              break;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < 4);
      }
      local_38 = local_38 + 1;
    } while (local_38 < *(uint *)(in_ECX + 0x1264));
  }
  return;
}

