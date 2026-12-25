/* Static decompiler output; not original source. Address 0x00995af0 */

void FUN_00995af0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_f0 [116];
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    DAT_00c79904 = 1;
    DAT_00c79900 = 0;
    if (((byte)DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    DAT_00c79910 = 7;
    iVar5 = *(int *)(in_ECX + 0x18);
    local_18 = *(int *)(DAT_00c71678 + 0x18300);
    local_14 = 0;
    iVar4 = *(int *)(in_ECX + 0x1c) - iVar5;
    iVar6 = iVar4 >> 0x1f;
    if (iVar4 / 0x4c + iVar6 != iVar6) {
      iVar6 = 0;
      local_34 = in_ECX;
      do {
        if (*(int *)(iVar5 + 0x2c + iVar6) == 5) {
          local_1c = 0;
          local_28 = *(float *)(local_18 + 0x6ae8) - *(float *)(local_18 + 0x6ae0);
          local_2c = *(float *)(local_18 + 0x6aec) - *(float *)(local_18 + 0x6ae4);
          local_24 = (*(float *)(local_18 + 0x6ae4) + *(float *)(local_18 + 0x6aec)) * 0.5;
          local_30 = (*(float *)(local_18 + 0x6ae0) + *(float *)(local_18 + 0x6ae8)) * 0.5;
          if (0 < *(int *)(iVar5 + 0x18 + iVar6)) {
            local_3c = local_28 + 104.0;
            local_20 = 0;
            local_38 = local_2c + 104.0;
            do {
              iVar4 = *(int *)(iVar5 + 4 + iVar6);
              iVar2 = *(int *)(iVar4 + 0x10);
              iVar4 = *(int *)(iVar4 + 0x14);
              iVar3 = *(int *)(iVar5 + 0xc + iVar6);
              local_68 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 0.5 +
                         local_30;
              cVar1 = *(char *)(local_20 + 0x10 + iVar3);
              local_64 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 0.5 +
                         local_24;
              if (cVar1 != '\0') {
                local_68 = local_68 * -1.0;
              }
              local_54 = local_2c;
              if (*(char *)(local_20 + 0x11 + iVar3) != '\0') {
                local_64 = local_64 * -1.0;
                local_54 = -local_2c;
              }
              local_60 = local_28;
              if (cVar1 != '\0') {
                local_60 = -local_28;
              }
              local_64 = *(float *)(local_20 + 4 + iVar3) - local_64;
              local_68 = *(float *)(local_20 + iVar3) - local_68;
              local_48 = 1;
              local_6c = 0;
              local_54 = local_64 + local_54;
              local_60 = local_68 + local_60;
              local_40 = *(float *)(local_18 + 0x6ae4) - 52.0;
              local_7c = 0x3f800000;
              uStack_78 = 0x3f800000;
              uStack_74 = 0x3f800000;
              uStack_70 = 0x3f800000;
              local_44 = *(float *)(local_18 + 0x6ae0) - 52.0;
              local_5c = local_64;
              local_58 = local_68;
              local_50 = local_60;
              local_4c = local_54;
              FUN_00a10e70(&local_44,&local_3c,&local_7c);
              (**(code **)(**(int **)(iVar5 + 4 + iVar6) + 0x14))(&local_68,local_f0,&DAT_00c37944);
              local_1c = local_1c + 1;
              local_20 = local_20 + 0x14;
            } while (local_1c < *(int *)(iVar5 + 0x18 + iVar6));
          }
        }
        iVar6 = iVar6 + 0x4c;
        local_14 = local_14 + 1;
        iVar5 = *(int *)(local_34 + 0x18);
      } while (local_14 < (uint)((*(int *)(local_34 + 0x1c) - iVar5) / 0x4c));
    }
  }
  return;
}

