/* Static decompiler output; not original source. Address 0x009c0c30 */

void FUN_009c0c30(void)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  float *pfVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_1c0 [112];
  undefined1 local_150 [116];
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int *local_b4;
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  int local_38;
  float local_34;
  int *local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0ec55;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_34 = *(float *)(in_ECX + 100);
  local_30 = *(int **)(in_ECX + 0x68);
  local_2c = *(float *)(in_ECX + 0x6c);
  local_28 = *(float *)(in_ECX + 0x70);
  local_38 = in_ECX;
  local_24 = local_28;
  fVar7 = (float10)(**(code **)(*(int *)(in_ECX + 0x118) + 8))
                             (DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  DAT_00c79904 = 1;
  local_b8 = local_34;
  if (((byte)DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  local_b4 = local_30;
  local_ac = (float)(fVar7 * (float10)local_28);
  DAT_00c79900 = 0;
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  bVar3 = *(byte *)(in_ECX + 0x24);
  local_b0 = local_2c;
  local_a8 = 0;
  local_28 = local_ac;
  if ((bVar3 & 1) != 0) {
    local_48 = *(float *)(in_ECX + 0x140);
    local_44 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    FUN_00a10d00(DAT_00c79980,&local_54);
    FUN_00a1dfd0(local_150);
    bVar3 = *(byte *)(in_ECX + 0x24);
  }
  if ((bVar3 & 2) != 0) {
    local_40 = 5.0;
    local_3c = 5.0;
    fVar7 = (float10)(**(code **)(*(int *)(in_ECX + 0x118) + 8))();
    local_44 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = (float)(fVar7 * (float10)0.4 * (float10)local_24);
    local_24 = local_48;
    FUN_009c16b0(&local_54,&local_40);
  }
  FUN_009c16b0(&local_b8,&DAT_00c7b640);
  iVar2 = *(int *)(in_ECX + 0x84);
  (**(code **)(*(int *)(in_ECX + 0xf0) + 8))(&local_80);
  pfVar4 = (float *)(**(code **)(*(int *)(in_ECX + 200) + 8))(&local_a4);
  local_28 = *pfVar4 + *(float *)(in_ECX + 0x48);
  local_24 = pfVar4[1] + *(float *)(in_ECX + 0x4c);
  (**(code **)(*(int *)(in_ECX + 0xf0) + 8))(&local_40);
  local_2c = DAT_00c79980 * 0.5 + local_24;
  fVar8 = local_3c * *(float *)(in_ECX + 0x44);
  FUN_008370b0();
  fVar9 = local_40 * *(float *)(in_ECX + 0x40);
  local_24 = fVar8;
  FUN_008370b0();
  fVar10 = DAT_00c7997c * 0.5 + local_28;
  local_28 = 0.0;
  fVar10 = fVar10 - fVar9 * 0.5;
  fVar8 = (local_2c - 9.0) - local_24 * 0.5;
  local_34 = fVar10;
  local_2c = fVar8;
  if (iVar2 != *(int *)(in_ECX + 0x88)) {
    local_30 = (int *)(iVar2 + 0xc);
    do {
      if ((*(char *)(in_ECX + 0xc4) != '\0') || (fVar9 = local_28, *local_30 == -1)) {
        pfVar4 = (float *)(local_30 + 1);
        if (*local_30 != -1) {
          pfVar4 = (float *)(in_ECX + 0xb0);
        }
        uStack_70 = 0;
        uStack_6c = 0xffff;
        local_68 = 0;
        uStack_64 = 0x3f800000;
        local_24 = *pfVar4;
        fVar9 = pfVar4[4];
        local_84 = pfVar4[1];
        local_88 = pfVar4[2];
        local_8c = local_ac * pfVar4[3];
        uStack_60 = 0xffffffff;
        uStack_5c = 0;
        local_58 = 0;
        local_14 = 0;
        local_90 = local_7c;
        local_a0 = local_7c;
        local_98 = local_7c * (float)local_30[7] + fVar8;
        local_94 = local_80;
        local_a4 = local_80;
        local_9c = local_80 * (float)local_30[6] + fVar10;
        uVar5 = FUN_00a1bb10(&local_50,local_30[-3],&uStack_70,&local_a4);
        local_14 = CONCAT31(local_14._1_3_,1);
        FUN_00a1bd80(uVar5,local_94,local_90,local_24,local_84,local_88,local_8c,fVar9,&uStack_70);
        FUN_00a55d60();
        FUN_0069dac0();
        fVar9 = local_28;
        in_ECX = local_38;
        local_14 = 0xffffffff;
        fVar8 = local_2c;
        fVar10 = local_34;
        if (local_28 == (float)*(int *)(local_38 + 0xc)) {
          local_58 = 0;
          local_68 = 0x3f800000;
          uStack_64 = 0x3f800000;
          uStack_60 = 0x3f800000;
          uStack_5c = 0x3f800000;
          FUN_00a10d00(local_7c * 15.0 +
                       (((float)*(ushort *)(*(int *)(local_38 + 0x28) + 0x14) - 15.0) * 0.5 +
                       (float)local_30[7]) * local_7c + local_2c,&local_68);
          local_78 = 0x42c80000;
          uStack_6c = 0x41e00000;
          uStack_74 = 0x41e00000;
          uStack_70 = 0x42e00000;
          local_68 = 0x42c80000;
          local_dc = 0x42c80000;
          uStack_d8 = 0x41e00000;
          uStack_d4 = 0x42e00000;
          uStack_d0 = 0x41e00000;
          uStack_60 = 0x42e00000;
          uStack_5c = 0x422c0000;
          uStack_64 = 0x422c0000;
          local_58 = CONCAT31(local_58._1_3_,1);
          local_cc = 0x42c80000;
          uStack_c8 = 0x422c0000;
          uStack_c4 = 0x42e00000;
          uStack_c0 = 0x422c0000;
          local_bc = local_58;
          (**(code **)(**(int **)(in_ECX + 0x1c) + 0x14))(&local_dc,local_1c0,&local_b8);
          fVar8 = local_2c;
          fVar10 = local_34;
        }
      }
      piVar6 = local_30 + 0xc;
      local_28 = (float)((int)fVar9 + 1);
      piVar1 = local_30 + 9;
      local_30 = piVar6;
    } while (piVar1 != *(int **)(in_ECX + 0x88));
  }
  if (*(code **)(in_ECX + 0x98) != (code *)0x0) {
    (**(code **)(in_ECX + 0x98))(in_ECX,*(undefined4 *)(in_ECX + 0x9c));
  }
  ExceptionList = local_1c;
  return;
}

