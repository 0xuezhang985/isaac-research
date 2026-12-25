/* Static decompiler output; not original source. Address 0x00965d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00965d30(float *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int in_ECX;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  double dVar19;
  float local_e8;
  float local_e4;
  float *local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  int local_c4;
  float local_c0;
  float local_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_e8;
  if (*(char *)(in_ECX + 0x171) != '\0') {
    iVar3 = FUN_00966650();
    if ((iVar3 == 0) || (*(int *)(DAT_00c71678 + 0x1ba78) == 0)) {
      fVar16 = 0.5;
      if ((((DAT_00c34b60 & *(uint *)(in_ECX + 0x410)) != 0 ||
            (DAT_00c34b64 & *(uint *)(in_ECX + 0x414)) != 0) ||
          ((*(uint *)(in_ECX + 0x418) & DAT_00c34b68) != 0 ||
           (*(uint *)(in_ECX + 0x41c) & DAT_00c34b6c) != 0)) &&
         ((*(char *)(in_ECX + 0x464) != '\0' && (*(int *)(in_ECX + 0x30) == 0)))) {
        uVar11 = *(undefined4 *)(in_ECX + 0xf0);
        uVar12 = *(undefined4 *)(in_ECX + 0xf4);
        uVar13 = *(undefined4 *)(in_ECX + 0xf8);
        fVar14 = *(float *)(in_ECX + 0xfc);
        local_e0 = *(float **)(in_ECX + 0x118);
        puVar1 = (undefined4 *)(in_ECX + 0xf0);
        uVar7 = *(undefined4 *)(in_ECX + 0x100);
        uVar8 = *(undefined4 *)(in_ECX + 0x104);
        uVar9 = *(undefined4 *)(in_ECX + 0x108);
        uVar10 = *(undefined4 *)(in_ECX + 0x10c);
        uVar15 = *(undefined8 *)(in_ECX + 0x110);
        fVar17 = *(float *)(in_ECX + 0xec);
        local_e4 = fVar17;
        local_b8 = uVar15;
        local_b0 = uVar11;
        uStack_ac = uVar12;
        uStack_a8 = uVar13;
        fStack_a4 = fVar14;
        local_a0 = uVar7;
        uStack_9c = uVar8;
        uStack_98 = uVar9;
        uStack_94 = uVar10;
        local_64 = uVar11;
        uStack_60 = uVar12;
        uStack_5c = uVar13;
        fStack_58 = fVar14;
        iVar3 = FUN_00960a20();
        if (iVar3 == 1) {
          local_c8 = 4.0;
        }
        else {
          local_c8 = 30.0;
        }
        uVar18 = FUN_009666c0();
        local_d0 = *(float *)((int)uVar18 + 0x3bc);
        pfVar6 = (float *)(int)((ulonglong)uVar18 >> 0x20);
        if (local_d0 != 0.0) {
          local_c4 = 1;
          do {
            fStack_84 = (0.6 - (float)local_c4 * 0.3) * fStack_58;
            fVar16 = *(float *)(in_ECX + 0x43c);
            local_d4 = ABS(fVar16);
            local_d8 = *(float *)(in_ECX + 0x444) -
                       (float)(local_c4 + 1) * *(float *)(in_ECX + 0x448) * 0.2;
            local_cc = fVar16;
            local_90 = uVar11;
            uStack_8c = uVar12;
            uStack_88 = uVar13;
            if (360.0 < local_d4) {
              FUN_00499d20();
            }
            if (fVar16 <= 180.0) {
              if (fVar16 < -180.0) {
                fVar16 = fVar16 + 360.0;
              }
            }
            else {
              fVar16 = fVar16 - 360.0;
            }
            fVar16 = ((local_d8 * 3.1415927 + local_d8 * 3.1415927) * (fVar16 * 0.002 + 1.0) +
                     *(float *)(in_ECX + 0x440)) * 0.017453292;
            local_dc = fVar16;
            FUN_0041d540();
            local_e8 = fVar16;
            FUN_0041d520();
            fVar16 = local_cc;
            if (360.0 < local_d4) {
              FUN_00499d20();
            }
            if (fVar16 <= 180.0) {
              if (fVar16 < -180.0) {
                fVar16 = fVar16 + 360.0;
              }
            }
            else {
              fVar16 = fVar16 - 360.0;
            }
            fVar16 = (1.0 - fVar16 * 0.02) * local_d8 * 0.25 + local_c8;
            local_d4 = fVar16 * local_dc + *(float *)(in_ECX + 0x450);
            local_e8 = fVar16 * local_e8 + *(float *)(in_ECX + 0x44c);
            fVar16 = local_d4 - *(float *)((int)local_d0 + 0x340);
            FUN_00499d60();
            if (puVar1 != &local_90) {
              *puVar1 = local_90;
              *(undefined4 *)(in_ECX + 0xf4) = uStack_8c;
              *(undefined4 *)(in_ECX + 0xf8) = uStack_88;
              *(float *)(in_ECX + 0xfc) = fStack_84;
              *(undefined4 *)(in_ECX + 0x100) = local_a0;
              *(undefined4 *)(in_ECX + 0x104) = uStack_9c;
              *(undefined4 *)(in_ECX + 0x108) = uStack_98;
              *(undefined4 *)(in_ECX + 0x10c) = uStack_94;
              *(undefined8 *)(in_ECX + 0x110) = local_b8;
              *(float **)(in_ECX + 0x118) = local_e0;
            }
            local_d8 = DAT_00bf941c;
            *(float *)(in_ECX + 0xec) = fVar16 * 57.295776;
            local_d8 = local_d8 * DAT_00bf93e8;
            local_e8 = (((local_e8 + *(float *)(in_ECX + 0x34c)) - 60.0) * 0.65 +
                       (DAT_00c78dc4 - 338.0) * 0.5) * local_d8 + 0.5;
            dVar19 = floor((double)local_e8);
            local_dc = (float)dVar19 / local_d8;
            local_e8 = (((local_d4 + *(float *)(in_ECX + 0x350)) - 140.0) * 0.65 +
                       (DAT_00c78edc - 182.0) * 0.5) * local_d8 + 0.5;
            dVar19 = floor((double)local_e8);
            local_e8 = (float)dVar19;
            local_c0 = local_dc + *param_1;
            local_bc = local_e8 / local_d8 + param_1[1];
            if (*(char *)(in_ECX + 0x151) != '\0') {
              if (*(char *)(in_ECX + 0xb8) == '\0') {
                FUN_0040a030(&local_c0,&DAT_00c7b640,&DAT_00c7b640);
              }
              else {
                FUN_0040a030(&local_c0,&DAT_00c7b640,&DAT_00c7b640);
              }
              FUN_0040a030(&local_c0,&DAT_00c7b640,&DAT_00c7b640);
            }
            local_c4 = local_c4 + -1;
            uVar11 = local_b0;
            uVar12 = uStack_ac;
            uVar13 = uStack_a8;
          } while (-1 < local_c4);
          fVar16 = 0.5;
          pfVar6 = local_e0;
          fVar17 = local_e4;
          uVar15 = local_b8;
          fVar14 = fStack_a4;
          uVar7 = local_a0;
          uVar8 = uStack_9c;
          uVar9 = uStack_98;
          uVar10 = uStack_94;
        }
        if (puVar1 != &local_64) {
          *(undefined8 *)(in_ECX + 0x110) = uVar15;
          *puVar1 = uVar11;
          *(undefined4 *)(in_ECX + 0xf4) = uVar12;
          *(undefined4 *)(in_ECX + 0xf8) = uVar13;
          *(float *)(in_ECX + 0xfc) = fVar14;
          *(float **)(in_ECX + 0x118) = pfVar6;
          *(undefined4 *)(in_ECX + 0x100) = uVar7;
          *(undefined4 *)(in_ECX + 0x104) = uVar8;
          *(undefined4 *)(in_ECX + 0x108) = uVar9;
          *(undefined4 *)(in_ECX + 0x10c) = uVar10;
        }
        *(float *)(in_ECX + 0xec) = fVar17;
      }
      local_e0 = (float *)(DAT_00bf941c * DAT_00bf93e8);
      local_e4 = (((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) * 0.65 +
                 (DAT_00c78dc4 - 338.0) * fVar16) * (float)local_e0 + fVar16;
      dVar19 = floor((double)local_e4);
      local_d0 = (float)dVar19 / (float)local_e0;
      local_e4 = (((*(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350)) - 140.0) * 0.65 +
                 (DAT_00c78edc - 182.0) * 0.5) * (float)local_e0 + 0.5;
      dVar19 = floor((double)local_e4);
      local_e4 = (float)dVar19;
      fVar16 = param_1[1];
      *(float *)(in_ECX + 0x1a4) = local_d0 + *param_1;
      *(float *)(in_ECX + 0x1a8) = local_e4 / (float)local_e0 + fVar16;
      FUN_0040a0d0((float *)(in_ECX + 0x1a4),&DAT_00c7b640,&DAT_00c7b640);
      iVar3 = FUN_00960a20();
      if ((iVar3 == 1) && (*(int *)(in_ECX + 0x30) != 4)) {
        iVar3 = FUN_00966650();
        if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x18b0), 0 < iVar3)) {
          local_e0 = (float *)FUN_0040b1a0();
          iVar2 = DAT_00c72214;
          local_38 = 0x3f800000;
          local_34 = 0x3f800000;
          iVar5 = 8;
          if (iVar3 < 8) {
            iVar5 = iVar3;
          }
          local_30 = 0x3f800000;
          local_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_10 = 0;
          local_2c = (float)iVar5 * 0.125;
          FUN_004073d0();
          if ((*(char *)(in_ECX + 0x464) == '\0') && (local_e0 != (float *)0x0)) {
            fVar16 = *(float *)(in_ECX + 0xec) * 0.017453292;
            local_e4 = fVar16;
            FUN_0041d540();
            local_d0 = fVar16;
            FUN_0041d520();
            local_dc = *(float *)(in_ECX + 0xe4);
            fVar16 = local_e0[1];
            local_e8 = fVar16;
            local_d4 = local_e4;
            local_e4 = *local_e0;
            local_e0 = *(float **)(in_ECX + 0xe8);
            FUN_00499d60();
            puVar4 = &local_b8;
            *(float *)(iVar2 + 0xa4) = fVar16 * 57.295776 + *(float *)(in_ECX + 0xec);
            fVar16 = *(float *)(in_ECX + 0xe8);
            *(float *)(iVar2 + 0x9c) = *(float *)(in_ECX + 0xe4) * 0.9;
            *(float *)(iVar2 + 0xa0) = fVar16 * 0.5;
            local_b8 = CONCAT44((local_e8 * local_d0 + local_e4 * local_d4) * (float)local_e0 * 0.5
                                + *(float *)(in_ECX + 0x1a8),
                                (local_e4 * local_d0 - local_e8 * local_d4) * local_dc * 0.5 +
                                *(float *)(in_ECX + 0x1a4));
          }
          else {
            *(undefined4 *)(iVar2 + 0xa4) = 0;
            *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(in_ECX + 0xe4);
            *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(in_ECX + 0xe8);
            puVar4 = (undefined8 *)(in_ECX + 0x1a4);
          }
          FUN_0040a0d0(puVar4,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
      FUN_00861a50();
    }
  }
  return;
}

