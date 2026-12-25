/* Static decompiler output; not original source. Address 0x00419b50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00419b50(float *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined *puVar5;
  int in_ECX;
  undefined4 extraout_ECX;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  undefined8 in_stack_ffffff00;
  undefined1 local_e8 [112];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float *local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_40 = param_1;
  local_18 = 0;
  iVar1 = *(int *)(*(int *)(in_ECX + 0xd8) + 0x10);
  local_14 = 0;
  local_10 = 0;
  iVar2 = *(int *)(*(int *)(in_ECX + 0xd8) + 0x14);
  local_50 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]);
  puVar5 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar5 = DAT_00c379b8;
  }
  local_54 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]);
  local_38 = 0x3f800000;
  uStack_34 = 0x3f800000;
  uStack_30 = 0x3f800000;
  uStack_2c = 0x3f800000;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  DAT_00c379b8 = puVar5;
  FUN_0040c550(in_ECX + 0xd8);
  FUN_00683060(1,in_stack_ffffff00);
  uVar6 = 0;
  if (*(int *)(in_ECX + 0x5c) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(in_ECX + 0x54) + uVar6 * 4);
      if ((*(char *)((int)piVar3 + 0x171) != '\0') &&
         (((*(char *)((int)piVar3 + 0x173) == '\0' ||
           (((1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar3[10] == 1)) ||
            (piVar3[10] - 10U < 0x3de)))) &&
          (cVar4 = (**(code **)(*piVar3 + 0x18))(), cVar4 == '\0')))) {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x54) + uVar6 * 4);
        local_4c = *(float *)(iVar1 + 0x15c) * *(float *)(iVar1 + 0xe4);
        if (0.001 <= local_4c) {
          local_44 = DAT_00bf941c * DAT_00bf93e8;
          local_3c = (((*(float *)(iVar1 + 0x33c) + *(float *)(iVar1 + 0x160)) - 60.0) * 0.65 +
                     (DAT_00c78dc4 - 338.0) * 0.5) * local_44 + 0.5;
          dVar10 = floor((double)local_3c);
          local_48 = (float)dVar10 / local_44;
          local_3c = (((*(float *)(iVar1 + 0x340) + *(float *)(iVar1 + 0x164)) - 140.0) * 0.65 +
                     (DAT_00c78edc - 182.0) * 0.5) * local_44 + 0.5;
          dVar10 = floor((double)local_3c);
          iVar1 = DAT_00c71678;
          local_3c = (float)dVar10;
          fVar7 = local_4c * local_50;
          fVar9 = local_4c * local_54;
          fVar8 = local_3c / local_44;
          local_70 = fVar7;
          local_6c = fVar9;
          FUN_00a0f550();
          local_78 = (local_48 + *local_40 + *(float *)(iVar1 + 0x2650c)) - fVar7 * 0.5;
          local_74 = (fVar8 + local_40[1] + *(float *)(iVar1 + 0x26510)) - fVar9 * 0.5;
          FUN_00a10e70(&local_78,&local_70,extraout_ECX);
          local_58 = 0;
          local_68 = local_38;
          uStack_64 = uStack_34;
          uStack_60 = uStack_30;
          uStack_5c = uStack_2c;
          (**(code **)(**(int **)(in_ECX + 0xd8) + 0x1c))(local_e8,&local_68);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0x5c));
  }
  FUN_00a14050();
  return;
}

