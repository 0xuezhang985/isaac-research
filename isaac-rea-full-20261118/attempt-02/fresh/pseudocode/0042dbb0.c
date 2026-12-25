/* Static decompiler output; not original source. Address 0x0042dbb0 */

void FUN_0042dbb0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int *local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int *local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  ushort *local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 *local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af1e50;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (in_ECX[1] != 0) {
    local_4c = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204);
    local_50 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
    piVar7 = *(int **)*in_ECX;
    local_98 = in_ECX;
    if (piVar7 != (int *)*in_ECX) {
      do {
        puVar5 = (ushort *)piVar7[4];
        local_6c = 0;
        local_7c = 0x3f800000;
        uStack_78 = 0x3f800000;
        uStack_74 = 0;
        uStack_70 = 0x3f800000;
        local_58 = piVar7;
        if (puVar5 != (ushort *)piVar7[5]) {
          do {
            switch(*puVar5) {
            case 0xfff9:
              local_28 = (undefined4 *)(piVar7[0xd] + (uint)puVar5[2] * 0x18);
              local_24 = DAT_00bf941c * DAT_00bf93e8;
              local_40 = (*(float *)(piVar7[10] + 4 + (uint)puVar5[1] * 8) - 140.0) * 0.65 +
                         (DAT_00c78edc - 182.0) * 0.5;
              local_44 = local_24 *
                         ((*(float *)(piVar7[10] + (uint)puVar5[1] * 8) - 60.0) * 0.65 +
                         (DAT_00c78dc4 - 338.0) * 0.5) + 0.5;
              dVar11 = floor((double)local_44);
              local_2c = (float)dVar11 / local_24;
              local_44 = local_24 * local_40 + 0.5;
              dVar11 = floor((double)local_44);
              local_44 = (float)dVar11;
              local_11c = 0;
              local_118 = 0xffff;
              local_114 = 0;
              local_110 = 0x3f800000;
              local_10c = 0xffffffff;
              local_108 = 0;
              local_104 = 0;
              local_14 = 0;
              puVar2 = local_28;
              if (0xf < (uint)local_28[5]) {
                puVar2 = (undefined4 *)*local_28;
              }
              FUN_00a1af90(puVar2,&local_7c,&local_11c);
              local_14 = 0xffffffff;
              puVar5 = puVar5 + 2;
              break;
            case 0xfffa:
              local_24 = (float)(uint)puVar5[2];
              local_30 = (float)(uint)puVar5[1];
              puVar5 = puVar5 + 3;
              iVar6 = piVar7[10];
              uVar3 = (uint)*puVar5;
              local_5c = *(float *)(iVar6 + 4 + uVar3 * 8) * *(float *)(iVar6 + (int)local_24 * 8);
              fVar8 = (*(float *)(iVar6 + uVar3 * 8) * 6.2831855) / 10.0;
              if (fVar8 <= 2.0) {
                fVar8 = 2.0;
              }
              local_60 = *(float *)(iVar6 + 4 + (int)local_24 * 8) *
                         *(float *)(iVar6 + 4 + uVar3 * 8);
              if (12.0 <= fVar8) {
                fVar8 = 12.0;
              }
              fVar9 = 1.5707964;
              local_2c = (float)((int)fVar8 * 2);
              local_38 = puVar5;
              FUN_0041d540(uVar1);
              fVar10 = 1.5707964;
              local_28 = (undefined4 *)fVar9;
              FUN_0041d520();
              piVar7 = local_58;
              iVar6 = local_58[10];
              fVar8 = *(float *)(iVar6 + (int)local_24 * 8);
              fVar9 = *(float *)(iVar6 + 4 + (int)local_24 * 8);
              local_34 = (fVar8 * (float)local_28 - fVar10 * fVar9) *
                         *(float *)(iVar6 + (uint)*puVar5 * 8);
              local_3c = DAT_00bf941c * DAT_00bf93e8;
              local_54 = (fVar10 * fVar8 + fVar9 * (float)local_28) *
                         *(float *)(iVar6 + (uint)*puVar5 * 8);
              local_24 = ((DAT_00c78dc4 - 338.0) * 0.5 +
                         (*(float *)(iVar6 + (int)local_30 * 8) - 60.0) * 0.65) * local_3c + 0.5;
              dVar11 = floor((double)local_24);
              local_28 = (undefined4 *)((float)dVar11 / local_3c);
              local_24 = ((*(float *)(piVar7[10] + 4 + (int)local_30 * 8) - 140.0) * 0.65 +
                         (DAT_00c78edc - 182.0) * 0.5) * local_3c + 0.5;
              dVar11 = floor((double)local_24);
              local_68 = local_50 + (float)dVar11 / local_3c;
              local_64 = local_4c + (float)local_28;
              local_28 = (undefined4 *)-local_60;
              local_d8 = (local_34 + local_5c) * 0.65 + local_64;
              local_d4 = (local_54 + local_60) * 0.65 + local_68;
              local_48 = -local_5c;
              local_e0 = (local_48 + local_34) * 0.65 + local_64;
              local_dc = ((float)local_28 + local_54) * 0.65 + local_68;
              local_40 = local_dc;
              local_3c = local_e0;
              local_30 = local_d4;
              local_24 = local_d8;
              FUN_00a1d710(&local_e0,&local_d8,&local_7c,&local_7c,0x3f800000);
              local_e8 = (local_5c - local_34) * 0.65 + local_64;
              local_e4 = (local_60 - local_54) * 0.65 + local_68;
              local_f0 = (local_48 - local_34) * 0.65 + local_64;
              local_ec = ((float)local_28 - local_54) * 0.65 + local_68;
              FUN_00a1d710(&local_f0,&local_e8,&local_7c,&local_7c,0x3f800000);
              local_8c = local_24;
              local_88 = local_30;
              local_94 = local_3c;
              local_90 = local_40;
              local_40 = 1.4013e-45;
              if (0 < (int)local_2c) {
                iVar6 = 1;
                iVar4 = -1;
                local_24 = (float)(int)local_2c;
                do {
                  fVar8 = (((float)iVar4 * 180.0) / local_24) * 0.017453292;
                  local_40 = fVar8;
                  FUN_0041d540();
                  local_3c = fVar8;
                  FUN_0041d520();
                  fVar8 = (((float)iVar6 * 180.0) / local_24) * 0.017453292;
                  local_f4 = (local_3c * local_54 + local_40 * local_34 + local_60) * 0.65 +
                             local_68;
                  local_f8 = ((local_3c * local_34 - local_40 * local_54) + local_5c) * 0.65 +
                             local_64;
                  local_44 = local_f8;
                  local_40 = fVar8;
                  local_3c = local_f4;
                  FUN_0041d540();
                  local_30 = fVar8;
                  FUN_0041d520();
                  local_100 = ((local_30 * local_34 - local_54 * local_40) + local_48) * 0.65 +
                              local_64;
                  local_fc = (local_30 * local_54 + local_34 * local_40 + (float)local_28) * 0.65 +
                             local_68;
                  local_40 = local_100;
                  local_30 = local_fc;
                  FUN_00a1d710(&local_8c,&local_f8,&local_7c,&local_7c,0x3f800000);
                  FUN_00a1d710(&local_94,&local_100,&local_7c,&local_7c,0x3f800000);
                  local_8c = local_44;
                  iVar6 = iVar6 + 1;
                  iVar4 = iVar4 + -1;
                  local_88 = local_3c;
                  local_94 = local_40;
                  local_90 = local_30;
                  puVar5 = local_38;
                  piVar7 = local_58;
                } while (iVar6 <= (int)local_2c);
              }
              break;
            case 0xfffb:
              local_2c = (float)(uint)puVar5[1];
              puVar5 = puVar5 + 2;
              local_34 = *(float *)(piVar7[10] + (uint)*puVar5 * 8);
              fVar8 = (local_34 * 6.2831855) / 10.0;
              local_30 = DAT_00bf941c * DAT_00bf93e8;
              if (fVar8 <= 2.0) {
                fVar8 = 2.0;
              }
              if (12.0 <= fVar8) {
                fVar8 = 12.0;
              }
              local_48 = (float)((int)fVar8 * 2);
              local_24 = ((DAT_00c78dc4 - 338.0) * 0.5 +
                         (*(float *)(piVar7[10] + (int)local_2c * 8) - 60.0) * 0.65) * local_30 +
                         0.5;
              local_38 = puVar5;
              dVar11 = floor((double)local_24);
              local_28 = (undefined4 *)((float)dVar11 / local_30);
              local_24 = ((DAT_00c78edc - 182.0) * 0.5 +
                         (*(float *)(piVar7[10] + 4 + (int)local_2c * 8) - 140.0) * 0.65) * local_30
                         + 0.5;
              dVar11 = floor((double)local_24);
              local_24 = (float)dVar11;
              local_3c = local_50 + local_24 / local_30;
              fVar8 = 0.0;
              local_30 = local_4c + (float)local_28;
              FUN_0041d540(uVar1);
              local_84 = fVar8 * local_34 * 0.65 + local_30;
              fVar9 = 0.0;
              FUN_0041d520();
              fVar8 = (float)((int)local_48 * 2);
              local_80 = fVar9 * local_34 * 0.65 + local_3c;
              local_2c = fVar8;
              if (0 < (int)fVar8) {
                iVar6 = 1;
                local_28 = (undefined4 *)(float)(int)local_48;
                do {
                  fVar9 = (((float)iVar6 * 180.0) / (float)local_28) * 0.017453292;
                  local_24 = fVar9;
                  FUN_0041d540();
                  local_d0 = fVar9 * local_34 * 0.65 + local_30;
                  local_2c = local_d0;
                  FUN_0041d520();
                  local_cc = local_24 * local_34 * 0.65 + local_3c;
                  local_24 = local_cc;
                  FUN_00a1d710(&local_84,&local_d0,&local_7c,&local_7c,0x3f800000);
                  local_84 = local_2c;
                  iVar6 = iVar6 + 1;
                  local_80 = local_24;
                  puVar5 = local_38;
                  piVar7 = local_58;
                } while (iVar6 <= (int)fVar8);
              }
              break;
            case 0xfffc:
              local_2c = (float)(uint)puVar5[1];
              iVar6 = piVar7[10];
              local_38 = (ushort *)(DAT_00bf941c * DAT_00bf93e8);
              uVar3 = (uint)puVar5[2];
              fVar8 = *(float *)(iVar6 + (int)local_2c * 8);
              local_c0 = (*(float *)(iVar6 + uVar3 * 8) - fVar8) * 0.65;
              local_bc = (*(float *)(iVar6 + 4 + uVar3 * 8) -
                         *(float *)(iVar6 + 4 + (int)local_2c * 8)) * 0.65;
              local_24 = ((DAT_00c78dc4 - 338.0) * 0.5 + (fVar8 - 60.0) * 0.65) * (float)local_38 +
                         0.5;
              dVar11 = floor((double)local_24);
              local_48 = (float)dVar11 / (float)local_38;
              local_24 = ((DAT_00c78edc - 182.0) * 0.5 +
                         (*(float *)(piVar7[10] + 4 + (int)local_2c * 8) - 140.0) * 0.65) *
                         (float)local_38 + 0.5;
              dVar11 = floor((double)local_24);
              local_24 = (float)dVar11;
              local_c8 = local_48 + local_4c;
              local_c4 = local_50 + local_24 / (float)local_38;
              FUN_00a10e70(&local_c8,&local_c0,&local_7c);
              FUN_00a1dfd0();
              puVar5 = puVar5 + 2;
              break;
            case 0xfffd:
              local_2c = (float)(uint)puVar5[1];
              iVar6 = piVar7[10];
              local_38 = (ushort *)(DAT_00bf941c * DAT_00bf93e8);
              uVar3 = (uint)puVar5[2];
              fVar8 = *(float *)(iVar6 + (int)local_2c * 8);
              local_b0 = (*(float *)(iVar6 + uVar3 * 8) - fVar8) * 0.65;
              local_ac = (*(float *)(iVar6 + 4 + uVar3 * 8) -
                         *(float *)(iVar6 + 4 + (int)local_2c * 8)) * 0.65;
              local_24 = ((DAT_00c78dc4 - 338.0) * 0.5 + (fVar8 - 60.0) * 0.65) * (float)local_38 +
                         0.5;
              dVar11 = floor((double)local_24);
              local_48 = (float)dVar11 / (float)local_38;
              local_24 = ((DAT_00c78edc - 182.0) * 0.5 +
                         (*(float *)(piVar7[10] + 4 + (int)local_2c * 8) - 140.0) * 0.65) *
                         (float)local_38 + 0.5;
              dVar11 = floor((double)local_24);
              local_24 = (float)dVar11;
              local_b8 = local_4c + local_48;
              local_b4 = local_50 + local_24 / (float)local_38;
              FUN_00a10e70(&local_b8,&local_b0,&local_7c);
              FUN_00a1d8f0();
              puVar5 = puVar5 + 2;
              break;
            case 0xfffe:
              local_38 = (ushort *)(uint)puVar5[1];
              puVar5 = puVar5 + 2;
              local_34 = DAT_00bf941c * DAT_00bf93e8;
              local_30 = (DAT_00c78edc - 182.0) * 0.5;
              local_28 = (undefined4 *)((DAT_00c78dc4 - 338.0) * 0.5);
              local_24 = ((*(float *)(piVar7[10] + (uint)*puVar5 * 8) - 60.0) * 0.65 +
                         (float)local_28) * local_34 + 0.5;
              dVar11 = floor((double)local_24);
              local_2c = (float)dVar11 / local_34;
              local_24 = ((*(float *)(piVar7[10] + 4 + (uint)*puVar5 * 8) - 140.0) * 0.65 + local_30
                         ) * local_34 + 0.5;
              dVar11 = floor((double)local_24);
              local_a0 = local_2c + local_4c;
              local_9c = local_50 + (float)dVar11 / local_34;
              local_24 = ((*(float *)(piVar7[10] + (int)local_38 * 8) - 60.0) * 0.65 +
                         (float)local_28) * local_34 + 0.5;
              dVar11 = floor((double)local_24);
              local_2c = (float)dVar11 / local_34;
              local_24 = ((*(float *)(piVar7[10] + 4 + (int)local_38 * 8) - 140.0) * 0.65 + local_30
                         ) * local_34 + 0.5;
              dVar11 = floor((double)local_24);
              local_24 = (float)dVar11;
              local_a8 = local_4c + local_2c;
              local_a4 = local_50 + local_24 / local_34;
              FUN_00a1d710(&local_a8,&local_a0,&local_7c,&local_7c,0x3f800000);
              break;
            case 0xffff:
              puVar2 = (undefined4 *)(piVar7[7] + (uint)puVar5[1] * 0x14);
              local_7c = *puVar2;
              uStack_78 = puVar2[1];
              uStack_74 = puVar2[2];
              uStack_70 = puVar2[3];
              local_6c = *(undefined4 *)(piVar7[7] + 0x10 + (uint)puVar5[1] * 0x14);
              puVar5 = puVar5 + 1;
            }
            puVar5 = puVar5 + 1;
            in_ECX = local_98;
          } while (puVar5 != (ushort *)piVar7[5]);
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)*in_ECX);
    }
  }
  ExceptionList = local_1c;
  return;
}

