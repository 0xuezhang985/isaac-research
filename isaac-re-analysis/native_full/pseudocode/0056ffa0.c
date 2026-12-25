/* Static decompiler output; not original source. Address 0x0056ffa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056ffa0(void)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *in_ECX;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 local_98 [8];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  int *local_64;
  int *local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4fe5;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar9 = in_ECX[0x2d9];
  local_54 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  local_24 = uVar5;
  if (in_ECX[0x2dd] == 1) {
    if ((iVar9 == 3) || (iVar9 == 8)) {
      if (**(char **)(DAT_00c71678 + 0x18300) == '\0') {
        iVar12 = -1;
      }
      else {
        iVar12 = *(int *)(DAT_00c71678 + 0x264f8) -
                 *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0);
      }
      in_ECX[0x62] = (uint)(0x2c < iVar12);
    }
    if ((iVar9 != 0x10) && (puStack_20 = &stack0xfffffffc, FUN_00703670(4), in_ECX[0x2d9] != 5)) {
      uVar6 = FUN_006eef60();
      if (uVar6 % 3 == 0) {
        FUN_0081e9d0(&fStack_78,0);
        uVar7 = FUN_006eef60();
        piVar8 = (int *)FUN_00428b20(1000,4,&fStack_78,&DAT_00c7b640,0,
                                     *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18) | 0x20000,
                                     uVar7);
        iVar9 = FUN_006eef60();
        fVar16 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + 0.8;
        fVar15 = fVar16 * DAT_00c3793c;
        piVar8[0x3a] = (int)(fVar16 * DAT_00c37940);
        piVar8[0x39] = (int)fVar15;
        iVar9 = FUN_006eef60();
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        piVar8[0x104] =
             (int)(-200.0 - (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                            2.3283064e-10 * 80.0);
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0;
        (**(code **)(*piVar8 + 0x3c))(&local_50,0xf,0xff,1,1);
        (**(code **)(*piVar8 + 0xc))();
      }
      if (*(int *)(DAT_00c71678 + 0x1830c) == 0) {
        in_ECX[0x2d9] = 5;
        in_ECX[0x104] = 0;
        local_54 = 1.00473e-42;
        FUN_00956780(uVar5);
        FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
        local_54 = 8.09951e-43;
        FUN_00956780();
        FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
        in_ECX[0x62] = 0;
        *(undefined1 *)(in_ECX + 0x30f) = 1;
        cVar4 = FUN_0074efd0();
        if (((cVar4 != '\0') &&
            (iVar9 = *(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10),
            *(int *)(iVar9 + 8) == 1)) && (*(int *)(iVar9 + 0x10) == 10)) {
          uVar6 = 0;
          uVar5 = 0x724;
          iVar9 = DAT_00c71678;
          do {
            uVar6 = uVar6 + 1;
            if (((uVar6 < 9) && (iVar12 = *(int *)(uVar5 + *(int *)(iVar9 + 0x18300)), iVar12 != 0))
               && (((*(uint *)(iVar12 + 0x3a0) >> 5 & 1) != 0 && (*(int *)(iVar12 + 8) != 4)))) {
              FUN_00710d90();
              iVar9 = DAT_00c71678;
            }
            uVar5 = uVar5 + 4;
          } while (uVar5 < 0x744);
        }
      }
    }
  }
  else {
    local_60 = in_ECX;
    switch(iVar9) {
    case 0:
      in_ECX[0x5b] = in_ECX[0x5b] | 8;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0xc4100011;
      in_ECX[0x2d9] = 0x10;
      in_ECX[0x62] = 0;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      puStack_20 = &stack0xfffffffc;
      FUN_0040a6e0("Appear",0);
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = in_ECX[0xd0];
      FUN_0041b4f0(in_ECX);
      in_ECX[0x61] = 0;
      in_ECX[0x3c6] = 1;
      in_ECX[0x2f0] = 0;
      if (in_ECX[0xcb] < 0) {
        FUN_0040a380(&DAT_00b1bc54,0);
        in_ECX[0x5a] = in_ECX[0x5a] & 0xbbffffff;
        in_ECX[0x2d9] = 3;
        in_ECX[0x2f0] = 0x3c;
        in_ECX[0x5b] = in_ECX[0x5b];
        in_ECX[0x62] = 1;
        *(undefined1 *)(in_ECX + 0x30f) = 0;
        in_ECX[0x104] = 0;
      }
      else {
        uVar6 = 0;
        uVar5 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
        if (uVar5 != 0) {
          piVar8 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
          do {
            iVar9 = *piVar8;
            if ((*(int *)(iVar9 + 0x28) == 5) && (*(int *)(iVar9 + 0x2c) == 100)) {
              piVar8 = in_ECX + 0x2fb;
              if (in_ECX[0x2fb] != 0) {
                local_60 = piVar8;
                FUN_004cf210(&local_60);
              }
              *piVar8 = iVar9;
              FUN_004cdcf0(piVar8);
              ExceptionList = local_1c;
              return;
            }
            uVar6 = uVar6 + 1;
            piVar8 = piVar8 + 1;
          } while (uVar6 < uVar5);
        }
      }
      break;
    case 2:
      if (in_ECX[0x2e9] < 1) {
        in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
        in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
        puStack_20 = &stack0xfffffffc;
        cVar4 = FUN_0040b030("Shoot");
        if (cVar4 != '\0') {
          FUN_006d0c60(&local_80,0x21,0xffffffff);
          iVar9 = iStack_7c;
          fVar15 = 0.0;
          local_14 = 1;
          if (fStack_74 != 0.0) {
            do {
              iVar12 = *(int *)(iVar9 + (int)fVar15 * 4);
              if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(iVar12 + 0x28) == 1)) ||
                 (*(int *)(iVar12 + 0x28) - 10U < 0x3de)) {
                FUN_006c0f30(0x21,1,0,0xffffffff);
                *(undefined4 *)(*(int *)(iVar9 + (int)fVar15 * 4) + 0xb64) = 9;
                (**(code **)(**(int **)(iVar9 + (int)fVar15 * 4) + 0xc))();
              }
              fVar15 = (float)((int)fVar15 + 1);
              in_ECX = local_60;
            } while ((uint)fVar15 < (uint)fStack_74);
          }
          local_54 = 1.00053e-42;
          FUN_00956780();
          FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
          local_14 = 0xffffffff;
          FUN_004175b0();
        }
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          FUN_0040a380(&DAT_00b1bc54,0);
          in_ECX[0x5a] = in_ECX[0x5a] & 0xbbffffff;
          in_ECX[0x2d9] = 3;
          in_ECX[0x2f0] = 0x3c;
          in_ECX[0x5b] = in_ECX[0x5b];
          in_ECX[0x62] = 1;
          *(undefined1 *)(in_ECX + 0x30f) = 0;
          fVar15 = (float)DAT_00c71678;
          local_54 = (float)DAT_00c71678;
          local_58 = 0.0;
          *(uint *)(DAT_00c71678 + 0x1839c) = *(uint *)(DAT_00c71678 + 0x1839c) | 0x400000;
          if (0 < *(int *)((int)fVar15 + 0x182cc)) {
            local_5c = 0.0;
            do {
              if (((*(int *)((int)local_5c + 0x20 + (int)fVar15) == 1) &&
                  (puVar10 = *(undefined4 **)((int)local_5c + 0x24 + (int)fVar15),
                  puVar10 != (undefined4 *)0x0)) && ((puVar10[2] == 1 && (puVar10[4] == 0x1e)))) {
                uVar7 = FUN_0082c720(*puVar10,1,puVar10[3] + 1,0xffffffff);
                *(undefined4 *)((int)local_5c + 0x24 + (int)fVar15) = uVar7;
                piVar8 = *(int **)((int)local_5c + 0xa0 + (int)fVar15);
                piVar14 = *(int **)((int)local_5c + 0x9c + (int)fVar15);
                local_60 = piVar8;
                if (piVar14 != piVar8) {
                  do {
                    FUN_004d6ee0();
                    piVar14 = piVar14 + 0x1e;
                  } while (piVar14 != piVar8);
                  piVar14 = *(int **)((int)local_5c + 0x9c + (int)local_54);
                  fVar15 = local_54;
                }
                *(int **)((int)local_5c + 0xa0 + (int)fVar15) = piVar14;
                piVar8 = *(int **)((int)local_5c + 0x8c + (int)fVar15);
                piVar14 = *(int **)((int)local_5c + 0x88 + (int)fVar15);
                local_60 = piVar8;
                if (piVar14 != piVar8) {
                  do {
                    FUN_004d6ee0();
                    piVar14 = piVar14 + 0x1e;
                  } while (piVar14 != piVar8);
                  piVar14 = *(int **)((int)local_5c + 0x88 + (int)local_54);
                  fVar15 = local_54;
                }
                *(int **)((int)local_5c + 0x8c + (int)fVar15) = piVar14;
                puVar10 = *(undefined4 **)((int)local_5c + 0x7c + (int)fVar15);
                local_90 = 0;
                uStack_8c = 0;
                puVar13 = (undefined4 *)
                          ((*(int *)((int)local_5c + 0x80 + (int)fVar15) - (int)puVar10 &
                           0xffffffe0U) + (int)puVar10);
                uStack_88 = 0;
                uStack_84 = 0;
                local_80 = 0x16a9de81;
                iStack_7c = 0;
                fStack_78 = (float)((uint)fStack_78 & 0xffffff00);
                fStack_74 = 2.7443842e-25;
                for (; puVar10 != puVar13; puVar10 = puVar10 + 8) {
                  *puVar10 = 0;
                  puVar10[1] = 0;
                  puVar10[2] = 0;
                  puVar10[3] = 0;
                  puVar10[4] = 0x16a9de81;
                  puVar10[5] = 0;
                  puVar10[6] = fStack_78;
                  puVar10[7] = 0x16a9de81;
                }
                *(undefined4 **)((int)local_5c + 0x80 + (int)fVar15) = puVar13;
                piVar8 = (int *)((int)fVar15 + (int)local_5c + 0x94);
                iVar9 = *piVar8;
                FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                          (piVar8,*(undefined4 *)(iVar9 + 4));
                *(int *)(iVar9 + 4) = iVar9;
                *(int *)iVar9 = iVar9;
                *(int *)(iVar9 + 8) = iVar9;
                piVar8[1] = 0;
                *(undefined4 *)((int)local_5c + 0x54 + (int)local_54) = 0;
                local_54 = (float)DAT_00c71678;
                fVar15 = (float)DAT_00c71678;
              }
              local_58 = (float)((int)local_58 + 1);
              local_5c = (float)((int)local_5c + 0xb8);
            } while ((int)local_58 < *(int *)((int)fVar15 + 0x182cc));
          }
        }
      }
      else {
        iVar9 = in_ECX[0x2e9] + -1;
        in_ECX[0x2e9] = iVar9;
        if (iVar9 < 1) {
          puStack_20 = &stack0xfffffffc;
          cVar4 = FUN_0040a5d0("Appear",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          *(undefined1 *)((int)in_ECX + 0x171) = 1;
          FUN_006d0c60(&local_80,0x21,0xffffffff);
          fVar15 = 0.0;
          local_14 = 0;
          if (fStack_74 != 0.0) {
            do {
              *(undefined1 *)(*(int *)(iStack_7c + (int)fVar15 * 4) + 0x173) = 1;
              (**(code **)(**(int **)(iStack_7c + (int)fVar15 * 4) + 0xc))();
              fVar15 = (float)((int)fVar15 + 1);
            } while ((uint)fVar15 < (uint)fStack_74);
          }
          FUN_004175b0();
        }
      }
      break;
    case 3:
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      puStack_20 = &stack0xfffffffc;
      local_5c = (float)FUN_006be840();
      FUN_006bec40(&local_70,0);
      local_60 = (int *)in_ECX[0xcf];
      local_64 = (int *)(local_70 - (float)local_60);
      fVar15 = (float)local_64 * (float)local_64 +
               (local_6c - (float)in_ECX[0xd0]) * (local_6c - (float)in_ECX[0xd0]);
      FUN_00435a50();
      iVar9 = in_ECX[0x2f0];
      if (0 < iVar9) {
        iVar9 = iVar9 - (int)local_54;
        in_ECX[0x2f0] = iVar9;
      }
      local_54 = (float)in_ECX[0xdb] * 0.8;
      in_ECX[0x2e9] = in_ECX[0x2e9] + ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]);
      in_ECX[0xdb] = (int)local_54;
      fVar17 = *(float *)((int)local_5c + 0x340) - (float)in_ECX[0xd0];
      fVar16 = *(float *)((int)local_5c + 0x33c) - (float)local_60;
      fVar16 = fVar17 * fVar17 + fVar16 * fVar16;
      local_58 = fVar15;
      if (6400.0 < fVar16) {
        local_68 = (float)local_64 * 0.01;
        local_64 = (int *)((local_6c - (float)in_ECX[0xd0]) * 0.01);
        FUN_00435a50();
        fVar15 = (fVar16 - 0.0) / 600.0;
        if (fVar15 <= 0.0) {
          fVar15 = 0.0;
        }
        if (1.0 <= fVar15) {
          fVar15 = 1.0;
        }
        pfVar11 = (float *)FUN_00a10100(&fStack_78,fVar15 * 6.0 + 0.0);
        if (local_54 != 0.0) {
          fVar15 = pfVar11[1];
          in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * *pfVar11) / local_54 + (float)in_ECX[0xd8]);
          in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * fVar15) / local_54 + (float)in_ECX[0xd9]);
          iVar9 = in_ECX[0x2f0];
        }
      }
      if ((iVar9 < 1) && (local_58 < 200.0)) {
        FUN_0040a380("Attack",0);
        piVar8 = in_ECX + 0xf1;
        in_ECX[0x2d9] = 8;
        in_ECX[0x104] = 0;
        if (in_ECX[0xf1] != 0) {
          local_64 = piVar8;
          FUN_004cf210(&local_64);
        }
        *piVar8 = (int)local_5c;
        FUN_004cdcf0(piVar8);
        in_ECX[0xcd] = DAT_00c7b640;
        in_ECX[0xce] = DAT_00c7b644;
      }
      break;
    case 5:
      iVar9 = in_ECX[0x104];
      in_ECX[0x104] = iVar9 + (int)local_54;
      puStack_20 = &stack0xfffffffc;
      if (0x1d < iVar9 + (int)local_54) {
        puStack_20 = &stack0xfffffffc;
        (**(code **)(*in_ECX + 0x28))();
      }
      FUN_00703670(0xe);
      break;
    case 8:
      puStack_20 = &stack0xfffffffc;
      if (in_ECX[0x104] == 0) {
        local_58 = 1.00193e-42;
        puStack_20 = &stack0xfffffffc;
        FUN_00956780(uVar5);
        FUN_0092dc30(local_58,0x3f800000,2,0,0x3f800000,0);
      }
      fVar15 = local_54;
      cVar4 = FUN_0040b090("ShootEnd");
      if (cVar4 == '\0') {
        cVar4 = FUN_0040b090("Shoot");
        if ((cVar4 == '\0') || (cVar4 = FUN_0040b090("ShootEnd"), cVar4 != '\0')) {
          in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
          if (in_ECX[0xf1] == 0) {
            iVar9 = FUN_006be840();
            fVar16 = *(float *)(iVar9 + 0x33c);
            fVar17 = *(float *)(iVar9 + 0x340);
          }
          else {
            pfVar11 = (float *)FUN_006bec40(&fStack_78,0);
            local_5c = pfVar11[1];
            local_54 = *pfVar11;
            local_60 = (int *)((float)in_ECX[0xd0] - local_5c);
            local_58 = (float)in_ECX[0xcf] - local_54;
            fVar16 = (float)local_60 * (float)local_60 + local_58 * local_58;
            FUN_00435a50();
            piVar8 = local_60;
            fVar2 = local_58;
            if (0.0 < fVar16) {
              piVar8 = (int *)((float)local_60 * (180.0 / fVar16));
              fVar2 = local_58 * (180.0 / fVar16);
            }
            fVar1 = (float)in_ECX[0xdb];
            fVar16 = local_54;
            fVar17 = local_5c;
            if (fVar1 != 0.0) {
              in_ECX[0xd8] = (int)((((local_54 + fVar2) - (float)in_ECX[0xcf]) * 0.01 *
                                   (float)in_ECX[0xe7]) / fVar1 + (float)in_ECX[0xd8]);
              in_ECX[0xd9] = (int)((((local_5c + (float)piVar8) - (float)in_ECX[0xd0]) * 0.01 *
                                   (float)in_ECX[0xe7]) / fVar1 + (float)in_ECX[0xd9]);
            }
          }
          iVar9 = in_ECX[0x104];
          in_ECX[0x104] = iVar9 + (int)fVar15;
          if ((0xe < iVar9 + (int)fVar15) && (cVar4 = FUN_00a10600(&DAT_00c7b640), cVar4 != '\0')) {
            fStack_78 = fVar16 - (float)in_ECX[0xcf];
            fStack_74 = fVar17 - (float)in_ECX[0xd0];
            piVar8 = (int *)FUN_00a10030(local_98);
            in_ECX[0xcd] = *piVar8;
            in_ECX[0xce] = piVar8[1];
          }
          cVar4 = FUN_0040b030("Shoot");
          if (cVar4 != '\0') {
            in_ECX[0x104] = 0;
          }
        }
        else {
          cVar4 = FUN_0040b030("Shoot");
          if (cVar4 != '\0') {
            local_58 = 1.00333e-42;
            FUN_00956780();
            FUN_0092dc30(local_58,0x3f800000,2,0,0x3f800000,0);
          }
          in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
          in_ECX[0xd9] = (int)((float)in_ECX[0xce] * 6.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]
                              );
          in_ECX[0xd8] = (int)((float)in_ECX[0xcd] * 6.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]
                              );
          iVar9 = FUN_006ac760();
          if (iVar9 != 0) {
            local_58 = (float)in_ECX[0xd3];
            local_5c = (float)in_ECX[0xcf];
            local_64 = (int *)in_ECX[0xd0];
            local_60 = (int *)in_ECX[0xd4];
            pfVar11 = (float *)FUN_006b6af0(&local_70,&DAT_00b613c0);
            fStack_74 = (float)local_64 + (float)local_60 + pfVar11[1];
            fStack_78 = local_58 + local_5c + *pfVar11;
            uVar7 = FUN_006eef60();
            local_64 = (int *)((float)in_ECX[0xd9] * 0.1);
            local_70 = (float)in_ECX[0xd8] * 0.1 + 0.0;
            iVar9 = FUN_006eef60();
            local_6c = (-2.0 - (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                               2.3283064e-10 * 6.0) + (float)local_64;
            iVar9 = FUN_00428b20(1000,0x3b,&fStack_78,&local_70,in_ECX,0,uVar7);
            uVar7 = FUN_004238f0(0x3f800000);
            FUN_0040b220(0);
            FUN_004071f0(uVar7);
            iVar12 = FUN_006eef60();
            *(float *)(iVar9 + 0x474) =
                 (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                 2.3283064e-10 * 10.0 + 2.0;
            uVar5 = FUN_006eef60();
            iVar12 = uVar5 % 10 + 10;
            *(int *)(iVar9 + 0x45c) = iVar12;
            *(int *)(iVar9 + 0x460) = iVar12;
            iVar12 = FUN_006eef60();
            fVar15 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                     2.3283064e-10 * 0.5 + 1.5;
            fVar16 = fVar15 * DAT_00c37940;
            fVar15 = fVar15 * DAT_00c3793c;
            *(undefined4 *)(iVar9 + 0x354) = 0xfffff830;
            *(float *)(iVar9 + 0xe8) = fVar16;
            *(float *)(iVar9 + 0xe4) = fVar15;
          }
          in_ECX[0x104] = in_ECX[0x104] + (int)local_54;
        }
      }
      else {
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          FUN_0040a380(&DAT_00b1bc54,0);
          in_ECX[0x2d9] = 3;
          in_ECX[0x2f0] = 0x5a;
        }
      }
      break;
    case 0x10:
      in_ECX[0xcf] = in_ECX[0xcd];
      in_ECX[0xd0] = in_ECX[0xce];
      iVar9 = in_ECX[0x2fb];
      if (((iVar9 == 0) || (*(char *)(iVar9 + 0x173) != '\0')) || (*(int *)(iVar9 + 0x30) == 0)) {
        puVar3 = &stack0xfffffffc;
        if (in_ECX[0x2f0] == 0) {
          in_ECX[0x2f0] = 1;
          FUN_007e1e70(0x42,0x3da3d70a);
          puVar3 = puStack_20;
          if (0x75 < (*(int *)(DAT_00c7169c + 0x2a2dc) - *(int *)(DAT_00c7169c + 0x2a2d8)) / 0x60) {
            *(undefined4 *)(DAT_00c7169c + 0x2a2cc) = 0x75;
          }
        }
        puStack_20 = puVar3;
        uVar5 = 0;
        if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
          do {
            iVar9 = FUN_00417870(uVar5);
            if (*(int *)(iVar9 + 0x17c4) != 0) {
              ExceptionList = local_1c;
              return;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) -
                                  *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
        }
        in_ECX[0x2d9] = 2;
        in_ECX[0x2e9] = 0x1e;
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

