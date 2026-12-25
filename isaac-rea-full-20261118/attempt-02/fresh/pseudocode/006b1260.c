/* Static decompiler output; not original source. Address 0x006b1260 */

void FUN_006b1260(void)

{
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar1;
  undefined4 extraout_ECX_01;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  int local_f8;
  int local_ec;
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
  undefined1 local_9c [36];
  undefined1 local_78 [44];
  float local_4c;
  float local_38;
  float local_24;
  float local_10;
  
  if (((*(byte *)(DAT_00c71678 + 0x26544) & 1) != 0) && (*(int *)(in_ECX + 0x28) != 7)) {
    fVar5 = DAT_00c78edc - 182.0;
    fVar7 = DAT_00bf941c * DAT_00bf93e8;
    dVar10 = floor((double)(((*(float *)(in_ECX + 0x33c) - 60.0) * 0.65 +
                            (DAT_00c78dc4 - 338.0) * 0.5) * fVar7 + 0.5));
    dVar11 = floor((double)(((*(float *)(in_ECX + 0x340) - 140.0) * 0.65 + fVar5 * 0.5) * fVar7 +
                           0.5));
    fVar9 = (float)dVar10 / fVar7 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204);
    fVar8 = (float)dVar11 / fVar7 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
    fVar5 = fVar8;
    fVar7 = fVar9;
    FUN_00a0f550();
    local_e4 = fVar7 + 2.0;
    local_e0 = fVar5 + 0.0;
    local_d4 = fVar7 - 2.0;
    local_d0 = fVar5 - 0.0;
    FUN_00a1d710(&local_d4,&local_e4,extraout_ECX,extraout_ECX,0x3f800000);
    FUN_00a0f550();
    local_e4 = fVar9 + 0.0;
    local_e0 = fVar8 + 2.0;
    local_d0 = fVar8 - 2.0;
    local_d4 = fVar9 - 0.0;
    FUN_00a1d710(&local_d4,&local_e4,extraout_ECX_00,extraout_ECX_00,0x3f800000);
  }
  iVar3 = DAT_00c71678;
  if ((*(uint *)(DAT_00c71678 + 0x26544) >> 0xc & 1) != 0) {
    fVar5 = DAT_00c78edc - 182.0;
    fVar7 = DAT_00bf941c * DAT_00bf93e8;
    dVar10 = floor((double)(((*(float *)(in_ECX + 0x33c) - 60.0) * 0.65 +
                            (DAT_00c78dc4 - 338.0) * 0.5) * fVar7 + 0.5));
    dVar11 = floor((double)(((*(float *)(in_ECX + 0x340) - 140.0) * 0.65 + fVar5 * 0.5) * fVar7 +
                           0.5));
    fVar5 = (float)dVar10 / fVar7 + *(float *)(*(int *)(iVar3 + 0x18300) + 0x1204);
    fVar7 = (float)dVar11 / fVar7 + *(float *)(*(int *)(iVar3 + 0x18300) + 0x1208);
    if (*(int *)(in_ECX + 0x184) != 0) {
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80cb8) &&
         (FUN_00aef29d(), DAT_00c80cb8 == -1)) {
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00aef253();
      }
      uVar2 = *(uint *)(in_ECX + 0x184);
      if (((int)uVar2 < 1) || (7 < uVar2)) {
        puVar4 = &DAT_00c80cc0;
      }
      else {
        puVar4 = &DAT_00c80cc0 + uVar2 * 0x14;
      }
      uVar2 = 0;
      iVar1 = *(int *)(in_ECX + 0x178);
      iVar3 = DAT_00c71678;
      if (*(int *)(in_ECX + 0x17c) - iVar1 >> 3 != 0) {
        local_e4 = 1.0;
        local_e0 = 1.0;
        fVar8 = fVar5;
        fVar9 = fVar7;
        do {
          local_d4 = fVar8 + *(float *)(iVar1 + uVar2 * 8) * 0.65;
          local_d0 = *(float *)(iVar1 + 4 + uVar2 * 8) * 0.65 + fVar9;
          FUN_00a10e70(&local_d4,&local_e4,puVar4);
          if ((local_4c + local_38 + local_24 + local_10) * 0.25 != 0.0) {
            FUN_00a140c0();
            FUN_00a11080();
            FUN_00a13750();
            FUN_00a671b0(local_9c,local_78,1,extraout_ECX_01);
            FUN_00a14200();
            fVar8 = fVar5;
            fVar9 = fVar7;
          }
          uVar2 = uVar2 + 1;
          iVar1 = *(int *)(in_ECX + 0x178);
          iVar3 = DAT_00c71678;
        } while (uVar2 < (uint)(*(int *)(in_ECX + 0x17c) - iVar1 >> 3));
      }
    }
  }
  if ((*(uint *)(iVar3 + 0x26544) >> 5 & 1) != 0) {
    fVar5 = DAT_00c78edc - 182.0;
    fVar7 = DAT_00bf941c * DAT_00bf93e8;
    dVar10 = floor((double)(((*(float *)(in_ECX + 0x33c) - 60.0) * 0.65 +
                            (DAT_00c78dc4 - 338.0) * 0.5) * fVar7 + 0.5));
    local_dc = (float)dVar10 / fVar7;
    dVar10 = floor((double)(((*(float *)(in_ECX + 0x340) - 140.0) * 0.65 + fVar5 * 0.5) * fVar7 +
                           0.5));
    local_dc = local_dc + *(float *)(*(int *)(iVar3 + 0x18300) + 0x1204);
    fVar5 = (float)dVar10 / fVar7 + *(float *)(*(int *)(iVar3 + 0x18300) + 0x1208);
    if ((0.0 < *(float *)(in_ECX + 0x370)) && (*(int *)(in_ECX + 0x188) != 0)) {
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80d60) &&
         (FUN_00aef29d(), DAT_00c80d60 == -1)) {
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00a0f550();
        FUN_00aef253();
      }
      uVar2 = *(uint *)(in_ECX + 0x188);
      if (((int)uVar2 < 1) || (4 < uVar2)) {
        puVar4 = &DAT_00c80d68;
      }
      else {
        puVar4 = &DAT_00c80d68 + uVar2 * 0x14;
      }
      fVar7 = *(float *)(in_ECX + 0x370);
      fVar8 = (fVar7 * 6.2831855) / 10.0;
      if (fVar8 <= 2.0) {
        fVar8 = 2.0;
      }
      if (12.0 <= fVar8) {
        fVar8 = 12.0;
      }
      iVar3 = (int)fVar8 * 2;
      if ((*(float *)(in_ECX + 0x374) == DAT_00c3793c) &&
         (*(float *)(in_ECX + 0x378) == DAT_00c37940)) {
        fVar7 = 0.0;
        FUN_0041d540();
        local_c0 = fVar7 * *(float *)(in_ECX + 0x370) * 0.65 + local_dc;
        fVar7 = 0.0;
        FUN_0041d520();
        local_f8 = 1;
        iVar1 = (int)fVar8 << 2;
        if (0 < iVar1) {
          local_bc = fVar7 * *(float *)(in_ECX + 0x370) * 0.65 + fVar5;
          do {
            fVar8 = (((float)local_f8 * 180.0) / (float)iVar3) * 0.017453292;
            fVar7 = fVar8;
            FUN_0041d540();
            fVar7 = fVar7 * *(float *)(in_ECX + 0x370) * 0.65 + local_dc;
            local_e4 = fVar7;
            FUN_0041d520();
            fVar8 = fVar8 * *(float *)(in_ECX + 0x370) * 0.65 + fVar5;
            local_e0 = fVar8;
            FUN_00a1d710(&local_c0,&local_e4,puVar4,puVar4,0x3f800000);
            local_f8 = local_f8 + 1;
            local_c0 = fVar7;
            local_bc = fVar8;
          } while (local_f8 <= iVar1);
          return;
        }
      }
      else {
        local_d8 = *(float *)(in_ECX + 0xec);
        fVar9 = *(float *)(in_ECX + 0x374) * fVar7;
        fVar7 = fVar7 * *(float *)(in_ECX + 0x378);
        fVar8 = fVar9;
        if (fVar9 < fVar7) {
          local_d8 = local_d8 + 90.0;
          fVar8 = fVar7;
          fVar7 = fVar9;
        }
        fVar6 = local_d8 * 0.017453292;
        fVar9 = fVar6;
        FUN_0041d540();
        local_c4 = fVar9 * (fVar8 - fVar7);
        FUN_0041d520();
        fVar6 = fVar6 * (fVar8 - fVar7);
        fVar8 = (local_d8 + 90.0) * 0.017453292;
        local_d8 = fVar8;
        FUN_0041d540();
        local_cc = fVar8 * fVar7;
        FUN_0041d520();
        local_d8 = local_d8 * fVar7;
        local_e4 = (-local_cc + local_c4) * 0.65 + local_dc;
        local_d4 = (-local_cc - local_c4) * 0.65 + local_dc;
        local_e0 = (-local_d8 + fVar6) * 0.65 + fVar5;
        local_d0 = (-local_d8 - fVar6) * 0.65 + fVar5;
        FUN_00a1d710(&local_d4,&local_e4,puVar4,puVar4,0x3f800000);
        fVar7 = (local_cc + local_c4) * 0.65 + local_dc;
        fVar8 = (local_d8 + fVar6) * 0.65 + fVar5;
        local_d4 = (local_cc - local_c4) * 0.65 + local_dc;
        local_d0 = (local_d8 - fVar6) * 0.65 + fVar5;
        local_e4 = fVar7;
        local_e0 = fVar8;
        FUN_00a1d710(&local_d4,&local_e4,puVar4,puVar4,0x3f800000);
        local_b8 = -local_c4;
        local_b4 = -fVar6;
        local_f8 = 1;
        local_e4 = (local_b8 + local_cc) * 0.65 + local_dc;
        if (0 < iVar3) {
          local_ec = -1;
          local_e0 = (local_b4 + local_d8) * 0.65 + fVar5;
          local_d4 = fVar7;
          local_d0 = fVar8;
          do {
            fVar8 = (((float)local_ec * 180.0) / (float)iVar3) * 0.017453292;
            fVar7 = fVar8;
            FUN_0041d540();
            local_c8 = fVar7;
            FUN_0041d520();
            fVar7 = (((float)local_f8 * 180.0) / (float)iVar3) * 0.017453292;
            local_c0 = (fVar8 * local_cc + local_c8 * local_d8 + fVar6) * 0.65 + fVar5;
            local_b0 = ((local_c8 * local_cc - fVar8 * local_d8) + local_c4) * 0.65 + local_dc;
            local_c8 = fVar7;
            local_ac = local_b0;
            local_a8 = local_c0;
            FUN_0041d540();
            FUN_0041d520();
            fVar8 = local_c8 * local_cc;
            local_c8 = ((fVar7 * local_cc - local_c8 * local_d8) + local_b8) * 0.65 + local_dc;
            fVar7 = (fVar7 * local_d8 + fVar8 + local_b4) * 0.65 + fVar5;
            local_a4 = local_c8;
            local_a0 = fVar7;
            FUN_00a1d710(&local_d4,&local_ac,puVar4,puVar4,0x3f800000);
            FUN_00a1d710(&local_e4,&local_a4,puVar4,puVar4,0x3f800000);
            local_d4 = local_b0;
            local_d0 = local_c0;
            local_f8 = local_f8 + 1;
            local_ec = local_ec + -1;
            local_e4 = local_c8;
            local_e0 = fVar7;
          } while (local_f8 <= iVar3);
        }
      }
    }
  }
  return;
}

