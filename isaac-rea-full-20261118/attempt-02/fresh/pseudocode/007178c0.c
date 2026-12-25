/* Static decompiler output; not original source. Address 0x007178c0 */

void FUN_007178c0(uint param_1,char param_2,char param_3,int param_4)

{
  code *pcVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int in_EDX;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  uint *local_5c;
  uint *local_58;
  float local_54;
  float local_50;
  uint *local_4c [2];
  undefined8 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  char local_31;
  float *local_30;
  float local_2c;
  int local_28;
  float local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  char local_11;
  
  local_38 = 0x10;
  local_3c = 0x10;
  local_1c = (int *)&DAT_00000007;
  uStack_64 = 7;
  local_44 = 0x500000001;
  local_58 = (uint *)((int)DAT_00c71678 + 0x1baa8);
  local_18 = param_1;
  uStack_6c = 0x700000002;
  local_5c = (uint *)0x0;
  if (param_1 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar10 = param_1 >> 2 ^ param_1;
  uVar10 = uVar10 << 7 ^ uVar10;
  uVar10 = uVar10 >> 7 ^ uVar10;
  local_20 = in_EDX;
  FUN_009be3e0(0x16,uVar10,&local_5c);
  local_24 = (float)((int)DAT_00c71678 + 0x1baa8);
  local_58 = (uint *)0x0;
  if (uVar10 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar10 = uVar10 >> ((byte)uStack_6c & 0x1f) ^ uVar10;
  uVar10 = uVar10 << ((byte)((ulonglong)uStack_6c >> 0x20) & 0x1f) ^ uVar10;
  uVar10 = uVar10 >> ((byte)local_1c & 0x1f) ^ uVar10;
  FUN_009be3e0(0x18,uVar10,&local_58);
  local_24 = (float)((int)DAT_00c71678 + 0x1baa8);
  local_4c[0] = (uint *)0x0;
  if (uVar10 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar10 = uVar10 >> ((byte)uStack_6c & 0x1f) ^ uVar10;
  uVar10 = uVar10 << ((byte)((ulonglong)uStack_6c >> 0x20) & 0x1f) ^ uVar10;
  FUN_009be140(0xec,uVar10 >> ((byte)local_1c & 0x1f) ^ uVar10,local_4c);
  local_28 = 1;
  if (DAT_00c7ac6c != 0) {
    cVar3 = FUN_007706e0(0x3b,0);
    local_28 = 1;
    if (cVar3 != '\0') {
      local_28 = 3;
    }
  }
  local_54 = DAT_00c7b640;
  local_50 = DAT_00c7b644;
  iVar11 = local_20;
  uVar6 = local_44._4_4_;
  uVar10 = param_1;
  do {
    fVar15 = DAT_00c71678;
    if (((iVar11 == 0) || (iVar11 == 2)) || (iVar11 == 6)) {
      local_1c = (int *)0x3dcccccd;
      local_24 = DAT_00c71678;
      if ((((int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) & 0xfffffffcU)
            < 0x61) || (iVar11 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x60), iVar11 == 0)) ||
         ((*(uint *)(iVar11 + 0xb8) & 0x80000000) == 0)) {
        local_11 = '\0';
      }
      else {
        local_11 = '\x01';
      }
      puVar13 = *(uint **)((int)DAT_00c71678 + 0x1baa8);
      if (puVar13 != *(uint **)((int)DAT_00c71678 + 0x1baac)) {
        do {
          local_18 = *puVar13;
          if (*(int *)(local_18 + 0x2c) == 0) {
            cVar3 = FUN_00771550(0x18,0);
            uVar12 = local_18;
            if (cVar3 == '\0') {
              if (((local_11 == '\0') || (*(int *)(local_18 + 0x1e6c) == 0)) ||
                 (cVar3 = FUN_00771550(0x18,0), cVar3 == '\0')) goto LAB_0071813f;
              uVar12 = *(uint *)(local_18 + 0x1e6c);
            }
            if (uVar12 != 0) {
              iVar11 = FUN_009bea80(0x18);
              local_1c = (int *)((float)iVar11 * 0.1 + 0.2);
              if ((float)local_1c <= 0.1) {
                local_1c = (int *)0x3dcccccd;
              }
            }
            break;
          }
LAB_0071813f:
          puVar13 = puVar13 + 1;
        } while (puVar13 != *(uint **)((int)local_24 + 0x1baac));
      }
      local_24 = DAT_00c71678;
      if ((((int)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) & 0xfffffffcU)
            < 9) || (iVar11 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 8), iVar11 == 0)) ||
         ((*(uint *)(iVar11 + 0xb8) & 0x80000000) == 0)) {
        local_11 = '\0';
      }
      else {
        local_11 = '\x01';
      }
      puVar13 = *(uint **)((int)DAT_00c71678 + 0x1baa8);
      piVar14 = local_1c;
      if (puVar13 != *(uint **)((int)DAT_00c71678 + 0x1baac)) {
        do {
          local_18 = *puVar13;
          if (*(int *)(local_18 + 0x2c) == 0) {
            cVar3 = FUN_00771550(2,0);
            uVar12 = local_18;
            if (cVar3 == '\0') {
              if (((local_11 == '\0') || (*(int *)(local_18 + 0x1e6c) == 0)) ||
                 (cVar3 = FUN_00771550(2,0), cVar3 == '\0')) goto LAB_00718229;
              uVar12 = *(uint *)(local_18 + 0x1e6c);
            }
            piVar14 = local_1c;
            if (uVar12 != 0) {
              iVar11 = FUN_009bea80(2);
              piVar14 = (int *)((float)iVar11 * 0.1 + 0.4);
              if ((float)piVar14 <= (float)local_1c) {
                piVar14 = local_1c;
              }
            }
            break;
          }
LAB_00718229:
          puVar13 = puVar13 + 1;
          piVar14 = local_1c;
        } while (puVar13 != *(uint **)((int)local_24 + 0x1baac));
      }
      local_1c = piVar14;
      puVar13 = local_5c;
      fVar15 = DAT_00c71678;
      piVar14 = local_1c;
      if ((1 < local_28) && (piVar14 = (int *)0x3e4ccccd, 0.2 <= (float)local_1c)) {
        piVar14 = local_1c;
      }
      local_1c = piVar14;
      if (param_2 != '\0') {
        local_1c = (int *)0x3c23d70a;
      }
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      bVar7 = (byte)local_44;
      uVar10 = uVar10 >> (bVar7 & 0x1f) ^ uVar10;
      bVar8 = (byte)((ulonglong)local_44 >> 0x20);
      uVar10 = uVar10 << (bVar8 & 0x1f) ^ uVar10;
      bVar9 = (byte)local_38;
      uVar10 = uVar10 >> (bVar9 & 0x1f) ^ uVar10;
      local_18 = uVar10;
      if ((float)local_1c <=
          (float)((double)(int)uVar10 + (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)]) *
          2.3283062e-10) {
        if (local_4c[0] != (uint *)0x0) {
          uVar12 = *local_4c[0];
          if (uVar12 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar12 = *local_4c[0];
            if (uVar12 == 0) {
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
          }
          puVar13 = local_5c;
          uVar12 = uVar12 >> ((byte)local_4c[0][1] & 0x1f) ^ uVar12;
          uVar12 = uVar12 << ((byte)local_4c[0][2] & 0x1f) ^ uVar12;
          uVar12 = uVar12 >> ((byte)local_4c[0][3] & 0x1f) ^ uVar12;
          *local_4c[0] = uVar12;
          if ((float)((double)(int)uVar12 + (double)(&DAT_00bacb00)[-((int)uVar12 >> 0x1f)]) *
              2.3283062e-10 < (float)local_1c) {
            if (uVar10 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar10 = uVar10 >> ((byte)local_44 & 0x1f) ^ uVar10;
            bVar7 = (byte)((ulonglong)local_44 >> 0x20);
            uVar10 = uVar10 << (bVar7 & 0x1f) ^ uVar10;
            local_18 = uVar10 >> (bVar9 & 0x1f) ^ uVar10;
            if (((float)((double)(int)local_18 + (double)(&DAT_00bacb00)[-((int)local_18 >> 0x1f)])
                 * 2.3283062e-10 < 0.01) || (uVar10 = local_18, param_2 == '\0')) {
              if (local_18 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              local_18 = local_18 >> ((byte)local_44 & 0x1f) ^ local_18;
              local_18 = local_18 << (bVar7 & 0x1f) ^ local_18;
              uVar10 = local_18 >> (bVar9 & 0x1f) ^ local_18;
              local_18 = uVar10;
              if ((float)((double)(int)uVar10 + (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)]) *
                  2.3283062e-10 < 0.25) {
                if (local_5c != (uint *)0x0) {
                  uVar12 = *local_5c;
                  if (uVar12 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    uVar12 = *puVar13;
                    if (uVar12 == 0) {
                      pcVar1 = (code *)swi(3);
                      (*pcVar1)();
                      return;
                    }
                  }
                  uVar12 = uVar12 >> ((byte)puVar13[1] & 0x1f) ^ uVar12;
                  uVar12 = uVar12 << ((byte)puVar13[2] & 0x1f) ^ uVar12;
                  uVar12 = uVar12 >> ((byte)puVar13[3] & 0x1f) ^ uVar12;
                  *puVar13 = uVar12;
                  if (uVar12 % 5 != 0) goto LAB_00717ca8;
                }
                if (uVar10 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
                uVar10 = uVar10 >> ((byte)local_44 & 0x1f) ^ uVar10;
                uVar10 = uVar10 << ((byte)((ulonglong)local_44 >> 0x20) & 0x1f) ^ uVar10;
                uVar10 = uVar10 >> ((byte)local_38 & 0x1f) ^ uVar10;
                uVar18 = 0;
                goto LAB_0071801d;
              }
            }
          }
        }
      }
      else {
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar10 = uVar10 >> (bVar7 & 0x1f) ^ uVar10;
        uVar10 = uVar10 << (bVar8 & 0x1f) ^ uVar10;
        uVar10 = uVar10 >> (bVar9 & 0x1f) ^ uVar10;
        local_18 = uVar10;
        if ((((uVar10 != (uVar10 / 0x14) * 0x14) ||
             (iVar11 = *(int *)((int)DAT_00c71678 + 0x1aed4),
             (int)(*(int *)((int)DAT_00c71678 + 0x1aed8) - iVar11 & 0xfffffff8U) < 0x11)) ||
            (*(char *)(iVar11 + 0x14) == '\0')) || (*(char *)(iVar11 + 0x15) == '\0')) {
          if (uVar10 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar10 = uVar10 >> (bVar7 & 0x1f) ^ uVar10;
          uVar10 = uVar10 << (bVar8 & 0x1f) ^ uVar10;
          uVar10 = uVar10 >> (bVar9 & 0x1f) ^ uVar10;
          if (0.25 <= (float)((double)(int)uVar10 + (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)])
                      * 2.3283062e-10) {
LAB_007184fb:
            if (uVar10 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar10 = uVar10 >> ((byte)local_44 & 0x1f) ^ uVar10;
            uVar10 = uVar10 << ((byte)((ulonglong)local_44 >> 0x20) & 0x1f) ^ uVar10;
            uVar10 = uVar10 >> ((byte)local_38 & 0x1f) ^ uVar10;
            uVar18 = 0;
            uVar17 = 0x14;
            uVar6 = local_44._4_4_;
          }
          else {
            if (local_5c != (uint *)0x0) {
              uVar12 = *local_5c;
              if (uVar12 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar12 = *puVar13;
                if (uVar12 == 0) {
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
              }
              uVar12 = uVar12 >> ((byte)puVar13[1] & 0x1f) ^ uVar12;
              uVar12 = uVar12 << ((byte)puVar13[2] & 0x1f) ^ uVar12;
              uVar12 = uVar12 >> ((byte)puVar13[3] & 0x1f) ^ uVar12;
              *puVar13 = uVar12;
              if (uVar12 % 5 != 0) goto LAB_007184fb;
            }
            puVar13 = local_58;
            if (local_58 != (uint *)0x0) {
              uVar12 = *local_58;
              if (uVar12 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar12 = *puVar13;
                if (uVar12 == 0) {
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
              }
              uVar12 = uVar12 >> ((byte)puVar13[1] & 0x1f) ^ uVar12;
              uVar12 = uVar12 << ((byte)puVar13[2] & 0x1f) ^ uVar12;
              uVar12 = uVar12 >> ((byte)puVar13[3] & 0x1f) ^ uVar12;
              *puVar13 = uVar12;
              if (uVar12 % 3 != 0) goto LAB_007184fb;
            }
            if (uVar10 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar10 = uVar10 >> ((byte)local_44 & 0x1f) ^ uVar10;
            uVar10 = uVar10 << ((byte)((ulonglong)local_44 >> 0x20) & 0x1f) ^ uVar10;
            uVar10 = uVar10 >> ((byte)local_38 & 0x1f) ^ uVar10;
            uVar18 = 0;
LAB_0071801d:
            uVar17 = 10;
            uVar6 = local_44._4_4_;
          }
          local_18 = uVar10;
          FUN_00428b20(5,uVar17,local_30,&local_54,0,uVar18,uVar10);
          iVar11 = FUN_006eef60();
          fVar16 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar16 = fVar16 + fVar16;
          local_2c = fVar16;
          FUN_0041d540();
          fVar15 = local_2c;
          local_24 = fVar16;
          FUN_0041d520();
          local_50 = fVar15 + fVar15;
          local_54 = local_24 + local_24;
          iVar11 = local_20;
          goto LAB_00717cb1;
        }
        *(undefined1 *)(iVar11 + 0x14) = 0;
        *(int *)((int)fVar15 + 0x1aee0) = *(int *)((int)fVar15 + 0x1aee0) + -1;
        uVar6 = FUN_006eef60();
        FUN_00428b20(5,0x15e,local_30,&DAT_00c7b640,0,2,uVar6);
      }
LAB_00717ca8:
      iVar11 = local_20;
      uVar6 = local_44._4_4_;
    }
    else {
      if (iVar11 == 3) {
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        bVar7 = (byte)local_44;
        uVar10 = uVar10 >> (bVar7 & 0x1f) ^ uVar10;
        uVar10 = uVar10 << ((byte)uVar6 & 0x1f) ^ uVar10;
        bVar8 = (byte)local_38;
        uVar10 = uVar10 >> (bVar8 & 0x1f) ^ uVar10;
        bVar9 = (byte)((ulonglong)local_44 >> 0x20);
        if (((uVar10 != (uVar10 / 3) * 3) ||
            (iVar11 = *(int *)((int)DAT_00c71678 + 0x1aed4),
            (int)(*(int *)((int)DAT_00c71678 + 0x1aed8) - iVar11 & 0xfffffff8U) < 0x1a1)) ||
           ((*(char *)(iVar11 + 0x1a4) == '\0' || (*(char *)(iVar11 + 0x1a5) == '\0')))) {
          if (uVar10 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar10 = uVar10 >> (bVar7 & 0x1f) ^ uVar10;
          uVar10 = uVar10 << (bVar9 & 0x1f) ^ uVar10;
          local_18 = uVar10 >> (bVar8 & 0x1f) ^ uVar10;
          local_1c = (int *)(local_18 % 3 + 5);
          uVar10 = local_18;
          pfVar2 = local_30;
          if (1 < local_28) {
            if (local_18 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            local_18 = local_18 >> (bVar7 & 0x1f) ^ local_18;
            local_18 = local_18 << (bVar9 & 0x1f) ^ local_18;
            uVar10 = local_18 >> (bVar8 & 0x1f) ^ local_18;
            local_1c = (int *)((uVar10 & 1) + 2);
            local_18 = uVar10;
          }
          for (; local_30 = pfVar2, local_1c != (int *)0x0; local_1c = (int *)((int)local_1c + -1))
          {
            iVar11 = 0;
            do {
              iVar4 = FUN_006eef60();
              fVar15 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar15 = fVar15 + fVar15;
              local_24 = fVar15;
              FUN_0041d540();
              local_2c = fVar15 * 5.0;
              fVar15 = local_24;
              FUN_0041d520();
              local_80 = fVar15 * 5.0;
              local_84 = local_2c;
              local_7c = local_2c * 7.0 + *pfVar2;
              local_78 = local_80 * 7.0 + pfVar2[1];
              cVar3 = FUN_007f0df0(pfVar2,&local_7c,1,0,0,0,0);
              if (cVar3 != '\0') break;
              iVar11 = iVar11 + 1;
            } while (iVar11 < 10);
            if (local_18 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            local_18 = local_18 >> ((byte)local_44 & 0x1f) ^ local_18;
            local_18 = local_18 << ((byte)((ulonglong)local_44 >> 0x20) & 0x1f) ^ local_18;
            uVar10 = local_18 >> ((byte)local_38 & 0x1f) ^ local_18;
            local_18 = uVar10;
            FUN_00428b20(5,0x14,local_30,&local_84,0,0,uVar10);
            pfVar2 = local_30;
          }
          goto LAB_00717ca8;
        }
        *(undefined1 *)(iVar11 + 0x1a4) = 0;
        *(int *)((int)fVar15 + 0x1aee0) = *(int *)((int)fVar15 + 0x1aee0) + -1;
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar10 = uVar10 >> (bVar7 & 0x1f) ^ uVar10;
        uVar10 = uVar10 << (bVar9 & 0x1f) ^ uVar10;
        FUN_00428b20(5,0x15e,local_30,&DAT_00c7b640,0,0x34,uVar10 >> (bVar8 & 0x1f) ^ uVar10);
        break;
      }
      if (iVar11 == 4) {
        if (local_28 == 1) {
          FUN_009ad210(0x1d,0,0);
          local_74 = 0x10e;
          FUN_00956780();
          FUN_0092dc30(local_74,0x3f800000,2,0,0x3f800000,0);
          FUN_00929b40(0xc2,1);
          uVar12 = 0;
          if (*(int *)((int)DAT_00c71678 + 0x1baac) - *(int *)((int)DAT_00c71678 + 0x1baa8) >> 2 !=
              0) {
            do {
              if (*(int *)((int)DAT_00c71678 + 0x26614) < 2) {
LAB_00717d8c:
                iVar11 = FUN_00417870(uVar12);
                if (*(char *)(iVar11 + 0x173) == '\0') {
                  FUN_00417870(uVar12);
                  FUN_007791f0();
                }
              }
              else {
                local_2c = *(float *)(param_4 + 0x24);
                if (local_2c != 0.0) {
                  uVar6 = FUN_00417870(uVar12);
                  cVar3 = FUN_006a8fa0(uVar6);
                  if (cVar3 != '\0') goto LAB_00717d8c;
                }
              }
              uVar12 = uVar12 + 1;
              uVar10 = local_18;
            } while (uVar12 < (uint)(*(int *)((int)DAT_00c71678 + 0x1baac) -
                                     *(int *)((int)DAT_00c71678 + 0x1baa8) >> 2));
          }
          goto LAB_00717ca8;
        }
      }
      else if (iVar11 == 5) {
        if (local_28 == 1) {
          local_98 = DAT_00c7b644;
          local_90 = DAT_00c7b644;
          local_9c = DAT_00c7b640;
          local_94 = DAT_00c7b640;
          local_ac = 0;
          fVar15 = *(float *)((int)DAT_00c71678 + 0x18300);
          local_a8 = 0;
          local_a0 = 0;
          local_8c = 0;
          local_88 = 0;
          local_a4 = local_28;
          local_24 = fVar15;
          if (*(int *)(param_4 + 0x24) == 0) {
            local_1c = (int *)0x0;
          }
          else {
            local_1c = (int *)FUN_006a9140();
          }
          local_2c = 0.0;
          if (*(int *)((int)fVar15 + 0x1264) != 0) {
            uVar12 = 0;
            piVar14 = local_1c;
            do {
              piVar5 = *(int **)(*(int *)((int)fVar15 + 0x125c) + uVar12 * 4);
              if (((*(int *)((int)DAT_00c71678 + 0x26614) < 2) || (piVar5 != piVar14)) &&
                 (cVar3 = FUN_006ac560(0), piVar14 = local_1c, cVar3 != '\0')) {
                (**(code **)(*piVar5 + 0x20))(0x41200000,0,0,&local_ac,0x1e);
                FUN_006add70(&local_ac,0x3c,0);
                piVar14 = local_1c;
              }
              uVar12 = uVar12 + 1;
              fVar15 = local_24;
              uVar10 = local_18;
            } while (uVar12 < *(uint *)((int)local_24 + 0x1264));
          }
          local_c8 = 0;
          uStack_c4 = 0;
          uStack_c0 = 0;
          uStack_bc = 0x3f800000;
          local_b8 = 0;
          local_b4 = 0;
          local_b0 = 0;
          local_d8 = 0x3c23d70a;
          uStack_d4 = 0x3c23d70a;
          uStack_d0 = 0x3c23d70a;
          uStack_cc = 0x3f800000;
          FUN_009960b0(&local_d8);
        }
        iVar11 = FUN_009be6b0(0x5b);
        if (1 < *(int *)((int)DAT_00c71678 + 0x26614)) {
          if (*(int *)(param_4 + 0x24) == 0) goto LAB_00717ca8;
          iVar11 = FUN_006a9140();
        }
        if (iVar11 != 0) {
          uVar12 = 5;
          iVar11 = FUN_007cb6e0(0x5b);
          if (iVar11 == 2) {
            uVar12 = 7;
          }
          else if (iVar11 == 3) {
            uVar12 = 10;
          }
          if (uVar10 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar10 = uVar10 >> ((byte)local_44 & 0x1f) ^ uVar10;
          bVar7 = (byte)((ulonglong)local_44 >> 0x20);
          uVar10 = uVar10 << (bVar7 & 0x1f) ^ uVar10;
          local_18 = uVar10 >> ((byte)local_38 & 0x1f) ^ uVar10;
          uVar10 = local_18;
          if (local_18 % 100 < uVar12) {
            if (local_18 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            local_18 = local_18 >> ((byte)local_44 & 0x1f) ^ local_18;
            local_18 = local_18 << (bVar7 & 0x1f) ^ local_18;
            uVar10 = local_18 >> ((byte)local_38 & 0x1f) ^ local_18;
            uVar18 = 6;
            goto LAB_0071801d;
          }
        }
        goto LAB_00717ca8;
      }
    }
LAB_00717cb1:
    local_28 = local_28 + -1;
  } while (0 < local_28);
  if ((((local_20 == 0) || (local_20 == 2)) || (local_20 == 3)) || (local_20 == 6)) {
    piVar14 = (int *)((int)DAT_00c71678 + 0x1baa8);
    for (piVar5 = (int *)*piVar14; piVar5 != *(int **)((int)DAT_00c71678 + 0x1baac);
        piVar5 = piVar5 + 1) {
      iVar11 = *piVar5;
      if (((*(int *)(iVar11 + 0x2c) == 0) && (*(char *)(iVar11 + 0x202c) == '\0')) &&
         ((*(char *)(iVar11 + 0x20a9) == '\0' && (2 < *(int *)(iVar11 + 0x1800))))) {
        uVar10 = 0;
        if ((int)*(int **)((int)DAT_00c71678 + 0x1baac) - *piVar14 >> 2 != 0) {
          do {
            iVar11 = piVar14[1];
            if (iVar11 - *piVar14 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              iVar11 = piVar14[1];
            }
            piVar14 = (int *)*piVar14;
            if (uVar10 < (uint)(iVar11 - (int)piVar14 >> 2)) {
              piVar14 = piVar14 + uVar10;
            }
            iVar11 = *piVar14;
            if (((*(char *)(iVar11 + 0x202c) == '\0') && (*(char *)(iVar11 + 0x20a9) == '\0')) &&
               (2 < *(int *)(iVar11 + 0x1800))) {
              if (*(int *)((int)DAT_00c71678 + 0x1baac) - *(int *)((int)DAT_00c71678 + 0x1baa8) >> 2
                  == 0) {
                FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              }
              FUN_00758a70(1,0,0);
            }
            uVar10 = uVar10 + 1;
            piVar14 = (int *)((int)DAT_00c71678 + 0x1baa8);
          } while (uVar10 < (uint)(*(int *)((int)DAT_00c71678 + 0x1baac) - *piVar14 >> 2));
        }
        break;
      }
    }
  }
  iVar11 = local_20;
  if (local_20 != 1) {
    local_11 = FUN_0044bfb0(0x56);
    local_31 = FUN_0044bfb0(0x5a);
    if (1 < *(int *)((int)DAT_00c71678 + 0x26614)) {
      if ((((local_11 == '\0') && (local_31 == '\0')) || (*(int *)(param_4 + 0x24) == 0)) ||
         (iVar4 = FUN_006a9140(), iVar4 == 0)) goto LAB_00718a12;
      local_11 = FUN_00771550(0x56,0);
      local_31 = FUN_00771550(0x5a,0);
    }
    pfVar2 = local_30;
    if (local_11 != '\0') {
      FUN_00703950(local_30);
      uVar6 = FUN_009bea80(0x56);
      FUN_007599d0(uVar6,pfVar2,0);
    }
    iVar11 = local_20;
    if (local_31 != '\0') {
      uVar6 = FUN_006eef60();
      FUN_00428b20(1000,1,pfVar2,&DAT_00c7b640,0,0,uVar6);
      FUN_00703190(pfVar2,0);
      local_70 = DAT_00c79100;
      uStack_6c._0_4_ = DAT_00c79104;
      uStack_6c._4_4_ = DAT_00c79108;
      uStack_64 = DAT_00c7910c;
      iVar11 = FUN_009bea80(0x5a);
      FUN_006ff2a0(pfVar2,(float)iVar11 * 100.0,0x42480000,0,0,local_70,(undefined4)uStack_6c,
                   uStack_6c._4_4_,uStack_64,0x204,0,0);
      iVar11 = local_20;
    }
  }
LAB_00718a12:
  if (param_3 == '\0') {
    uStack_6c = 0x1100000007;
    if (param_1 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    param_1 = param_1 >> 7 ^ param_1;
    param_1 = param_1 << 0x11 ^ param_1;
    if (((((param_1 >> 0x15 ^ param_1) & 1) == 0) && (DAT_00c7ac6c != 0)) &&
       (cVar3 = FUN_007706e0(0x248,0), cVar3 != '\0')) {
      if (iVar11 == 3) {
        FUN_005c93b0(0x10002,local_30,0,0);
        return;
      }
      FUN_005c93b0(0x24,local_30,0,0);
    }
  }
  return;
}

