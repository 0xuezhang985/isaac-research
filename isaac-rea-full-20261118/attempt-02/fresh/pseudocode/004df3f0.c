/* Static decompiler output; not original source. Address 0x004df3f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004df3f0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  float *pfVar7;
  int *piVar8;
  int *in_ECX;
  uint uVar9;
  uint uVar10;
  float fVar11;
  undefined1 *puVar12;
  float fVar13;
  float fVar14;
  int *local_98;
  undefined4 local_94;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  undefined1 local_6c [4];
  int *local_68;
  undefined1 local_64 [16];
  undefined1 local_54 [24];
  undefined1 local_3c [8];
  char local_34 [4];
  int local_30;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3add;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar3;
  if (in_ECX[0xb] == 10) {
    local_74 = (float)in_ECX[0x2dd];
    if ((local_74 != 1.4013e-45) && (local_74 != 2.8026e-45)) {
      puStack_20 = &stack0xfffffffc;
      if (in_ECX[0x2d9] == 0) {
        if (in_ECX[0xef] == 0) {
          puStack_20 = &stack0xfffffffc;
          (**(code **)(*in_ECX + 0x28))();
          ExceptionList = local_1c;
          return;
        }
        puStack_20 = &stack0xfffffffc;
        FUN_004071f0(&DAT_00c34e80);
        fVar11 = 1.5707964;
        in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x10000;
        in_ECX[0x5b] = in_ECX[0x5b];
        FUN_0041d540();
        fVar14 = 1.5707964;
        local_68 = (int *)fVar11;
        FUN_0041d520();
        uVar3 = 0;
        local_7c = (float)local_68 * (float)in_ECX[0xcd] - (float)in_ECX[0xce] * fVar14;
        local_68 = (int *)((float)local_68 * (float)in_ECX[0xce] + (float)in_ECX[0xcd] * fVar14);
        do {
          local_8c = *(float *)(in_ECX[0xef] + 0x33c);
          fVar11 = *(float *)(in_ECX[0xef] + 0x340);
          fVar14 = (float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) /
                   6.0;
          local_8c = ((float)in_ECX[0xcf] - local_8c) * fVar14 + local_8c;
          local_88 = ((float)in_ECX[0xd0] - fVar11) * fVar14 + fVar11;
          FUN_004b0f50(&local_8c);
          local_78 = 0;
          local_74 = 0.0;
          FUN_004b0f50(&local_78);
          local_94 = 0xc1a00000;
          local_90 = 0;
          FUN_004b0f50(&local_94);
          if ((uVar3 != 0) && (uVar3 != 6)) {
            iVar4 = FUN_006eef60();
            local_70 = (float)(uVar3 & 1);
            fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 * 4.0;
            if (local_70 == 0.0) {
              puVar12 = &DAT_bf800000;
            }
            else {
              puVar12 = (undefined1 *)0x3f800000;
            }
            uVar9 = in_ECX[0x304] + -3 + in_ECX[0x305];
            uVar10 = uVar9 & 1;
            iVar4 = *(int *)(in_ECX[0x302] + (uVar9 >> 1 & in_ECX[0x303] - 1U) * 4);
            *(float *)(iVar4 + uVar10 * 8) =
                 local_7c * fVar11 * (float)puVar12 + *(float *)(iVar4 + uVar10 * 8);
            *(float *)(iVar4 + 4 + uVar10 * 8) =
                 (float)local_68 * fVar11 * (float)puVar12 + *(float *)(iVar4 + 4 + uVar10 * 8);
            iVar4 = FUN_006eef60();
            fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 * 20.0;
            if (local_70 == 0.0) {
              puVar12 = &DAT_bf800000;
            }
            else {
              puVar12 = (undefined1 *)0x3f800000;
            }
            uVar9 = in_ECX[0x305] + in_ECX[0x304] + -2;
            uVar10 = uVar9 & 1;
            iVar4 = *(int *)(in_ECX[0x302] + (uVar9 >> 1 & in_ECX[0x303] - 1U) * 4);
            *(float *)(iVar4 + uVar10 * 8) =
                 local_7c * fVar11 * (float)puVar12 + *(float *)(iVar4 + uVar10 * 8);
            *(float *)(iVar4 + 4 + uVar10 * 8) =
                 (float)local_68 * fVar11 * (float)puVar12 + *(float *)(iVar4 + 4 + uVar10 * 8);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 7);
        FUN_004b0e40(in_ECX + 0x301);
        in_ECX[0x3c6] = 3;
        in_ECX[0x2d9] = 3;
        in_ECX[0x61] = 0;
        in_ECX[0x62] = 0;
        FUN_0040a6e0(&DAT_00b60544,0);
        in_ECX[0xd6] = (int)((float)in_ECX[0xd6] + 16.0);
      }
      if (*(char *)((int)in_ECX + 0x173) == '\0') {
        ExceptionList = local_1c;
        return;
      }
      local_68 = (int *)0x3;
      do {
        if ((int)local_68 + 2U < (uint)in_ECX[0x305]) {
          local_8c = 0.0;
          uVar3 = in_ECX[0x304] + 2 + (int)local_68;
          local_88 = *(float *)(*(int *)(in_ECX[0x302] + (uVar3 >> 1 & in_ECX[0x303] - 1U) * 4) +
                               (uVar3 & 1) * 8);
          FUN_006d7cf0(&local_8c,in_ECX + 0x79,&DAT_00c7b640);
        }
        local_68 = (int *)((int)local_68 + 3);
      } while (local_68 < 0x15);
      ExceptionList = local_1c;
      return;
    }
    local_88 = (float)CONCAT31(local_88._1_3_,local_74 == 2.8026e-45);
    local_68 = in_ECX;
    puStack_20 = &stack0xfffffffc;
    if (local_74 != 2.8026e-45) {
      if (in_ECX[0xef] == 0) {
        puStack_20 = &stack0xfffffffc;
        uVar5 = FUN_00435c70();
        (**(code **)(*in_ECX + 0x24))(uVar5);
        ExceptionList = local_1c;
        return;
      }
      iVar4 = in_ECX[0xf1];
      puStack_20 = &stack0xfffffffc;
      if (iVar4 != 0) {
        fVar11 = *(float *)(iVar4 + 0x340);
        in_ECX[0xd8] = (int)(*(float *)(iVar4 + 0x33c) - (float)in_ECX[0xcf]);
        in_ECX[0xd9] = (int)(fVar11 - (float)in_ECX[0xd0]);
        puStack_20 = &stack0xfffffffc;
        cVar2 = FUN_006ac6c0();
        if (cVar2 == '\0') {
          iVar4 = -0x3ee00000;
        }
        else {
          iVar4 = -0x3e600000;
        }
        in_ECX[0xd4] = iVar4;
      }
      local_70 = 4.2039e-45;
      local_90 = *(undefined4 *)(DAT_00c71678 + 0x18300);
      do {
        if (in_ECX[0xf1] != 0) break;
        local_98 = (int *)in_ECX[0x304];
        uVar3 = (int)local_70 + (int)local_98 & 1;
        iVar4 = *(int *)(in_ECX[0x302] +
                        (in_ECX[0x303] - 1U & (uint)((int)local_70 + (int)local_98) >> 1) * 4);
        local_84 = *(float *)(iVar4 + uVar3 * 8) - (float)in_ECX[0xcf];
        local_80 = *(float *)(iVar4 + 4 + uVar3 * 8) - (float)in_ECX[0xd0];
        FUN_006a9ba0(local_64,&local_84);
        FUN_0041ab50(local_34,local_64,0x20);
        local_14 = 0;
        uVar3 = 0;
        if (local_28 != 0) {
          do {
            local_98 = *(int **)(local_30 + uVar3 * 4);
            if (local_98[10] == 1) {
              local_7c = 1.079e-43;
              FUN_00956780();
              FUN_0092dc30(local_7c,0x3f000000,2,0,0x3f800000,0);
              FUN_00703670(6);
              piVar8 = local_98;
              local_98[0xd8] = DAT_00c7b640;
              local_98[0xd9] = DAT_00c7b644;
              if (in_ECX[0xf1] != 0) {
                local_98 = in_ECX + 0xf1;
                FUN_004cf210(&local_98);
              }
              in_ECX[0xf1] = (int)piVar8;
              FUN_004cdcf0(in_ECX + 0xf1);
              break;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < local_28);
        }
        if (local_34[0] == '\0') {
          local_14 = 1;
          FUN_00a648b0(0,0);
        }
        local_14 = 0xffffffff;
        local_70 = (float)((int)local_70 + 3);
      } while ((uint)local_70 < 0x15);
    }
    fVar11 = local_74;
    if (in_ECX[0xf1] == 0) {
      if (local_74 == 2.8026e-45) {
        fVar14 = (float)in_ECX[0xe7] * -0.5;
      }
      else {
        fVar14 = 0.0;
      }
      local_74 = (fVar14 + (float)in_ECX[0xe9]) / 15.0;
      fVar14 = (local_74 + local_74) - 1.0;
      FUN_004e4690();
      fVar14 = (1.0 - fVar14) * 200.0;
      if ((0.0 < local_74) && (fVar14 <= 0.0)) {
        if (fVar11 == 2.8026e-45) {
          ExceptionList = local_1c;
          return;
        }
        (**(code **)(*in_ECX + 0x28))();
        ExceptionList = local_1c;
        return;
      }
      iVar4 = in_ECX[0xef];
      if (iVar4 != 0) {
        fVar13 = *(float *)(iVar4 + 0x33c);
        in_ECX[0xd0] = (int)(fVar14 * (float)in_ECX[0xce] + *(float *)(iVar4 + 0x340));
        in_ECX[0xcf] = (int)(fVar14 * (float)in_ECX[0xcd] + fVar13);
        if ((0.5 < local_74) && (fVar11 != 2.8026e-45)) {
          uVar3 = in_ECX[0x304];
          fVar11 = *(float *)(in_ECX[0xef] + 0x340);
          iVar4 = *(int *)(in_ECX[0x302] + (uVar3 >> 1 & in_ECX[0x303] - 1U) * 4);
          fVar14 = (float)local_68[0xe7];
          fVar13 = *(float *)(iVar4 + 4 + (uVar3 & 1) * 8);
          uVar9 = uVar3 + 1 & 1;
          iVar1 = *(int *)(local_68[0x302] + (local_68[0x303] - 1U & uVar3 + 1 >> 1) * 4);
          *(float *)(iVar1 + uVar9 * 8) =
               (*(float *)(in_ECX[0xef] + 0x33c) - *(float *)(iVar4 + (uVar3 & 1) * 8)) * 0.2 *
               fVar14 + *(float *)(iVar1 + uVar9 * 8);
          *(float *)(iVar1 + 4 + uVar9 * 8) =
               (fVar11 - fVar13) * 0.2 * fVar14 + *(float *)(iVar1 + 4 + uVar9 * 8);
          fVar11 = *(float *)(local_68[0xef] + 0x340);
          uVar3 = local_68[0x304] + 3;
          uVar9 = local_68[0x304] + 4;
          uVar10 = uVar3 & 1;
          iVar4 = *(int *)(local_68[0x302] + (local_68[0x303] - 1U & uVar3 >> 1) * 4);
          fVar14 = (float)local_68[0xe7];
          fVar13 = *(float *)(iVar4 + 4 + uVar10 * 8);
          uVar3 = uVar9 & 1;
          iVar1 = *(int *)(local_68[0x302] + (local_68[0x303] - 1U & uVar9 >> 1) * 4);
          *(float *)(iVar1 + uVar3 * 8) =
               (*(float *)(local_68[0xef] + 0x33c) - *(float *)(iVar4 + uVar10 * 8)) * 0.2 * fVar14
               + *(float *)(iVar1 + uVar3 * 8);
          *(float *)(iVar1 + 4 + uVar3 * 8) =
               (fVar11 - fVar13) * 0.2 * fVar14 + *(float *)(iVar1 + 4 + uVar3 * 8);
          uVar3 = local_68[0x304] + 6;
          fVar11 = *(float *)(local_68[0xef] + 0x340);
          uVar9 = local_68[0x304] + 7;
          uVar10 = uVar3 & 1;
          iVar4 = *(int *)(local_68[0x302] + (uVar3 >> 1 & local_68[0x303] - 1U) * 4);
          uVar3 = uVar9 & 1;
          fVar14 = (float)local_68[0xe7];
          fVar13 = *(float *)(iVar4 + 4 + uVar10 * 8);
          iVar1 = *(int *)(local_68[0x302] + (uVar9 >> 1 & local_68[0x303] - 1U) * 4);
          *(float *)(iVar1 + uVar3 * 8) =
               (*(float *)(local_68[0xef] + 0x33c) - *(float *)(iVar4 + uVar10 * 8)) * 0.2 * fVar14
               + *(float *)(iVar1 + uVar3 * 8);
          *(float *)(iVar1 + 4 + uVar3 * 8) =
               (fVar11 - fVar13) * 0.2 * fVar14 + *(float *)(iVar1 + 4 + uVar3 * 8);
          fVar11 = *(float *)(local_68[0xef] + 0x340);
          uVar3 = local_68[0x304] + 9;
          uVar9 = local_68[0x304] + 10;
          uVar10 = uVar3 & 1;
          iVar4 = *(int *)(local_68[0x302] + (local_68[0x303] - 1U & uVar3 >> 1) * 4);
          uVar3 = uVar9 & 1;
          fVar14 = (float)local_68[0xe7];
          fVar13 = *(float *)(iVar4 + 4 + uVar10 * 8);
          iVar1 = *(int *)(local_68[0x302] + (uVar9 >> 1 & local_68[0x303] - 1U) * 4);
          *(float *)(iVar1 + uVar3 * 8) =
               (*(float *)(local_68[0xef] + 0x33c) - *(float *)(iVar4 + uVar10 * 8)) * 0.2 * fVar14
               + *(float *)(iVar1 + uVar3 * 8);
          *(float *)(iVar1 + 4 + uVar3 * 8) =
               (fVar11 - fVar13) * 0.2 * fVar14 + *(float *)(iVar1 + 4 + uVar3 * 8);
          fVar11 = *(float *)(local_68[0xef] + 0x340);
          uVar3 = local_68[0x304] + 0xc;
          uVar10 = uVar3 & 1;
          iVar4 = *(int *)(local_68[0x302] + (uVar3 >> 1 & local_68[0x303] - 1U) * 4);
          fVar14 = *(float *)(iVar4 + 4 + uVar10 * 8);
          uVar3 = local_68[0x304] + 0xd;
          uVar9 = uVar3 & 1;
          fVar13 = (float)local_68[0xe7];
          iVar1 = *(int *)(local_68[0x302] + (uVar3 >> 1 & local_68[0x303] - 1U) * 4);
          *(float *)(iVar1 + uVar9 * 8) =
               (*(float *)(local_68[0xef] + 0x33c) - *(float *)(iVar4 + uVar10 * 8)) * 0.2 * fVar13
               + *(float *)(iVar1 + uVar9 * 8);
          *(float *)(iVar1 + 4 + uVar9 * 8) =
               (fVar11 - fVar14) * 0.2 * fVar13 + *(float *)(iVar1 + 4 + uVar9 * 8);
          fVar11 = *(float *)(local_68[0xef] + 0x340);
          uVar3 = local_68[0x304] + 0xf;
          uVar10 = uVar3 & 1;
          uVar9 = local_68[0x304] + 0x10;
          iVar4 = *(int *)(local_68[0x302] + (uVar3 >> 1 & local_68[0x303] - 1U) * 4);
          fVar14 = (float)local_68[0xe7];
          fVar13 = *(float *)(iVar4 + 4 + uVar10 * 8);
          uVar3 = uVar9 & 1;
          iVar1 = *(int *)(local_68[0x302] + (uVar9 >> 1 & local_68[0x303] - 1U) * 4);
          *(float *)(iVar1 + uVar3 * 8) =
               (*(float *)(local_68[0xef] + 0x33c) - *(float *)(iVar4 + uVar10 * 8)) * 0.2 * fVar14
               + *(float *)(iVar1 + uVar3 * 8);
          *(float *)(iVar1 + 4 + uVar3 * 8) =
               (fVar11 - fVar13) * 0.2 * fVar14 + *(float *)(iVar1 + 4 + uVar3 * 8);
          in_ECX = local_68;
        }
      }
    }
    iVar4 = in_ECX[0xef];
    if (iVar4 == 0) {
      ExceptionList = local_1c;
      return;
    }
    if (in_ECX[0x305] == 0) {
      ExceptionList = local_1c;
      return;
    }
    uVar5 = *(undefined4 *)(iVar4 + 0x340);
    uVar3 = in_ECX[0x304] & 1;
    iVar1 = *(int *)(in_ECX[0x302] + (in_ECX[0x303] - 1U & (uint)in_ECX[0x304] >> 1) * 4);
    *(undefined4 *)(iVar1 + uVar3 * 8) = *(undefined4 *)(iVar4 + 0x33c);
    *(undefined4 *)(iVar1 + 4 + uVar3 * 8) = uVar5;
    fVar11 = *(float *)(in_ECX[0xef] + 0x364);
    uVar3 = in_ECX[0x304] + 1U & 1;
    iVar4 = *(int *)(in_ECX[0x302] + (in_ECX[0x304] + 1U >> 1 & in_ECX[0x303] - 1U) * 4);
    *(float *)(iVar4 + uVar3 * 8) = *(float *)(in_ECX[0xef] + 0x360) * 0.2;
    *(float *)(iVar4 + 4 + uVar3 * 8) = fVar11 * 0.2;
    uVar3 = in_ECX[0x304] + 2U & 1;
    iVar4 = *(int *)(in_ECX[0x302] + (in_ECX[0x304] + 2U >> 1 & in_ECX[0x303] - 1U) * 4);
    *(undefined4 *)(iVar4 + uVar3 * 8) = 0xc1a00000;
    *(undefined4 *)(iVar4 + 4 + uVar3 * 8) = 0;
    uVar3 = in_ECX[0x305] + in_ECX[0x304] + -3;
    uVar9 = uVar3 & 1;
    iVar4 = *(int *)(in_ECX[0x302] + (uVar3 >> 1 & in_ECX[0x303] - 1U) * 4);
    *(int *)(iVar4 + uVar9 * 8) = in_ECX[0xcf];
    *(int *)(iVar4 + 4 + uVar9 * 8) = in_ECX[0xd0];
    uVar3 = in_ECX[0x305] + in_ECX[0x304] + -2;
    uVar9 = uVar3 & 1;
    iVar4 = *(int *)(in_ECX[0x302] + (uVar3 >> 1 & in_ECX[0x303] - 1U) * 4);
    *(int *)(iVar4 + uVar9 * 8) = in_ECX[0xd8];
    *(int *)(iVar4 + 4 + uVar9 * 8) = in_ECX[0xd9];
    uVar3 = in_ECX[0x305] + in_ECX[0x304] + -1;
    uVar9 = uVar3 & 1;
    iVar4 = *(int *)(in_ECX[0x302] + (uVar3 >> 1 & in_ECX[0x303] - 1U) * 4);
    *(int *)(iVar4 + uVar9 * 8) = in_ECX[0xd4];
    *(undefined4 *)(iVar4 + 4 + uVar9 * 8) = 0;
    FUN_004e8fa0(local_88);
    ExceptionList = local_1c;
    return;
  }
  pfVar7 = (float *)(in_ECX + 0x2ec);
  fVar11 = 0.8;
  iVar4 = 0;
  puVar12 = &stack0xfffffffc;
  if (in_ECX[0x2d9] != 0) {
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    FUN_004cdd80(in_ECX + 0xcf,900);
    iVar4 = in_ECX[0x2d9];
    puVar12 = puStack_20;
  }
  puStack_20 = puVar12;
  switch(iVar4) {
  case 0:
    in_ECX[0x2d9] = 3;
    FUN_004071f0(&DAT_00c34e80);
    break;
  case 3:
    FUN_0040c340("WalkHori");
    local_14 = 2;
    FUN_0040c340("WalkHori");
    local_14 = CONCAT31(local_14._1_3_,3);
    FUN_006c1330(local_3c,local_54,0x3dcccccd);
    FUN_0040d040();
    local_14 = 0xffffffff;
    FUN_0040d040();
    FUN_007e5340(0x3f333333,0);
    cVar2 = FUN_006ac710(3,in_ECX[8]);
    if (cVar2 != '\0') {
      iVar4 = FUN_006be840();
      local_74 = *(float *)(iVar4 + 0x33c) - (float)in_ECX[0xcf];
      local_88 = *(float *)(iVar4 + 0x340) - (float)in_ECX[0xd0];
      if (30.0 <= ABS(local_74)) {
        if (30.0 <= ABS(local_88)) break;
        fVar11 = local_88 * local_88 + local_74 * local_74;
        FUN_00435a50();
        if (300.0 <= fVar11) break;
      }
      in_ECX[0x2d9] = 8;
      *pfVar7 = local_74;
      in_ECX[0x2ed] = (int)local_88;
    }
    break;
  case 7:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * fVar11);
    if (ABS((float)in_ECX[0x2ed]) <= ABS(*pfVar7)) {
      FUN_0040a380("PullHoriz",0);
      *(bool *)(in_ECX + 0x52) = *pfVar7 <= 0.0 && *pfVar7 != 0.0;
    }
    else {
      pcVar6 = "PullUp";
      if (0.0 <= (float)in_ECX[0x2ed]) {
        pcVar6 = "PullDown";
      }
      FUN_0040a380(pcVar6,0);
    }
    fVar11 = 10.0;
    if (10.0 <= (float)in_ECX[0x30d] - 0.33) {
      fVar11 = (float)in_ECX[0x30d] - 0.33;
    }
    in_ECX[0x30d] = (int)fVar11;
    iVar4 = FUN_004567e0();
    if (iVar4 != 0) {
      fVar11 = ((float)in_ECX[0x30d] - 0.0) / 160.0;
      if (fVar11 <= 0.0) {
        fVar11 = 0.0;
      }
      if (1.0 <= fVar11) {
        fVar11 = 1.0;
      }
      local_88 = fVar11 * 6.0 + 0.0;
      iVar4 = FUN_004567e0();
      *(float *)(iVar4 + 0xc34) = local_88;
      iVar4 = FUN_004567e0();
      *(undefined4 *)(iVar4 + 0x34c) = 0;
      *(undefined4 *)(iVar4 + 0x350) = 0xc1c00000;
      break;
    }
    goto LAB_004e04a8;
  case 8:
    if (ABS((float)in_ECX[0x2ed]) <= ABS(*pfVar7)) {
      FUN_0040a380("Attack01Horiz",0);
      *(bool *)(in_ECX + 0x52) = *pfVar7 <= 0.0 && *pfVar7 != 0.0;
    }
    else {
      pcVar6 = "Attack01Up";
      if (0.0 <= (float)in_ECX[0x2ed]) {
        pcVar6 = "Attack01Down";
      }
      FUN_0040a380(pcVar6,0);
    }
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      iVar4 = FUN_006be840();
      fVar11 = (float)in_ECX[0xd0] - *(float *)(iVar4 + 0x340);
      fVar14 = (float)in_ECX[0xcf] - *(float *)(iVar4 + 0x33c);
      fVar11 = fVar11 * fVar11 + fVar14 * fVar14;
      FUN_00435a50();
      fVar11 = fVar11 * 0.1;
      FUN_0067f170();
      local_84 = (fVar11 * *(float *)(iVar4 + 0x360) + *(float *)(iVar4 + 0x33c)) -
                 (float)in_ECX[0xcf];
      local_80 = (fVar11 * *(float *)(iVar4 + 0x364) + *(float *)(iVar4 + 0x340)) -
                 (float)in_ECX[0xd0];
      FUN_00a10030(&local_78);
      FUN_00499d60();
      local_70 = local_88 * 57.295776;
      fVar11 = local_74;
      FUN_00499d60();
      fVar11 = fVar11 * 57.295776 - local_70;
      FUN_00682740();
      if (fVar11 <= -50.0) {
        fVar11 = -50.0;
      }
      if (50.0 <= fVar11) {
        fVar11 = 50.0;
      }
      fVar14 = (fVar11 + local_70) * 0.017453292;
      local_88 = fVar14;
      FUN_0041d540();
      fVar11 = local_88;
      local_70 = fVar14;
      FUN_0041d520();
      local_7c = fVar11;
      uVar5 = FUN_006eef60();
      local_84 = local_70 * 10.0 + (float)in_ECX[0xcf];
      local_80 = local_7c * 10.0 + (float)in_ECX[0xd0];
      piVar8 = (int *)FUN_00428b20(0x361,10,&local_84,&DAT_00c7b640,in_ECX,0,uVar5);
      FUN_006a92a0(in_ECX);
      piVar8[0xcd] = (int)local_70;
      piVar8[0xce] = (int)local_7c;
      FUN_006a92e0(piVar8);
      (**(code **)(*piVar8 + 0xc))();
      FUN_006b6470(0xe2,2,0,0x3f800000);
      in_ECX[0x30d] = 0x43200000;
    }
    cVar2 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar2 == '\0') break;
LAB_004e04a8:
    in_ECX[0x2d9] = 3;
  }
  iVar4 = FUN_004567e0(uVar3);
  if ((iVar4 != 0) && (local_90 = *(int *)(iVar4 + 0x3c4), local_90 != 0)) {
    in_ECX[0x2d9] = 7;
    local_7c = (float)in_ECX[0xd0] - *(float *)(local_90 + 0x340);
    local_70 = (float)in_ECX[0xcf] - *(float *)(local_90 + 0x33c);
    fVar13 = local_7c * local_7c + local_70 * local_70;
    FUN_00435a50();
    fVar11 = local_70;
    fVar14 = local_7c;
    if (0.0 < fVar13) {
      fVar14 = local_7c * (1.0 / fVar13);
      fVar11 = local_70 * (1.0 / fVar13);
    }
    local_74 = 0.0;
    local_88 = fVar13 - (float)in_ECX[0x30d];
    pfVar7 = &local_88;
    if (fVar13 - (float)in_ECX[0x30d] <= 0.0) {
      pfVar7 = &local_74;
    }
    fVar11 = *pfVar7 * fVar11 * 0.14;
    fVar14 = *pfVar7 * fVar14 * 0.14;
    in_ECX[0xd8] = (int)((float)in_ECX[0xd8] - fVar11 * 0.25 * (float)in_ECX[0xe7]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xd9] - fVar14 * 0.25 * (float)in_ECX[0xe7]);
    *(float *)(local_90 + 0x360) =
         fVar11 * *(float *)(local_90 + 0x39c) + *(float *)(local_90 + 0x360);
    *(float *)(local_90 + 0x364) =
         fVar14 * *(float *)(local_90 + 0x39c) + *(float *)(local_90 + 0x364);
    local_84 = *(float *)(local_90 + 0x33c) - (float)in_ECX[0xcf];
    local_80 = *(float *)(local_90 + 0x340) - (float)in_ECX[0xd0];
    piVar8 = (int *)FUN_00a10030(local_6c);
    in_ECX[0x2ec] = *piVar8;
    in_ECX[0x2ed] = piVar8[1];
  }
  ExceptionList = local_1c;
  return;
}

