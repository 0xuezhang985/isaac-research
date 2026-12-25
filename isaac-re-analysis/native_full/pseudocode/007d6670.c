/* Static decompiler output; not original source. Address 0x007d6670 */

void FUN_007d6670(void)

{
  byte bVar1;
  code *pcVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  uint *local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0039d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_34 = (uint *)(*(int *)(in_ECX + 6000) + 0x17a0);
  local_50 = 0;
  local_48 = in_ECX;
  do {
    if (*(char *)(local_50 + 0x1f58 + in_ECX) == '\0') {
      if (*(char *)(in_ECX + 0x1f72) == '\0') {
        *(undefined1 *)(in_ECX + 0x1f5e) = 10;
        *(undefined1 *)(in_ECX + 0x1f72) = 1;
        local_1c = 0;
        local_18 = (undefined4 *)0x0;
        local_14 = (undefined4 *)0x0;
        *(undefined1 *)(in_ECX + 0x1f5f) = 9;
        *(char *)(in_ECX + 0x1f72) = *(char *)(in_ECX + 0x1f72) + '\x01';
        *(undefined1 *)(*(byte *)(in_ECX + 0x1f72) + 0x1f5e + in_ECX) = 8;
        *(char *)(in_ECX + 0x1f72) = *(char *)(in_ECX + 0x1f72) + '\x01';
        local_8 = 0;
        local_5c = 1;
        local_58 = 5;
        FUN_004a11c0(0,&local_5c);
        uVar6 = 0;
        local_2c = local_1c;
        uVar10 = (int)local_18 - local_1c >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_1c + uVar6 * 8) == 9) {
              piVar7 = (int *)(local_1c + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 5;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_1c + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d67ba;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_64 = 9;
        local_60 = 5;
        if (local_18 == local_14) {
          FUN_004a11c0(local_18,&local_64);
        }
        else {
          *local_18 = 9;
          local_18[1] = 5;
          local_18 = local_18 + 2;
        }
LAB_007d67ba:
        uVar6 = 0;
        uVar10 = (int)local_18 - local_1c >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_1c + uVar6 * 8) == 8) {
              piVar7 = (int *)(local_1c + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 3;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_1c + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d6821;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_6c = 8;
        local_68 = 3;
        if (local_18 == local_14) {
          local_2c = local_1c;
          FUN_004a11c0(local_18,&local_6c);
        }
        else {
          *local_18 = 8;
          local_18[1] = 3;
          local_18 = local_18 + 2;
        }
LAB_007d6821:
        uVar6 = 0;
        uVar10 = (int)local_18 - local_1c >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_1c + uVar6 * 8) == 2) {
              piVar7 = (int *)(local_1c + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_1c + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d688a;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_74 = 2;
        local_70 = 1;
        if (local_18 == local_14) {
          local_2c = local_1c;
          FUN_004a11c0(local_18,&local_74);
        }
        else {
          *local_18 = 2;
          local_18[1] = 1;
          local_18 = local_18 + 2;
        }
LAB_007d688a:
        uVar6 = 0;
        uVar10 = (int)local_18 - local_1c >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_1c + uVar6 * 8) == 3) {
              piVar7 = (int *)(local_1c + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_1c + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d68f1;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_7c = 3;
        local_78 = 1;
        if (local_18 == local_14) {
          local_2c = local_1c;
          FUN_004a11c0(local_18,&local_7c);
        }
        else {
          *local_18 = 3;
          local_18[1] = 1;
          local_18 = local_18 + 2;
        }
LAB_007d68f1:
        uVar6 = 0;
        uVar10 = (int)local_18 - local_1c >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_1c + uVar6 * 8) == 4) {
              piVar7 = (int *)(local_1c + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_1c + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d695a;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_84 = 4;
        local_80 = 1;
        if (local_18 == local_14) {
          local_2c = local_1c;
          FUN_004a11c0(local_18,&local_84);
        }
        else {
          *local_18 = 4;
          local_18[1] = 1;
          local_18 = local_18 + 2;
        }
LAB_007d695a:
        uVar6 = 0;
        uVar10 = (int)local_18 - local_1c >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_1c + uVar6 * 8) == 5) {
              piVar7 = (int *)(local_1c + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_1c + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d69ca;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_8c = 5;
        local_88 = 1;
        if (local_18 == local_14) {
          local_2c = local_1c;
          FUN_004a11c0(local_18,&local_8c);
        }
        else {
          *local_18 = 5;
          local_18[1] = 1;
          local_18 = local_18 + 2;
        }
LAB_007d69ca:
        uVar6 = 0;
        uVar10 = (int)local_18 - local_1c >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_1c + uVar6 * 8) == 10) {
              piVar7 = (int *)(local_1c + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_1c + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d6a3a;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_94 = 10;
        local_90 = 1;
        if (local_18 == local_14) {
          local_2c = local_1c;
          FUN_004a11c0(local_18,&local_94);
        }
        else {
          *local_18 = 10;
          local_18[1] = 1;
          local_18 = local_18 + 2;
        }
LAB_007d6a3a:
        puVar4 = local_18;
        iVar5 = local_1c;
        local_28 = 0;
        local_24 = (undefined4 *)0x0;
        local_20 = (undefined4 *)0x0;
        local_8 = CONCAT31(local_8._1_3_,1);
        local_9c = 2;
        local_98 = 1;
        local_2c = local_1c;
        FUN_004a11c0(0,&local_9c);
        uVar6 = 0;
        uVar10 = (int)local_24 - local_28 >> 3;
        local_30 = local_28;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_28 + uVar6 * 8) == 3) {
              piVar7 = (int *)(local_28 + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_28 + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d6af3;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_a4 = 3;
        local_a0 = 1;
        if (local_24 == local_20) {
          FUN_004a11c0(local_24,&local_a4);
        }
        else {
          *local_24 = 3;
          local_24[1] = 1;
          local_24 = local_24 + 2;
        }
LAB_007d6af3:
        uVar6 = 0;
        uVar10 = (int)local_24 - local_28 >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_28 + uVar6 * 8) == 4) {
              piVar7 = (int *)(local_28 + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_28 + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d6b64;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_ac = 4;
        local_a8 = 1;
        if (local_24 == local_20) {
          local_30 = local_28;
          FUN_004a11c0(local_24,&local_ac);
        }
        else {
          *local_24 = 4;
          local_24[1] = 1;
          local_24 = local_24 + 2;
        }
LAB_007d6b64:
        uVar6 = 0;
        uVar10 = (int)local_24 - local_28 >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_28 + uVar6 * 8) == 5) {
              piVar7 = (int *)(local_28 + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_28 + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d6bd5;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_b4 = 5;
        local_b0 = 1;
        if (local_24 == local_20) {
          local_30 = local_28;
          FUN_004a11c0(local_24,&local_b4);
        }
        else {
          *local_24 = 5;
          local_24[1] = 1;
          local_24 = local_24 + 2;
        }
LAB_007d6bd5:
        uVar6 = 0;
        uVar10 = (int)local_24 - local_28 >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_28 + uVar6 * 8) == 10) {
              piVar7 = (int *)(local_28 + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_28 + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d6c46;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_bc = 10;
        local_b8 = 1;
        if (local_24 == local_20) {
          local_30 = local_28;
          FUN_004a11c0(local_24,&local_bc);
        }
        else {
          *local_24 = 10;
          local_24[1] = 1;
          local_24 = local_24 + 2;
        }
LAB_007d6c46:
        local_40 = 0;
        local_3c = (undefined4 *)0x0;
        local_38 = (undefined4 *)0x0;
        local_8 = CONCAT31(local_8._1_3_,2);
        local_c4 = 6;
        local_c0 = 1;
        local_30 = local_28;
        FUN_004a11c0(0,&local_c4);
        uVar6 = 0;
        uVar10 = (int)local_3c - local_40 >> 3;
        local_44 = local_40;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_40 + uVar6 * 8) == 7) {
              piVar7 = (int *)(local_40 + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_40 + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d6cfb;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_cc = 7;
        local_c8 = 1;
        if (local_3c == local_38) {
          FUN_004a11c0(local_3c,&local_cc);
        }
        else {
          *local_3c = 7;
          local_3c[1] = 1;
          local_3c = local_3c + 2;
        }
LAB_007d6cfb:
        uVar6 = 0;
        uVar10 = (int)local_3c - local_40 >> 3;
        if (uVar10 != 0) {
          do {
            if (*(int *)(local_40 + uVar6 * 8) == 0xb) {
              piVar7 = (int *)(local_40 + 4 + uVar6 * 8);
              *piVar7 = *piVar7 + 1;
              if (*piVar7 < 0) {
                *(undefined4 *)(local_40 + 4 + uVar6 * 8) = 0;
              }
              goto LAB_007d6d73;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar10);
        }
        local_d4 = 0xb;
        local_d0 = 1;
        if (local_3c == local_38) {
          local_44 = local_40;
          FUN_004a11c0(local_3c,&local_d4);
        }
        else {
          *local_3c = 0xb;
          local_3c[1] = 1;
          local_3c = local_3c + 2;
        }
LAB_007d6d73:
        bVar1 = *(byte *)(in_ECX + 0x1f72);
        iVar8 = local_48;
        local_44 = local_40;
        puVar3 = local_34;
        while (local_48 = iVar8, local_34 = puVar3, bVar1 < 0x14) {
          uVar6 = *puVar3;
          if (bVar1 < 4) {
            if (uVar6 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar6 = *puVar3;
              if (uVar6 == 0) {
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
            }
            uVar6 = uVar6 >> ((byte)puVar3[1] & 0x1f) ^ uVar6;
            uVar6 = uVar6 << ((byte)puVar3[2] & 0x1f) ^ uVar6;
            uVar10 = 0;
            uVar6 = uVar6 >> ((byte)puVar3[3] & 0x1f) ^ uVar6;
            local_4c = 7;
            *puVar3 = uVar6;
            uVar12 = 0;
            uVar11 = (int)local_3c - local_44 >> 3;
            if (uVar11 != 0) {
              piVar7 = (int *)(local_44 + 4);
              do {
                uVar12 = uVar12 + *piVar7;
                piVar7 = piVar7 + 2;
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar11);
            }
            if (uVar6 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            uVar6 = uVar6 >> 5 ^ uVar6;
            uVar6 = uVar6 << 9 ^ uVar6;
            if (uVar12 == 0) {
              uVar12 = 0;
            }
            else {
              uVar12 = (uVar6 >> 7 ^ uVar6) % uVar12;
            }
            iVar8 = 0;
            uVar6 = 0;
            uVar10 = (int)local_3c - local_44 >> 3;
            if (uVar10 == 0) {
LAB_007d6e6a:
              FUN_00a112c0(0x10,"No weights were added. At least one outcome needs weight.");
            }
            else {
              piVar7 = (int *)(local_44 + 4);
              do {
                iVar8 = iVar8 + *piVar7;
                if ((int)uVar12 < iVar8) {
                  uVar9 = (undefined1)*(undefined4 *)(local_44 + uVar6 * 8);
                  goto LAB_007d6e7b;
                }
                uVar6 = uVar6 + 1;
                piVar7 = piVar7 + 2;
              } while (uVar6 < uVar10);
              if (iVar8 < 1) goto LAB_007d6e6a;
            }
            uVar9 = 0;
LAB_007d6e7b:
            *(undefined1 *)(*(byte *)(local_48 + 0x1f72) + 0x1f5e + local_48) = uVar9;
            *(char *)(local_48 + 0x1f72) = *(char *)(local_48 + 0x1f72) + '\x01';
            bVar1 = *(byte *)(local_48 + 0x1f72);
            iVar8 = local_48;
            puVar3 = local_34;
            puVar4 = local_18;
          }
          else {
            if (bVar1 < 0xf) {
              if (uVar6 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar6 = *puVar3;
                if (uVar6 == 0) {
                  pcVar2 = (code *)swi(3);
                  (*pcVar2)();
                  return;
                }
              }
              uVar6 = uVar6 >> ((byte)puVar3[1] & 0x1f) ^ uVar6;
              uVar6 = uVar6 << ((byte)puVar3[2] & 0x1f) ^ uVar6;
              uVar10 = 0;
              uVar6 = uVar6 >> ((byte)puVar3[3] & 0x1f) ^ uVar6;
              local_4c = 7;
              *puVar3 = uVar6;
              uVar12 = 0;
              uVar11 = (int)local_24 - local_30 >> 3;
              if (uVar11 != 0) {
                piVar7 = (int *)(local_30 + 4);
                do {
                  uVar12 = uVar12 + *piVar7;
                  piVar7 = piVar7 + 2;
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar11);
              }
              if (uVar6 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              uVar6 = uVar6 >> 5 ^ uVar6;
              uVar6 = uVar6 << 9 ^ uVar6;
              if (uVar12 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = (uVar6 >> 7 ^ uVar6) % uVar12;
              }
              iVar8 = 0;
              uVar6 = 0;
              uVar10 = (int)local_24 - local_30 >> 3;
              if (uVar10 == 0) goto LAB_007d6f8c;
              piVar7 = (int *)(local_30 + 4);
              do {
                iVar8 = iVar8 + *piVar7;
                if ((int)uVar12 < iVar8) {
                  uVar9 = (undefined1)*(undefined4 *)(local_30 + uVar6 * 8);
                  goto LAB_007d6f9d;
                }
                uVar6 = uVar6 + 1;
                piVar7 = piVar7 + 2;
              } while (uVar6 < uVar10);
LAB_007d6f88:
              if (iVar8 < 1) goto LAB_007d6f8c;
            }
            else {
              if (uVar6 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar6 = *puVar3;
                if (uVar6 == 0) {
                  pcVar2 = (code *)swi(3);
                  (*pcVar2)();
                  return;
                }
              }
              uVar6 = uVar6 >> ((byte)puVar3[1] & 0x1f) ^ uVar6;
              uVar6 = uVar6 << ((byte)puVar3[2] & 0x1f) ^ uVar6;
              uVar10 = 0;
              local_4c = uVar6 >> ((byte)puVar3[3] & 0x1f) ^ uVar6;
              *puVar3 = local_4c;
              uVar11 = 0;
              local_54 = 7;
              uVar6 = (int)puVar4 - iVar5 >> 3;
              if (uVar6 != 0) {
                piVar7 = (int *)(iVar5 + 4);
                do {
                  uVar11 = uVar11 + *piVar7;
                  piVar7 = piVar7 + 2;
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar6);
              }
              if (local_4c == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              uVar6 = local_4c >> 5 ^ local_4c;
              uVar6 = uVar6 << 9 ^ uVar6;
              if (uVar11 == 0) {
                uVar11 = 0;
              }
              else {
                uVar11 = (uVar6 >> 7 ^ uVar6) % uVar11;
              }
              iVar8 = 0;
              uVar6 = 0;
              uVar10 = (int)local_18 - iVar5 >> 3;
              if (uVar10 != 0) {
                piVar7 = (int *)(iVar5 + 4);
                do {
                  iVar8 = iVar8 + *piVar7;
                  if ((int)uVar11 < iVar8) {
                    uVar9 = (undefined1)*(undefined4 *)(iVar5 + uVar6 * 8);
                    goto LAB_007d6f9d;
                  }
                  uVar6 = uVar6 + 1;
                  piVar7 = piVar7 + 2;
                } while (uVar6 < uVar10);
                goto LAB_007d6f88;
              }
LAB_007d6f8c:
              FUN_00a112c0(0x10,"No weights were added. At least one outcome needs weight.");
            }
            uVar9 = 0;
LAB_007d6f9d:
            *(undefined1 *)(*(byte *)(local_48 + 0x1f72) + 0x1f5e + local_48) = uVar9;
            *(char *)(local_48 + 0x1f72) = *(char *)(local_48 + 0x1f72) + '\x01';
            bVar1 = *(byte *)(local_48 + 0x1f72);
            iVar8 = local_48;
            puVar3 = local_34;
            puVar4 = local_18;
          }
        }
        uVar6 = 0;
        do {
          uVar10 = *local_34;
          if (uVar10 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar10 = *local_34;
            if (uVar10 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          iVar5 = local_2c;
          uVar10 = uVar10 >> ((byte)local_34[1] & 0x1f) ^ uVar10;
          uVar10 = uVar10 << ((byte)local_34[2] & 0x1f) ^ uVar10;
          uVar10 = uVar10 >> ((byte)local_34[3] & 0x1f) ^ uVar10;
          uVar11 = 0;
          *local_34 = uVar10;
          if (0x14 - uVar6 != 0) {
            uVar11 = uVar10 % (0x14 - uVar6);
          }
          uVar11 = uVar11 + uVar6;
          if (uVar11 != uVar6) {
            uVar9 = *(undefined1 *)(iVar8 + 0x1f5e + uVar6);
            *(undefined1 *)(iVar8 + 0x1f5e + uVar6) = *(undefined1 *)(uVar11 + 0x1f5e + iVar8);
            *(undefined1 *)(uVar11 + 0x1f5e + iVar8) = uVar9;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 0x13);
        local_8._0_1_ = 1;
        if (local_44 != 0) {
          uVar6 = ((int)local_38 - local_44 >> 3) * 8;
          iVar8 = local_44;
          if (0xfff < uVar6) {
            iVar8 = *(int *)(local_44 + -4);
            uVar6 = uVar6 + 0x23;
            if (0x1f < (local_44 - iVar8) - 4U) goto LAB_007d7282;
          }
          FUN_00aef15c(iVar8,uVar6);
          local_40 = 0;
          local_3c = (undefined4 *)0x0;
          local_38 = (undefined4 *)0x0;
        }
        local_8._0_1_ = 0;
        if (local_30 != 0) {
          uVar6 = ((int)local_20 - local_30 >> 3) * 8;
          iVar8 = local_30;
          if (0xfff < uVar6) {
            iVar8 = *(int *)(local_30 + -4);
            uVar6 = uVar6 + 0x23;
            if (0x1f < (local_30 - iVar8) - 4U) goto LAB_007d7282;
          }
          FUN_00aef15c(iVar8,uVar6);
          local_28 = 0;
          local_24 = (undefined4 *)0x0;
          local_20 = (undefined4 *)0x0;
        }
        local_8._0_1_ = 0xff;
        local_8._1_3_ = 0xffffff;
        in_ECX = local_48;
        if (iVar5 != 0) {
          uVar6 = (int)local_14 - iVar5 & 0xfffffff8;
          iVar8 = iVar5;
          if (0xfff < uVar6) {
            iVar8 = *(int *)(iVar5 + -4);
            uVar6 = uVar6 + 0x23;
            if (0x1f < (iVar5 - iVar8) - 4U) {
LAB_007d7282:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar8,uVar6);
          in_ECX = local_48;
        }
      }
      *(char *)(in_ECX + 0x1f72) = *(char *)(in_ECX + 0x1f72) + -1;
      *(undefined1 *)(local_50 + 0x1f58 + in_ECX) =
           *(undefined1 *)(*(byte *)(in_ECX + 0x1f72) + 0x1f5e + in_ECX);
    }
    local_50 = local_50 + 1;
    if (5 < local_50) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

