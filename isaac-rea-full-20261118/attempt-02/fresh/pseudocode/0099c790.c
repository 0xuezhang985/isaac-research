/* Static decompiler output; not original source. Address 0x0099c790 */

void FUN_0099c790(int param_1,int *param_2)

{
  float *pfVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined1 *puVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *in_ECX;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *in_XMM0_Da;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  float fVar22;
  int *local_c0;
  int *local_bc;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  int *local_a8;
  int *local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int iStack_8c;
  float fStack_88;
  int *piStack_84;
  int *local_7c;
  float fStack_78;
  int *piStack_74;
  int *piStack_70;
  int *local_6c;
  int *piStack_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *local_4c;
  int *piStack_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined4 *local_30;
  int *local_2c;
  char local_25;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0d97d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  pfVar1 = (float *)in_ECX[0x13];
  piVar21 = in_ECX + 0x12;
  iVar11 = (int)pfVar1 - *piVar21 >> 0x1f;
  local_a8 = piVar21;
  local_30 = in_ECX;
  puVar5 = &stack0xfffffffc;
  if (((int)pfVar1 - *piVar21) / 0x18 + iVar11 == iVar11) {
    local_7c = (int *)in_ECX[1];
    fStack_78 = (float)in_ECX[2];
    local_6c = (int *)(((float)local_7c + (float)in_ECX[3]) * 0.5);
    piStack_68 = (int *)((fStack_78 + (float)in_ECX[4]) * 0.5);
    if (pfVar1 == (float *)in_ECX[0x14]) {
      piStack_74 = local_7c;
      piStack_70 = (int *)fStack_78;
      FUN_009a17b0(pfVar1,&local_7c);
    }
    else {
      *pfVar1 = (float)local_7c;
      pfVar1[1] = fStack_78;
      pfVar1[2] = (float)local_7c;
      pfVar1[3] = fStack_78;
      *(ulonglong *)(pfVar1 + 4) = CONCAT44(piStack_68,local_6c);
      in_ECX[0x13] = in_ECX[0x13] + 0x18;
      puStack_20 = &stack0xfffffffc;
    }
    in_XMM0_Da = (int *)in_ECX[3];
    fStack_78 = (float)in_ECX[4];
    pfVar1 = (float *)in_ECX[0x13];
    piStack_74 = (int *)(((float)in_XMM0_Da + (float)in_ECX[1]) * 0.5);
    piStack_70 = (int *)((fStack_78 + (float)in_ECX[2]) * 0.5);
    local_7c = in_XMM0_Da;
    if (pfVar1 == (float *)in_ECX[0x14]) {
      piVar12 = piStack_70;
      local_6c = in_XMM0_Da;
      piStack_68 = (int *)fStack_78;
      FUN_009a17b0(pfVar1,&local_7c);
      in_XMM0_Da = piVar12;
      puVar5 = puStack_20;
    }
    else {
      *pfVar1 = (float)in_XMM0_Da;
      pfVar1[1] = fStack_78;
      pfVar1[2] = (float)piStack_74;
      pfVar1[3] = (float)piStack_70;
      pfVar1[4] = (float)in_XMM0_Da;
      pfVar1[5] = fStack_78;
      in_ECX[0x13] = in_ECX[0x13] + 0x18;
      puVar5 = puStack_20;
    }
  }
  puStack_20 = puVar5;
  piVar12 = (int *)0x0;
  piStack_70 = (int *)0x0;
  local_60 = (int *)0x0;
  local_6c = (int *)0x0;
  local_94 = (int *)0x0;
  piStack_68 = (int *)0x0;
  local_14 = 0;
  piVar8 = local_60;
  if ((param_1 != 0) &&
     (local_2c = *(int **)(DAT_00c71678 + 0x18300), *(int *)((int)local_2c + 0x1264) != 0)) {
    uVar13 = 0;
    do {
      local_44 = *(int **)(*(int *)((int)local_2c + 0x125c) + uVar13 * 4);
      local_24 = local_44;
      cVar6 = FUN_006ac560(0);
      if ((((cVar6 == '\0') || ((local_44[0x5a] & 0x20000010U) != 0)) || (local_44 == param_2)) ||
         ((param_1 == 4 && (local_44[10] == param_2[10])))) {
        local_25 = '\0';
      }
      else {
        local_25 = '\x01';
      }
      if (((*(int *)(DAT_00c71678 + 0x26614) < 2) || (local_44[10] != 3)) ||
         ((local_44[0xb] != 0x43 || (cVar6 = FUN_006a8fa0(param_2[0xf2]), cVar6 != '\0')))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      piVar21 = local_44;
      if ((local_25 != '\0') || (bVar3)) {
        if (piVar12 == local_94) {
          FUN_0042c920(piVar12,&local_24);
          local_94 = piStack_68;
          piVar21 = local_24;
          piVar12 = local_6c;
        }
        else {
          *piVar12 = (int)local_44;
          local_6c = piVar12 + 1;
          piVar12 = local_6c;
        }
      }
      if (((param_1 == 5) && (piVar21[10] == 1)) && (piVar21 != param_2)) {
        if (piVar12 == local_94) {
          FUN_0042c920(piVar12,&local_24);
          local_94 = piStack_68;
          piVar12 = local_6c;
        }
        else {
          *piVar12 = (int)piVar21;
          local_6c = piVar12 + 1;
          piVar12 = local_6c;
        }
      }
      uVar13 = uVar13 + 1;
      piVar21 = local_a8;
      piVar8 = piVar12;
    } while (uVar13 < *(uint *)((int)local_2c + 0x1264));
  }
  local_60 = piVar8;
  piVar12 = local_60;
  local_2c = (int *)*local_30;
  if (local_2c != (int *)0x0) {
    in_XMM0_Da = (int *)local_2c[0x10a];
    iStack_8c = local_2c[0x10b];
    fStack_88 = (float)local_2c[0x10c];
    piStack_84 = (int *)local_2c[0x10d];
    local_90 = in_XMM0_Da;
    piVar8 = (int *)FUN_00417170(&DAT_00c34b70,uVar7);
    if ((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) {
      local_3c = (int *)local_2c[0xcd];
      local_44 = (int *)local_2c[0xce];
      iVar11 = local_2c[0xf2];
      if ((iVar11 == 0) || (*(int *)(iVar11 + 0x28) != 1)) {
        iVar11 = 0;
      }
      else {
        iVar2 = *(int *)(iVar11 + 0x140c);
        if (iVar2 != 0) {
          local_3c = *(int **)(iVar2 + 0x33c);
          local_44 = *(int **)(iVar2 + 0x340);
        }
      }
      local_c0 = local_3c;
      local_bc = local_44;
      if (((float)local_3c != (float)DAT_00c7b640) ||
         (in_XMM0_Da = local_3c, (float)local_44 != (float)DAT_00c7b644)) {
        if (iVar11 == 0) {
          local_24 = (int *)((float)local_3c - (float)local_30[1]);
          local_2c = (int *)((float)local_30[3] - (float)local_30[1]);
          piStack_84 = (int *)((float)local_30[4] - (float)local_30[2]);
          local_38 = (int *)((float)local_44 - (float)local_30[2]);
          piVar8 = (int *)((float)piStack_84 * (float)piStack_84 + (float)local_2c * (float)local_2c
                          );
          FUN_00435a50();
          if (0.0 < (float)piVar8) {
            fVar16 = (float)local_38 * (float)local_38 + (float)local_24 * (float)local_24;
            local_34 = piVar8;
            FUN_00435a50();
            local_2c = (int *)((float)local_2c * (fVar16 / (float)local_34));
            piStack_84 = (int *)((float)piStack_84 * (fVar16 / (float)local_34));
          }
          fVar16 = (float)local_30[1];
          fVar18 = (float)local_30[2];
          fVar20 = (fVar16 + (float)local_2c) - fVar16;
          fVar22 = (fVar18 + (float)piStack_84) - fVar18;
          fVar19 = fVar20 * 0.333 + fVar16;
          fVar17 = fVar22 * 0.333 + fVar18;
          local_34 = (int *)((((float)local_24 * 0.333 + fVar16) - fVar19) * 0.333 + fVar19);
          local_2c = (int *)((((float)local_38 * 0.333 + fVar18) - fVar17) * 0.333 + fVar17);
          fVar19 = fVar20 * 0.666 + fVar16;
          fVar17 = fVar22 * 0.666 + fVar18;
          local_24 = (int *)((((float)local_24 * 0.666 + fVar16) - fVar19) * 0.666 + fVar19);
          local_38 = (int *)((((float)local_38 * 0.666 + fVar18) - fVar17) * 0.666 + fVar17);
          fStack_88 = (float)local_3c - (float)local_24;
          piStack_84 = (int *)((float)local_44 - (float)local_38);
          puVar9 = (undefined4 *)
                   FUN_0096fd60(&local_a4,&local_c0,&fStack_88,&DAT_00c7b640,0,0x41a00000);
          local_30[3] = *puVar9;
          local_30[4] = puVar9[1];
          puVar9 = (undefined4 *)*piVar21;
          piVar21[1] = (int)puVar9;
          piStack_58 = (int *)local_30[2];
          local_5c = (int *)local_30[1];
          local_4c = local_34;
          piStack_48 = local_2c;
          if (puVar9 == (undefined4 *)piVar21[2]) {
            piStack_54 = local_5c;
            piStack_50 = piStack_58;
            FUN_009a17b0(puVar9,&local_5c);
            puVar9 = (undefined4 *)local_30[0x13];
          }
          else {
            *puVar9 = local_5c;
            puVar9[1] = piStack_58;
            puVar9[2] = local_5c;
            puVar9[3] = piStack_58;
            *(ulonglong *)(puVar9 + 4) = CONCAT44(local_2c,local_34);
            piVar21[1] = piVar21[1] + 0x18;
            puVar9 = (undefined4 *)piVar21[1];
          }
          piStack_54 = local_24;
          local_5c = local_3c;
          local_4c = (int *)(((float)local_30[3] - (float)local_3c) * 0.333 + (float)local_3c);
          piStack_58 = local_44;
          piStack_50 = local_38;
          piStack_48 = (int *)(((float)local_30[4] - (float)local_44) * 0.333 + (float)local_44);
          if (puVar9 == (undefined4 *)piVar21[2]) {
            FUN_009a17b0(puVar9,&local_5c);
          }
          else {
            *puVar9 = local_3c;
            puVar9[1] = local_44;
            puVar9[2] = local_24;
            puVar9[3] = local_38;
            *(ulonglong *)(puVar9 + 4) = CONCAT44(piStack_48,local_4c);
            piVar21[1] = piVar21[1] + 0x18;
          }
          local_5c = (int *)local_30[3];
          piStack_58 = (int *)local_30[4];
          piStack_54 = (int *)(((float)local_5c - (float)local_3c) * 0.666 + (float)local_3c);
          in_XMM0_Da = (int *)(((float)piStack_58 - (float)local_44) * 0.666 + (float)local_44);
          piStack_50 = in_XMM0_Da;
          local_4c = local_5c;
          piStack_48 = piStack_58;
          FUN_009a1770(&local_5c);
        }
        else {
          local_98 = (int *)((piVar21[1] - *piVar21) / 0x18);
          iVar11 = (int)local_98 * 0x18;
          if (local_98 < 2) {
            local_38 = (int *)local_30[1];
            local_24 = (int *)local_30[2];
            if (local_98 == (int *)0x0) {
              puVar9 = local_30 + 3;
            }
            else {
              puVar9 = (undefined4 *)(*piVar21 + -0x18 + iVar11);
            }
          }
          else {
            iVar2 = *piVar21;
            local_38 = *(int **)(iVar2 + -0x30 + iVar11);
            local_24 = *(int **)(iVar2 + -0x2c + iVar11);
            puVar9 = (undefined4 *)(iVar2 + -0x18 + iVar11);
          }
          local_bc = (int *)*puVar9;
          local_2c = (int *)puVar9[1];
          local_b0 = (float)local_3c - (float)local_38;
          local_b4 = (float)local_44 - (float)local_24;
          fVar16 = local_b0 * local_b0 + local_b4 * local_b4;
          FUN_00435a50();
          if (0.0 < fVar16) {
            local_b0 = (1.0 / fVar16) * local_b0;
            local_b4 = local_b4 * (1.0 / fVar16);
          }
          local_a0 = (int *)((float)local_bc - (float)local_3c);
          piStack_84 = (int *)((float)local_2c - (float)local_44);
          fVar16 = (float)local_a0 * (float)local_a0 + (float)piStack_84 * (float)piStack_84;
          FUN_00435a50();
          if (0.0 < fVar16) {
            local_a0 = (int *)((float)local_a0 * (1.0 / fVar16));
            piStack_84 = (int *)((float)piStack_84 * (1.0 / fVar16));
          }
          local_64 = (int *)((float)local_bc - (float)local_38);
          local_40 = (int *)((float)local_2c - (float)local_24);
          fVar16 = (float)local_64 * (float)local_64 + (float)local_40 * (float)local_40;
          FUN_00435a50();
          if (0.0 < fVar16) {
            local_64 = (int *)((float)local_64 * (1.0 / fVar16));
            local_40 = (int *)((float)local_40 * (1.0 / fVar16));
          }
          if (1 < local_98) {
            local_30[0x13] = local_30[0x13] + -0x18;
          }
          if (*piVar21 == piVar21[1]) {
            local_98 = (int *)((float)local_64 * 50.0);
            piStack_48 = (int *)((float)local_40 * 50.0 + (float)local_24);
            local_5c = local_38;
            local_4c = (int *)((float)local_98 + (float)local_38);
            piStack_58 = local_24;
            piStack_54 = local_38;
            piStack_50 = local_24;
            FUN_009a1770(&local_5c);
          }
          else {
            local_98 = (int *)((float)local_64 * 50.0);
          }
          piVar8 = (int *)0x3fc90fdb;
          FUN_0041d540();
          fVar16 = 1.5707964;
          local_34 = piVar8;
          FUN_0041d520();
          pfVar1 = (float *)piVar21[1];
          local_5c = (int *)(((float)local_34 * (float)local_64 - fVar16 * (float)local_40) +
                            (float)local_64 * 35.0 + (float)local_38);
          piStack_58 = (int *)(fVar16 * (float)local_64 + (float)local_34 * (float)local_40 +
                              (float)local_40 * 35.0 + (float)local_24);
          local_4c = (int *)(local_b0 * 50.0 + (float)local_5c);
          local_40 = (int *)((float)local_40 * 50.0);
          piStack_48 = (int *)(local_b4 * 50.0 + (float)piStack_58);
          piStack_54 = (int *)((float)local_5c - (float)local_98);
          piStack_50 = (int *)((float)piStack_58 - (float)local_40);
          if (pfVar1 == (float *)piVar21[2]) {
            FUN_009a17b0(pfVar1,&local_5c);
            puVar9 = (undefined4 *)local_30[0x13];
          }
          else {
            *pfVar1 = (float)local_5c;
            pfVar1[1] = (float)piStack_58;
            pfVar1[2] = (float)piStack_54;
            pfVar1[3] = (float)piStack_50;
            *(ulonglong *)(pfVar1 + 4) = CONCAT44(piStack_48,local_4c);
            piVar21[1] = piVar21[1] + 0x18;
            puVar9 = (undefined4 *)piVar21[1];
          }
          piStack_48 = (int *)((float)local_40 + (float)local_44);
          local_4c = (int *)((float)local_98 + (float)local_3c);
          piStack_50 = (int *)((float)local_44 - (float)local_40);
          local_5c = local_3c;
          piStack_54 = (int *)((float)local_3c - (float)local_98);
          piStack_58 = local_44;
          if (puVar9 == (undefined4 *)piVar21[2]) {
            FUN_009a17b0(puVar9,&local_5c);
            puVar9 = (undefined4 *)local_30[0x13];
          }
          else {
            *puVar9 = local_3c;
            puVar9[1] = local_44;
            puVar9[2] = piStack_54;
            puVar9[3] = piStack_50;
            *(ulonglong *)(puVar9 + 4) = CONCAT44(piStack_48,local_4c);
            piVar21[1] = piVar21[1] + 0x18;
            puVar9 = (undefined4 *)piVar21[1];
          }
          piStack_54 = (int *)((float)local_bc - (float)local_a0 * 50.0);
          local_5c = local_bc;
          piStack_58 = local_2c;
          in_XMM0_Da = (int *)((float)local_2c - (float)piStack_84 * 50.0);
          local_4c = local_bc;
          piStack_48 = local_2c;
          piStack_50 = in_XMM0_Da;
          if (puVar9 == (undefined4 *)piVar21[2]) {
            FUN_009a17b0(puVar9,&local_5c);
            FUN_0099dca0();
          }
          else {
            *puVar9 = local_bc;
            puVar9[1] = local_2c;
            puVar9[2] = piStack_54;
            puVar9[3] = in_XMM0_Da;
            puVar9[4] = local_bc;
            puVar9[5] = local_2c;
            piVar21[1] = piVar21[1] + 0x18;
            piVar8 = local_bc;
            FUN_0099dca0();
            in_XMM0_Da = piVar8;
          }
        }
      }
    }
  }
  if (param_1 == 1) {
    local_44 = (int *)piVar21[1];
    local_24 = (int *)*piVar21;
    if (((int)local_44 - (int)local_24) - 0x30U < 0x18) {
      do {
        piStack_84 = (int *)0x0;
        local_25 = '\0';
        if (((int)local_44 - (int)local_24) / 0x18 == 1) break;
        local_a0 = (int *)0x0;
        piVar12 = local_44;
        do {
          local_44 = piVar12;
          piVar12 = local_a0;
          if (local_25 != '\0') goto LAB_0099d600;
          fVar18 = *(float *)((int)(local_a0 + 6) + (int)local_24) -
                   *(float *)((int)local_a0 + (int)local_24);
          fVar16 = *(float *)((int)(local_a0 + 7) + (int)local_24) -
                   *(float *)((int)(local_a0 + 1) + (int)local_24);
          fVar16 = fVar16 * fVar16 + fVar18 * fVar18;
          if (14400.0 <= fVar16) {
            local_34 = (int *)((int)local_60 - (int)piStack_70 >> 2);
            local_2c = (int *)0x0;
            if (local_34 != (int *)0x0) {
LAB_0099d384:
              local_9c = *(int **)(piStack_70[(int)local_2c] + 0x33c);
              local_98 = *(int **)(piStack_70[(int)local_2c] + 0x340);
              FUN_0099c430((int)piVar12 + *piVar21 + 0x18,0,local_9c);
              piVar4 = DAT_00c7b644;
              piVar8 = DAT_00c7b640;
              if ((float)local_30[5] * (float)local_30[5] <= fVar16) goto LAB_0099d46a;
              iVar11 = *piVar21;
              fVar18 = *(float *)(iVar11 + 4 + (int)piVar12);
              fVar19 = *(float *)(iVar11 + (int)piVar12);
              fVar16 = 0.0;
              if ((((*(float *)(iVar11 + 0x14 + (int)piVar12) - fVar18) * ((float)local_98 - fVar18)
                    + ((float)local_9c - fVar19) *
                      (*(float *)(iVar11 + 0x10 + (int)piVar12) - fVar19) <= 0.0) ||
                  (fVar16 = ((float)local_98 - fVar18) * ((float)local_98 - fVar18) +
                            ((float)local_9c - fVar19) * ((float)local_9c - fVar19),
                  fVar16 <= 6400.0)) ||
                 (fVar16 = (float)local_98 - *(float *)(iVar11 + 0x1c + (int)piVar12),
                 fVar18 = (float)local_9c - *(float *)(iVar11 + 0x18 + (int)piVar12),
                 fVar16 = fVar16 * fVar16 + fVar18 * fVar18, fVar16 <= 6400.0)) goto LAB_0099d46a;
              local_bc = (int *)((int)piVar12 + iVar11 + 0x18);
              piVar15 = (int *)piVar21[1];
              local_5c = local_9c;
              piStack_58 = local_98;
              piStack_54 = DAT_00c7b640;
              piStack_50 = DAT_00c7b644;
              local_4c = DAT_00c7b640;
              piStack_48 = DAT_00c7b644;
              if (piVar15 == (int *)piVar21[2]) {
                FUN_009a17b0(local_bc,&local_5c);
              }
              else if (local_bc == piVar15) {
                *piVar15 = (int)local_9c;
                piVar15[1] = (int)local_98;
                piVar15[2] = (int)piVar8;
                piVar15[3] = (int)piVar4;
                piVar15[4] = (int)piVar8;
                piVar15[5] = (int)piVar4;
                piVar21[1] = piVar21[1] + 0x18;
              }
              else {
                local_34 = piVar15 + -6;
                *piVar15 = piVar15[-6];
                piVar15[1] = piVar15[-5];
                piVar15[2] = piVar15[-4];
                piVar15[3] = piVar15[-3];
                piVar15[4] = piVar15[-2];
                piVar15[5] = piVar15[-1];
                piVar21[1] = piVar21[1] + 0x18;
                if (local_34 != local_bc) {
                  piVar10 = piVar15 + 5;
                  piVar15 = piVar15 + -7;
                  piVar14 = local_34;
                  do {
                    piVar10[-0xb] = piVar15[-5];
                    piVar14 = piVar14 + -6;
                    piVar10[-10] = piVar15[-4];
                    piVar10[-9] = piVar15[-3];
                    piVar10[-8] = piVar15[-2];
                    piVar10[-7] = piVar15[-1];
                    piVar10[-6] = *piVar15;
                    piVar10 = piVar10 + -6;
                    piVar15 = piVar15 + -6;
                    piVar12 = local_a0;
                    piVar21 = local_a8;
                  } while (piVar14 != local_bc);
                }
                *local_bc = (int)local_9c;
                local_bc[1] = (int)local_98;
                local_bc[2] = (int)piVar8;
                local_bc[3] = (int)piVar4;
                local_bc[4] = (int)piVar8;
                local_bc[5] = (int)piVar4;
              }
              piVar8 = piStack_70 + (int)local_2c;
              memmove(piVar8,piVar8 + 1,(int)local_60 - (int)(piVar8 + 1));
              local_6c = local_60 + -1;
              local_25 = '\x01';
              local_60 = local_6c;
              FUN_0099dca0();
            }
          }
LAB_0099d5b3:
          local_24 = (int *)*piVar21;
          local_a0 = piVar12 + 6;
          local_44 = (int *)piVar21[1];
          piStack_84 = (int *)((int)piStack_84 + 1);
          piVar12 = (int *)piVar21[1];
          local_34 = local_24;
        } while (piStack_84 < (int *)(((int)local_44 - (int)local_24) / 0x18 + -1));
        if (local_25 == '\0') break;
LAB_0099d600:
      } while ((uint)(((int)local_44 - (int)local_24) / 0x18) < 6);
    }
    else {
      local_38 = (int *)0x1;
      piStack_84 = (int *)0xffffffff;
      if (1 < ((int)local_44 - (int)local_24) / 0x18 - 1U) {
        local_24 = (int *)0x18;
        do {
          local_34 = (int *)((int)piVar12 - (int)piStack_70 >> 2);
          local_2c = (int *)0x0;
          if (local_34 != (int *)0x0) {
            do {
              local_ac = *(undefined4 *)(piStack_70[(int)local_2c] + 0x33c);
              local_a8 = *(int **)(piStack_70[(int)local_2c] + 0x340);
              FUN_0099c430((int)local_24 + *piVar21 + 0x18,0,local_24);
              if ((float)in_XMM0_Da < (float)local_30[5] * (float)local_30[5]) {
                iVar11 = *piVar21;
                *(undefined4 *)(iVar11 + (int)local_24) = local_ac;
                ((undefined4 *)(iVar11 + (int)local_24))[1] = local_a8;
                piVar8 = piStack_70 + (int)local_2c;
                in_XMM0_Da = local_a8;
                memmove(piVar8,piVar8 + 1,(int)piVar12 - (int)(piVar8 + 1));
                piVar12 = piVar12 + -1;
                local_6c = piVar12;
                if (piStack_84 == (int *)0xffffffff) {
                  piStack_84 = local_38;
                }
                break;
              }
              local_2c = (int *)((int)local_2c + 1);
            } while (local_2c < local_34);
          }
          local_38 = (int *)((int)local_38 + 1);
          local_24 = local_24 + 6;
        } while (local_38 < (int *)((piVar21[1] - *piVar21) / 0x18 + -1));
        if (-1 < (int)piStack_84) {
          FUN_0099dca0();
        }
      }
    }
  }
  else if (param_1 == 4) {
    if ((piVar21[1] - *piVar21) - 0x30U < 0x18) {
      if ((int)piVar12 - (int)piStack_70 >> 2 != 0) {
        local_34 = piStack_70 + 1;
        do {
          local_5c = *(int **)(*piStack_70 + 0x33c);
          piStack_58 = *(int **)(*piStack_70 + 0x340);
          piStack_54 = DAT_00c7b640;
          piStack_50 = DAT_00c7b644;
          local_4c = DAT_00c7b640;
          piStack_48 = DAT_00c7b644;
          FUN_009a1680(&local_a8,*piVar21 + (((local_30[0x13] - *piVar21) / 0x18) * 3 + -3) * 8,
                       &local_5c);
          piVar12 = local_60;
          memmove(piStack_70,local_34,(int)local_60 - (int)local_34);
          local_6c = piVar12 + -1;
          local_60 = local_6c;
        } while ((int)local_6c - (int)piStack_70 >> 2 != 0);
      }
      FUN_0099dca0();
    }
  }
  else if ((param_1 == 5) && (pfVar1 = (float *)*piVar21, (piVar21[1] - (int)pfVar1) - 0x30U < 0x18)
          ) {
    iVar11 = local_30[0x13];
    piVar21 = (int *)(*(float *)(iVar11 + -0x18) - *pfVar1);
    piVar8 = (int *)(*(float *)(iVar11 + -0x14) - pfVar1[1]);
    local_40 = piVar8;
    local_3c = piVar21;
    if (0.01 <= (float)piVar8 * (float)piVar8 + (float)piVar21 * (float)piVar21) {
      FUN_009a1610(&local_34,iVar11 + -0x18);
      local_60 = (int *)((int)piVar12 - (int)piStack_70 >> 2);
      while( true ) {
        piVar4 = local_a8;
        fVar16 = INFINITY;
        piVar12 = (int *)local_30[0x13];
        local_34 = (int *)0x0;
        piStack_84 = piVar12;
        if (local_60 == (int *)0x0) break;
        piVar15 = (int *)0x0;
        piVar10 = piVar15;
        do {
          local_2c = (int *)piStack_70[(int)piVar15];
          fVar19 = (float)piVar12[-5] - (float)local_2c[0xd0];
          fVar18 = (float)piVar12[-6] - (float)local_2c[0xcf];
          fVar18 = fVar19 * fVar19 + fVar18 * fVar18;
          if (fVar16 <= fVar18) {
            local_2c = piVar10;
            fVar18 = fVar16;
          }
          fVar16 = fVar18;
          piVar15 = (int *)((int)piVar15 + 1);
          piVar10 = local_2c;
        } while (piVar15 < local_60);
        if (local_2c == (int *)0x0) break;
        local_24 = (int *)((float)local_2c[0xcf] - (float)piVar12[-6]);
        local_38 = (int *)((float)local_2c[0xd0] - (float)piVar12[-5]);
        fVar16 = (float)piVar21 * (float)piVar21 + (float)piVar8 * (float)piVar8;
        local_64 = piVar21;
        local_2c = piVar8;
        FUN_00435a50();
        if (0.0 < fVar16) {
          local_2c = (int *)((1.0 / fVar16) * (float)local_40);
          local_64 = (int *)((1.0 / fVar16) * (float)local_3c);
        }
        local_34 = local_24;
        piStack_84 = local_38;
        piVar8 = (int *)((float)local_24 * (float)local_24 + (float)local_38 * (float)local_38);
        FUN_00435a50();
        piVar21 = local_34;
        if (0.0 < (float)piVar8) {
          piStack_84 = (int *)((1.0 / (float)piVar8) * (float)local_38);
          piVar21 = (int *)((1.0 / (float)piVar8) * (float)local_24);
        }
        uVar7 = (piVar4[1] - *piVar4) / 0x18;
        local_64 = (int *)(((float)local_64 * (float)piVar21 + (float)local_2c * (float)piStack_84 +
                           1.0) * 0.5);
        if (1 < uVar7) {
          iVar11 = *piVar4;
          local_3c = (int *)(*(float *)(iVar11 + -0x18 + uVar7 * 0x18) -
                            *(float *)(iVar11 + -0x30 + uVar7 * 0x18));
          local_40 = (int *)(*(float *)(iVar11 + -0x14 + uVar7 * 0x18) -
                            *(float *)(iVar11 + -0x2c + uVar7 * 0x18));
        }
        fVar16 = (float)local_3c * (float)local_3c + (float)local_40 * (float)local_40;
        local_bc = piVar8;
        FUN_00435a50();
        if (0.0 < fVar16) {
          local_40 = (int *)((float)local_40 * (1.0 / fVar16));
          local_3c = (int *)((float)local_3c * (1.0 / fVar16));
        }
        piVar8 = local_38;
        piVar21 = local_24;
        if (0.0 < (float)local_bc) {
          piVar8 = (int *)((1.0 / (float)local_bc) * (float)local_38);
          piVar21 = (int *)((1.0 / (float)local_bc) * (float)local_24);
        }
        local_40 = (int *)((float)piVar8 * 0.3 * (float)local_64 + (float)local_40);
        local_3c = (int *)((float)local_3c + (float)piVar21 * 0.3 * (float)local_64);
        fVar16 = (float)local_40 * (float)local_40 + (float)local_3c * (float)local_3c;
        FUN_00435a50();
        piVar8 = DAT_00c7b644;
        piVar21 = DAT_00c7b640;
        if (0.0 < fVar16) {
          local_3c = (int *)((float)local_3c * (1.0 / fVar16));
          local_40 = (int *)((float)local_40 * (1.0 / fVar16));
        }
        puVar9 = (undefined4 *)piVar4[1];
        local_a4 = (int *)((float)local_3c * 40.0 + (float)piVar12[-6]);
        local_a0 = (int *)((float)local_40 * 40.0 + (float)piVar12[-5]);
        piStack_54 = DAT_00c7b640;
        piStack_50 = DAT_00c7b644;
        local_4c = DAT_00c7b640;
        piStack_48 = DAT_00c7b644;
        local_5c = local_a4;
        piStack_58 = local_a0;
        if (puVar9 == (undefined4 *)piVar4[2]) {
          FUN_009a17b0(puVar9,&local_5c);
        }
        else {
          *puVar9 = local_a4;
          puVar9[1] = local_a0;
          puVar9[2] = piVar21;
          puVar9[3] = piVar8;
          *(ulonglong *)(puVar9 + 4) = CONCAT44(piVar8,piVar21);
          piVar4[1] = piVar4[1] + 0x18;
        }
        cVar6 = FUN_00813360(&local_a4,0);
        if ((cVar6 == '\0') ||
           (piVar21 = local_3c, piVar8 = local_40, 0x18 < (uint)((piVar4[1] - *piVar4) / 0x18)))
        break;
      }
      FUN_0099e160();
    }
  }
  if (piStack_70 != (int *)0x0) {
    deallocate(piStack_70,(int)local_94 - (int)piStack_70 >> 2);
  }
  ExceptionList = local_1c;
  return;
LAB_0099d46a:
  local_2c = (int *)((int)local_2c + 1);
  if (local_34 <= local_2c) goto LAB_0099d5b3;
  goto LAB_0099d384;
}

