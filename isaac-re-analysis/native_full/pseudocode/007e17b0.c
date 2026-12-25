/* Static decompiler output; not original source. Address 0x007e17b0 */

void FUN_007e17b0(void)

{
  char cVar1;
  int iVar2;
  char cVar3;
  uint *in_ECX;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  undefined1 local_3c [8];
  int local_34;
  double local_30;
  int local_28;
  uint local_20;
  uint *local_1c;
  int *local_18;
  char local_11;
  
  DAT_00c7167c = *(float *)(DAT_00c7169c + 0x2a358);
  FUN_007e15a0(1);
  fVar9 = 1.0;
  if (((char)in_ECX[0xd5] == '\0') || ((int)in_ECX[0xd9] < 1)) {
    fVar8 = (float)in_ECX[0xd8];
    if (in_ECX[0xd9] == 0xffffff9c) {
      fVar8 = (1.0 - fVar8) * 0.04 + fVar8;
    }
    else if (0.033333335 < ABS(fVar8 - 1.0)) {
      if (1.0 <= fVar8) {
        fVar8 = fVar8 - 0.033333335;
      }
      else {
        fVar8 = fVar8 + 0.033333335;
      }
    }
    else {
      fVar8 = 1.0;
    }
  }
  else {
    in_ECX[0xd9] = in_ECX[0xd9] - 1;
    fVar8 = (0.1 - (float)in_ECX[0xd8]) * 0.08 + (float)in_ECX[0xd8];
  }
  in_ECX[0xd8] = (uint)fVar8;
  local_20 = 0;
  if (((char)in_ECX[0xca] == '\0') && (*(int *)(DAT_00c7169c + 8) != 3)) {
    fVar9 = 0.0;
  }
  DAT_00c7167c = fVar9 * fVar8;
  local_1c = in_ECX + 1;
  uVar4 = 0;
  do {
    FUN_007df8e0(uVar4 != *in_ECX);
    iVar5 = DAT_00c7169c;
    uVar4 = uVar4 + 1;
    local_1c = local_1c + 0x61;
  } while (uVar4 < 2);
  cVar3 = '\0';
  local_11 = '\0';
  if (DAT_00c71678 != 0) {
    local_1c = (uint *)&DAT_0000002a;
    local_18 = (int *)(DAT_00c71678 + 0x1bbd8);
    FUN_004288a0(&local_30,&local_1c);
    if (((*(char *)(local_28 + 0xd) == '\0') && (*(int *)(local_28 + 0x10) < 0x2b)) &&
       (local_28 != *local_18)) {
      in_ECX[0xc5] = 0x3e19999a;
      cVar3 = '\x01';
    }
    else {
      local_28 = DAT_00c71678 + 0x1bbd8;
      local_1c = (uint *)0x29;
      FUN_004288a0(local_3c,&local_1c);
      if (((*(char *)(local_34 + 0xd) == '\0') && (*(int *)(local_34 + 0x10) < 0x2a)) &&
         (local_34 != *local_18)) {
        in_ECX[0xc5] = 0x3f400000;
        cVar3 = '\x01';
      }
      else {
        local_1c = (uint *)&DAT_0000002b;
        FUN_004288a0(local_3c,&local_1c);
        if (((*(char *)(local_34 + 0xd) == '\0') && (*(int *)(local_34 + 0x10) < 0x2c)) &&
           (local_34 != *local_18)) {
          in_ECX[0xc5] = 0x3fa00000;
          cVar3 = '\x01';
        }
        else {
          cVar1 = FUN_00665c60(0x2c);
          cVar3 = local_11;
          if (cVar1 != '\0') {
            in_ECX[0xc5] = 0x40200000;
            cVar3 = '\x01';
          }
        }
      }
    }
    if (*(int *)(iVar5 + 8) == 2) {
      if (*(float *)(DAT_00c71678 + 0x67738) <= 0.0) {
        fVar9 = (float)in_ECX[0xc5];
        iVar2 = DAT_00c71678;
      }
      else {
        local_30 = (double)*(int *)(iVar5 + 0x4abbc) * 0.05000000074505806;
        puVar6 = (uint *)in_ECX[0xc5];
        FUN_006dac30();
        fVar9 = 2.0;
        local_1c = puVar6;
        FUN_006dac30();
        local_1c = (uint *)((float)local_1c / fVar9);
        dVar7 = local_30 * 0.8;
        libm_sse2_sin_precise();
        local_18 = (int *)((float)dVar7 * 0.4);
        dVar7 = local_30;
        libm_sse2_sin_precise();
        local_18 = (int *)((float)local_18 + (float)dVar7 * 0.2);
        libm_sse2_sin_precise();
        fVar9 = 2.0;
        FUN_004e4690();
        iVar2 = DAT_00c71678;
        in_ECX[0xc5] = (uint)fVar9;
        cVar3 = '\x01';
      }
      if ((*(uint *)(*(int *)(*(int *)(iVar2 + 0x18300) + 4) + 0x44) >> 10 & 1) != 0) {
        local_30 = (double)*(int *)(iVar5 + 0x4abbc) * 0.009999999776482582;
        FUN_006dac30();
        fVar8 = 2.0;
        local_18 = (int *)fVar9;
        FUN_006dac30();
        local_18 = (int *)((float)local_18 / fVar8);
        dVar7 = local_30 * 0.8;
        libm_sse2_sin_precise();
        local_1c = (uint *)((float)dVar7 * 0.4);
        dVar7 = local_30;
        libm_sse2_sin_precise();
        local_1c = (uint *)((float)local_1c + (float)dVar7 * 0.2);
        libm_sse2_sin_precise();
        uVar4 = 0x40000000;
        FUN_004e4690();
        in_ECX[0xc5] = uVar4;
        cVar3 = '\x01';
      }
    }
  }
  fVar9 = (float)in_ECX[0xc6] - (float)in_ECX[0xc5];
  if (ABS(fVar9) <= 0.001) {
    if (cVar3 == '\0') goto LAB_007e1c86;
  }
  else {
    in_ECX[0xc5] = (uint)(fVar9 * 0.1 + (float)in_ECX[0xc5]);
  }
  local_1c = (uint *)0x2;
  do {
    FUN_007df690();
    local_1c = (uint *)((int)local_1c + -1);
  } while (local_1c != (uint *)0x0);
  in_ECX[0xd0] = in_ECX[0xc5];
  iVar5 = DAT_00c7169c;
  if ((int *)in_ECX[0xcb] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xcb] + 0x58))(in_ECX[0xc5]);
    iVar5 = DAT_00c7169c;
  }
LAB_007e1c86:
  if (((char)in_ECX[(*in_ECX + 1) * 0x61] == '\0') && (in_ECX[0xc4] != 0)) {
    if (*(char *)(iVar5 + 0x2a2e4) != '\0') {
      local_20 = *(uint *)(iVar5 + 0x2a354);
    }
    if ((-1 < (int)in_ECX[0xc4]) && ((int)in_ECX[0xc4] < (int)(in_ECX[200] - in_ECX[199]) / 0x60)) {
      FUN_007e1d50(in_ECX[0xc4],0);
      in_ECX[*in_ECX * 0x61 + 0x5e] = 0;
      in_ECX[*in_ECX * 0x61 + 0x5f] = local_20;
      in_ECX[*in_ECX * 0x61 + 0x60] = 0x3da3d70a;
    }
    in_ECX[0xc4] = 0;
  }
  return;
}

