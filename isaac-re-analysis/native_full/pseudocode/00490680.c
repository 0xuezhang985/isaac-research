/* Static decompiler output; not original source. Address 0x00490680 */

void FUN_00490680(void)

{
  uint uVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  float in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  double dVar16;
  float fVar17;
  undefined4 local_bc [8];
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  char local_90 [4];
  int local_8c;
  uint local_84;
  undefined1 local_80 [4];
  float local_7c;
  undefined1 local_78 [4];
  float local_74;
  char local_70 [8];
  float local_68;
  float local_64;
  char local_60 [4];
  int local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  char local_44 [4];
  int local_40;
  float local_3c;
  float *local_38;
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  float *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2e05;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_64 = in_ECX;
  if (*(int *)((int)in_ECX + 0x2c) != 0) {
    if (*(int *)((int)in_ECX + 0x2c) != 1) {
      return;
    }
    if (*(int *)((int)in_ECX + 0xb64) != 0) {
      ExceptionList = &local_1c;
      *(int *)((int)in_ECX + 0x410) = *(int *)((int)in_ECX + 0x410) + 1;
      if (*(int *)((int)in_ECX + 0x30) == 0) {
        *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
        puStack_20 = &stack0xfffffffc;
        pfVar7 = (float *)FUN_006bec40(&local_58,0);
        fVar13 = *(float *)((int)in_ECX + 0x39c);
        local_58 = *pfVar7 - *(float *)((int)in_ECX + 0x33c);
        local_54 = pfVar7[1] - *(float *)((int)in_ECX + 0x340);
        fVar17 = 1.1764705;
        if (fVar13 != 1.0) {
          fVar17 = 1.1764705 / ((fVar13 + 1.1764705) - fVar13 * 1.1764705);
        }
        local_38 = (float *)(fVar17 * *(float *)((int)in_ECX + 0x360));
        *(float **)((int)in_ECX + 0x360) = local_38;
        *(float *)((int)in_ECX + 0x364) = fVar17 * *(float *)((int)in_ECX + 0x364);
        pfVar7 = (float *)FUN_00a10030(&local_68);
        fVar13 = *(float *)((int)in_ECX + 0x36c);
        fVar17 = *pfVar7;
        if (fVar13 != 0.0) {
          *(float *)((int)in_ECX + 0x364) =
               (*(float *)((int)in_ECX + 0x39c) * pfVar7[1] * 0.5 * *(float *)((int)in_ECX + 0xc38))
               / fVar13 + *(float *)((int)in_ECX + 0x364);
          *(float *)((int)in_ECX + 0x360) =
               (*(float *)((int)in_ECX + 0x39c) * fVar17 * 0.5 * *(float *)((int)in_ECX + 0xc38)) /
               fVar13 + (float)local_38;
        }
        *(undefined4 *)((int)in_ECX + 0x37c) = 0x41000000;
        FUN_0041af60(local_44,0x194,1,0xffffffff,1,0);
        pfVar7 = (float *)0x0;
        local_14 = 6;
        if (local_38 != (float *)0x0) {
          do {
            fVar13 = *(float *)(local_40 + (int)pfVar7 * 4);
            if (fVar13 != in_ECX) {
              local_30 = *(float *)((int)in_ECX + 0x33c);
              local_24 = *(int **)((int)in_ECX + 0x340);
              fVar17 = *(float *)((int)fVar13 + 0x33c) - local_30;
              fVar13 = *(float *)((int)fVar13 + 0x340) - (float)local_24;
              fVar13 = fVar13 * fVar13 + fVar17 * fVar17;
              FUN_00435a50();
              if (fVar13 < 100.0) {
                iVar6 = *(int *)(local_40 + (int)pfVar7 * 4);
                local_30 = local_30 - *(float *)(iVar6 + 0x33c);
                local_24 = (int *)((float)local_24 - *(float *)(iVar6 + 0x340));
                fVar17 = local_30 * local_30 + (float)local_24 * (float)local_24;
                FUN_00435a50();
                fVar13 = local_30;
                piVar9 = local_24;
                if (0.0 < fVar17) {
                  fVar17 = (100.0 - fVar17) / fVar17;
                  fVar13 = local_30 * fVar17;
                  piVar9 = (int *)((float)local_24 * fVar17);
                }
                fVar17 = *(float *)((int)in_ECX + 0x36c);
                if (fVar17 != 0.0) {
                  *(float *)((int)in_ECX + 0x364) =
                       (*(float *)((int)in_ECX + 0x39c) * (float)piVar9 * 0.003) / fVar17 +
                       *(float *)((int)in_ECX + 0x364);
                  *(float *)((int)in_ECX + 0x360) =
                       (*(float *)((int)in_ECX + 0x39c) * fVar13 * 0.003) / fVar17 +
                       *(float *)((int)in_ECX + 0x360);
                }
              }
            }
            pfVar7 = (float *)((int)pfVar7 + 1);
          } while (pfVar7 < local_38);
        }
        FUN_0041af60(local_60,4,0xffffffff,0xffffffff,1,0);
        fVar13 = 0.0;
        if (local_54 != 0.0) {
          do {
            fVar17 = *(float *)(local_5c + (int)fVar13 * 4);
            if (fVar17 != in_ECX) {
              local_30 = *(float *)((int)in_ECX + 0x33c);
              local_24 = *(int **)((int)in_ECX + 0x340);
              fVar14 = *(float *)((int)fVar17 + 0x33c) - local_30;
              fVar17 = *(float *)((int)fVar17 + 0x340) - (float)local_24;
              fVar17 = fVar17 * fVar17 + fVar14 * fVar14;
              FUN_00435a50();
              if (fVar17 < 100.0) {
                iVar6 = *(int *)(local_5c + (int)fVar13 * 4);
                local_30 = local_30 - *(float *)(iVar6 + 0x33c);
                local_24 = (int *)((float)local_24 - *(float *)(iVar6 + 0x340));
                fVar14 = local_30 * local_30 + (float)local_24 * (float)local_24;
                FUN_00435a50();
                fVar17 = local_30;
                piVar9 = local_24;
                if (0.0 < fVar14) {
                  fVar14 = (100.0 - fVar14) / fVar14;
                  fVar17 = local_30 * fVar14;
                  piVar9 = (int *)((float)local_24 * fVar14);
                }
                fVar14 = *(float *)((int)in_ECX + 0x36c);
                if (fVar14 != 0.0) {
                  *(float *)((int)in_ECX + 0x364) =
                       (*(float *)((int)in_ECX + 0x39c) * (float)piVar9 * 0.01) / fVar14 +
                       *(float *)((int)in_ECX + 0x364);
                  *(float *)((int)in_ECX + 0x360) =
                       (*(float *)((int)in_ECX + 0x39c) * fVar17 * 0.01) / fVar14 +
                       *(float *)((int)in_ECX + 0x360);
                }
              }
            }
            fVar13 = (float)((int)fVar13 + 1);
          } while ((uint)fVar13 < (uint)local_54);
        }
        if (local_60[0] == '\0') {
          local_14 = CONCAT31(local_14._1_3_,7);
          FUN_00a648b0(0,0);
        }
        local_14 = 0xffffffff;
        puVar2 = puStack_20;
        if (local_44[0] == '\0') {
          local_14 = 8;
          FUN_00a648b0(0,0);
          local_14 = 0xffffffff;
          puVar2 = puStack_20;
        }
      }
      else {
        puVar2 = &stack0xfffffffc;
        if (*(int *)((int)in_ECX + 0x30) == 1) {
          *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f800000;
          *(undefined4 *)((int)in_ECX + 0x37c) = 0x41000000;
          pfVar7 = (float *)FUN_00a10030(&local_58);
          fVar13 = pfVar7[1];
          *(float *)((int)in_ECX + 0x360) = *pfVar7 * 10.0;
          *(float *)((int)in_ECX + 0x364) = fVar13 * 10.0;
          puVar2 = puStack_20;
        }
      }
      puStack_20 = puVar2;
      local_7c = 4.2039e-45;
      do {
        uVar8 = FUN_006eef60(uVar5);
        pfVar7 = (float *)FUN_00428b20(1000,0x58,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar8);
        local_38 = pfVar7;
        if (pfVar7 != (float *)0x0) {
          if (-1 < *(int *)((int)in_ECX + 0xc78)) {
            iVar6 = FUN_0040b220(0);
            FUN_0040bf30(0,iVar6 + 8);
            FUN_0040c000(extraout_ECX_00);
          }
          fVar13 = *(float *)((int)in_ECX + 0x364);
          pfVar7[0xd8] = *(float *)((int)in_ECX + 0x360) * -0.5;
          pfVar7[0xd9] = fVar13 * -0.5;
          iVar6 = FUN_006eef60();
          fVar13 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          local_38 = (float *)(fVar13 + fVar13);
          iVar6 = FUN_006eef60();
          local_64 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                     2.3283064e-10;
          fVar13 = *(float *)((int)in_ECX + 0x360) * *(float *)((int)in_ECX + 0x360) +
                   *(float *)((int)in_ECX + 0x364) * *(float *)((int)in_ECX + 0x364);
          FUN_00435a50();
          pfVar15 = local_38;
          local_74 = fVar13;
          FUN_0041d540();
          local_50 = (float)pfVar15 * local_64 * local_74 * 0.4;
          pfVar15 = local_38;
          FUN_0041d520();
          fVar13 = pfVar7[0xdb];
          if (fVar13 != 0.0) {
            pfVar7[0xd9] = (pfVar7[0xe7] * (float)pfVar15 * local_64 * local_74 * 0.4) / fVar13 +
                           pfVar7[0xd9];
            pfVar7[0xd8] = (pfVar7[0xe7] * local_50) / fVar13 + pfVar7[0xd8];
          }
          pfVar7[0x37] = 0.0;
          pfVar7[0x38] = -20.0;
          fVar13 = *(float *)((int)in_ECX + 0xc38);
          pfVar7[0x39] = fVar13;
          pfVar7[0x3a] = fVar13;
        }
        local_7c = (float)((int)local_7c + -1);
      } while (local_7c != 0.0);
      ExceptionList = local_1c;
      return;
    }
    local_9c = 0;
    uStack_98 = 0;
    local_94 = 0;
    ExceptionList = &local_1c;
    if ((undefined4 *)((int)in_ECX + 0x1e4) != local_bc) {
      *(undefined8 *)((int)in_ECX + 0x204) = 0;
      *(undefined4 *)((int)in_ECX + 0x1e4) = 0;
      *(undefined4 *)((int)in_ECX + 0x1e8) = 0;
      *(undefined4 *)((int)in_ECX + 0x1ec) = 0;
      *(undefined4 *)((int)in_ECX + 0x1f0) = 0x3f4ccccd;
      *(undefined4 *)((int)in_ECX + 0x20c) = 0;
      *(undefined4 *)((int)in_ECX + 500) = 0;
      *(undefined4 *)((int)in_ECX + 0x1f8) = 0;
      *(undefined4 *)((int)in_ECX + 0x1fc) = 0;
      *(undefined4 *)((int)in_ECX + 0x200) = 0;
    }
    *(undefined4 *)((int)in_ECX + 0xdc) = 0;
    *(undefined4 *)((int)in_ECX + 0xe0) = 0xc1a00000;
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0x184) = 3;
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380(&DAT_00b1bc54,0);
    ExceptionList = local_1c;
    return;
  }
  pfVar7 = (float *)((int)in_ECX + 0x78);
  ExceptionList = &local_1c;
  local_28 = pfVar7;
  puStack_20 = &stack0xfffffffc;
  if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
     (local_38 = pfVar7, puStack_20 = &stack0xfffffffc, cVar3 = FUN_0040add0("HoleOpen"),
     local_28 = pfVar7, cVar3 != '\0')) {
    local_28 = (float *)0x3b3;
    FUN_00956780();
    FUN_0092dc30(local_28,0x3f800000,2,0,0x3f800000,0);
    local_28 = local_38;
  }
  if ((*(int *)((int)in_ECX + 0x7c) != 0) && (cVar3 = FUN_0040add0("HoleExit"), cVar3 != '\0')) {
    local_2c = 1.32843e-42;
    FUN_00956780();
    FUN_0092dc30(local_2c,0x3f800000,2,0,0x3f800000,0);
  }
  if ((0.0 < *(float *)((int)in_ECX + 0x14)) && ((*(uint *)((int)in_ECX + 0x18) & 4) != 0)) {
    *(undefined4 *)((int)in_ECX + 0x14) = 0;
    pfVar7 = *(float **)((int)in_ECX + 8);
    if (pfVar7 != *(float **)((int)in_ECX + 0xc)) {
      do {
        fVar13 = *pfVar7;
        if (pfVar7[6] == *(float *)((int)in_ECX + 0x28)) {
          fVar13 = fVar13 * 0.25;
          *pfVar7 = fVar13;
        }
        pfVar7 = pfVar7 + 0xe;
        *(float *)((int)in_ECX + 0x14) = fVar13 + *(float *)((int)in_ECX + 0x14);
      } while (pfVar7 != *(float **)((int)in_ECX + 0xc));
    }
  }
  iVar6 = *(int *)((int)in_ECX + 0xb64);
  if (iVar6 == 0) {
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0x184) = 3;
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
    ExceptionList = local_1c;
    return;
  }
  if (0 < *(int *)((int)in_ECX + 0xbc0)) {
    *(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) + -1;
  }
  *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
  if (iVar6 != 3) {
    if (iVar6 == 8) {
      FUN_0040a380("Shoot",0);
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        cVar3 = FUN_0040add0("Shoot");
        if (cVar3 != '\0') {
          iVar6 = FUN_006eef60();
          local_38 = (float *)0x19e;
          local_64 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                     2.3283064e-10 * 0.2 + 0.9;
          FUN_00956780();
          FUN_0092dc30(local_38,0x3f800000,2,0,local_64,0);
          pfVar7 = (float *)((int)in_ECX + 0x33c);
          if (*(int *)((int)in_ECX + 0x30) == 1) {
            iVar6 = FUN_006be840();
            local_58 = *(float *)(iVar6 + 0x33c) - *pfVar7;
            local_54 = *(float *)(iVar6 + 0x340) - *(float *)((int)in_ECX + 0x340);
            FUN_00a10030(&local_3c);
            uVar8 = FUN_006eef60();
            local_58 = local_3c * 15.0;
            local_68 = local_3c * 5.0 + *pfVar7;
            local_54 = (float)local_38 * 15.0;
            local_64 = (float)local_38 * 5.0 + *(float *)((int)in_ECX + 0x340);
            piVar9 = (int *)FUN_00428b20(4,8,&local_68,&local_58,in_ECX,0,uVar8);
            fVar14 = DAT_00c34c0c;
            fVar17 = DAT_00c34c08;
            fVar13 = DAT_00c34c04;
            piVar9[0x10e] = (int)DAT_00c34c00;
            piVar9[0x10f] = (int)fVar13;
            piVar9[0x110] = (int)fVar17;
            piVar9[0x111] = (int)fVar14;
            *(undefined1 *)((int)piVar9 + 0x463) = 1;
            (**(code **)(*piVar9 + 0x40))(0x3f800000);
            if (piVar9[0x1f] != 0) {
              FUN_00408e00();
            }
          }
          else {
            uVar8 = FUN_006eef60();
            iVar6 = FUN_00428b20(0x194,1,pfVar7,&DAT_00c7b640,in_ECX,0,uVar8);
            *(undefined4 *)(iVar6 + 0x360) = 0;
            *(undefined4 *)(iVar6 + 0x364) = 0x40800000;
            FUN_006d0300(*(undefined4 *)((int)in_ECX + 0xc78),extraout_ECX);
            *(uint *)(iVar6 + 0x168) = *(uint *)(iVar6 + 0x168) & 0xfffffffb;
            *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)(iVar6 + 0x16c);
            fVar13 = *(float *)((int)in_ECX + 0x36c);
            if (fVar13 != 0.0) {
              *(float *)((int)in_ECX + 0x360) =
                   (*(float *)((int)in_ECX + 0x39c) * 0.0) / fVar13 +
                   *(float *)((int)in_ECX + 0x360);
              *(float *)((int)in_ECX + 0x364) =
                   *(float *)((int)in_ECX + 0x364) -
                   (*(float *)((int)in_ECX + 0x39c) * 3.5) / fVar13;
            }
          }
        }
        goto LAB_00491d76;
      }
    }
    else {
      if (iVar6 == 9) {
        FUN_0040a380(&DAT_00b1ce1c,0);
        iVar6 = *(int *)((int)in_ECX + 0xb64);
        if (iVar6 == 10) goto LAB_00491b1a;
      }
      else {
        if (iVar6 != 10) {
          if ((iVar6 == 6) || (iVar6 == 0x10)) {
            if (*(int *)((int)in_ECX + 0x410) == 0) {
              FUN_0040a380("Teleport",0);
              cVar3 = FUN_0040b030(&DAT_00b1d33c);
              if (cVar3 != '\0') {
                local_38 = (float *)0x3b2;
                FUN_00956780();
                FUN_0092dc30(local_38,0x3f800000,2,0,0x3f800000,0);
              }
              cVar3 = FUN_0040b090("CollisionOff");
              if (cVar3 != '\0') {
                *(undefined4 *)((int)in_ECX + 0x188) = 0;
              }
              if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
                if ((*(int *)((int)in_ECX + 0xb64) == 0x10) &&
                   (iVar6 = *(int *)((int)in_ECX + 0x30), iVar6 != 2)) {
                  uVar8 = FUN_006eef60();
                  uVar10 = 8;
                  if (iVar6 != 1) {
                    uVar10 = 3;
                  }
                  piVar9 = (int *)FUN_00428b20(4,uVar10,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,1,
                                               uVar8);
                  fVar14 = DAT_00c34c0c;
                  fVar17 = DAT_00c34c08;
                  fVar13 = DAT_00c34c04;
                  if (*(int *)((int)in_ECX + 0x30) == 1) {
                    piVar9[0x10e] = (int)DAT_00c34c00;
                    piVar9[0x10f] = (int)fVar13;
                    piVar9[0x110] = (int)fVar17;
                    piVar9[0x111] = (int)fVar14;
                    *(undefined1 *)((int)piVar9 + 0x463) = 1;
                    (**(code **)(*piVar9 + 0x40))(0x3f800000);
                  }
                }
                *(undefined4 *)((int)in_ECX + 0x410) = 1;
                *(float *)((int)in_ECX + 0x360) = DAT_00c7b640;
                *(float *)((int)in_ECX + 0x364) = DAT_00c7b644;
                if (*(int *)((int)in_ECX + 0xbc4) == 1) {
                  iVar6 = FUN_006eef60();
                  dVar16 = (double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)];
                  uVar8 = 0x1a0;
                }
                else {
                  iVar6 = FUN_006eef60();
                  dVar16 = (double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)];
                  uVar8 = 0x19f;
                }
                FUN_009568e0(uVar8,2,0,(float)dVar16 * 2.3283064e-10 * 0.2 + 0.9);
                local_50 = *(float *)((int)in_ECX + 0x33c);
                local_2c = *(float *)((int)in_ECX + 0x340);
                local_64 = 4.2039e-44;
                do {
                  local_28 = (float *)((uint)local_28 & 0xffffff00);
                  uVar8 = FUN_0081e9d0(&local_58,0);
                  puVar11 = (undefined4 *)FUN_00813520(local_34,uVar8,0,0,0,0);
                  iVar6 = DAT_00c71678;
                  *(undefined4 *)((int)in_ECX + 0x33c) = *puVar11;
                  fVar13 = (float)puVar11[1];
                  *(float *)((int)in_ECX + 0x340) = fVar13;
                  local_38 = (float *)0x0;
                  if (*(int *)(iVar6 + 0x1baac) - *(int *)(iVar6 + 0x1baa8) >> 2 == 0) {
                    fVar17 = *(float *)((int)in_ECX + 0x33c);
                  }
                  else {
                    do {
                      iVar6 = FUN_00417870(local_38);
                      local_7c = *(float *)((int)in_ECX + 0x33c);
                      fVar17 = *(float *)(iVar6 + 0x33c) - local_7c;
                      local_74 = *(float *)((int)in_ECX + 0x340);
                      fVar13 = *(float *)(iVar6 + 0x340) - local_74;
                      fVar13 = fVar13 * fVar13 + fVar17 * fVar17;
                      FUN_00435a50();
                      local_28 = (float *)((uint)local_28 & 0xff);
                      if (fVar13 < 120.0) {
                        local_28 = (float *)0x1;
                      }
                      local_38 = (float *)((int)local_38 + 1);
                      fVar13 = local_74;
                      fVar17 = local_7c;
                    } while (local_38 <
                             (float *)(*(int *)(DAT_00c71678 + 0x1baac) -
                                       *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
                  }
                  fVar13 = (local_50 - fVar17) * (local_50 - fVar17) +
                           (local_2c - fVar13) * (local_2c - fVar13);
                  FUN_00435a50();
                  cVar3 = (char)local_28;
                  if (fVar13 < 160.0) {
                    cVar3 = '\x01';
                  }
                  local_64 = (float)((int)local_64 + -1);
                } while ((0 < (int)local_64) && (cVar3 != '\0'));
                FUN_006c04b0(1);
              }
            }
            if (*(int *)((int)in_ECX + 0x410) == 1) {
              FUN_0040a380("Return",0);
              if (*(int *)((int)in_ECX + 0x7c) != 0) {
                cVar3 = FUN_0040ae70("CollisionOn");
                if (cVar3 != '\0') {
                  *(undefined4 *)((int)in_ECX + 0x188) = 4;
                }
                if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0'))
                goto LAB_00491d99;
              }
              iVar6 = *(int *)((int)in_ECX + 0xbc4) + -1;
              *(int *)((int)in_ECX + 0xbc4) = iVar6;
              *(undefined4 *)((int)in_ECX + 0x410) = 0;
              if (iVar6 < 1) {
                *(undefined4 *)((int)in_ECX + 0xb64) = 3;
                *(undefined4 *)((int)in_ECX + 0xbc0) = 0x4b;
              }
            }
            goto LAB_00491d99;
          }
          if ((iVar6 != 0xd) && (iVar6 != 0xe)) goto LAB_00491d99;
          FUN_0040a380("Summon",0);
          cVar3 = FUN_0040b030("Summon");
          if (cVar3 != '\0') {
            local_64 = 2.8026e-45;
            local_24 = (int *)0x1;
            if (*(int *)((int)in_ECX + 0xb64) == 0xe) {
              uVar5 = FUN_006eef60();
              if (uVar5 % 100 < 10) {
                local_24 = (int *)&DAT_00000005;
              }
              else {
                local_24 = (int *)0x1;
                if (uVar5 % 100 < 0x32) {
                  local_24 = (int *)0x3;
                }
              }
            }
            else {
              local_64 = 0.0;
            }
            iVar6 = FUN_006eef60();
            FUN_009568e0(0x19f,2,0,
                         (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                         2.3283064e-10 * 0.2 + 0.9);
            iVar6 = FUN_006be840();
            fVar13 = *(float *)(iVar6 + 0x340) - *(float *)((int)in_ECX + 0x340);
            FUN_00499d60();
            local_74 = fVar13 * 57.295776;
            local_28 = (float *)0x0;
            do {
              uVar8 = FUN_006eef60();
              piVar9 = (int *)FUN_00428b20(0x123,local_64,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0
                                           ,uVar8);
              if (piVar9 != (int *)0x0) {
                piVar9[0x104] = 0xf0;
                if (*(int *)((int)in_ECX + 0xb64) == 0xe) {
                  fVar13 = (((float)(int)local_28 / (float)(int)local_24) * 360.0 + local_74) *
                           0.017453292;
                  local_38 = (float *)fVar13;
                  FUN_0041d540();
                  local_30 = fVar13;
                  FUN_0041d520();
                  pfVar7 = (float *)(local_30 - (float)local_38 * 0.0);
                  local_30 = local_30 * 0.0 + (float)local_38;
                  fVar17 = local_30 * local_30 + (float)pfVar7 * (float)pfVar7;
                  local_38 = pfVar7;
                  FUN_00435a50();
                  pfVar7 = local_38;
                  fVar13 = local_30;
                  if (0.0 < fVar17) {
                    pfVar7 = (float *)((float)local_38 * (8.75 / fVar17));
                    fVar13 = local_30 * (8.75 / fVar17);
                  }
                  piVar9[0x5a] = piVar9[0x5a] & 0xfffffffb;
                  piVar9[0xd8] = (int)pfVar7;
                  piVar9[0xd9] = (int)fVar13;
                  piVar9[0x5b] = piVar9[0x5b];
                }
                (**(code **)(*piVar9 + 0xc))();
              }
              local_28 = (float *)((int)local_28 + 1);
            } while ((int)local_28 < (int)local_24);
          }
          goto LAB_00491d76;
        }
LAB_00491b1a:
        FUN_0040a380("MegaBomb",0);
        iVar6 = *(int *)((int)in_ECX + 0xb64);
      }
      local_2c = (float)((int)in_ECX + 0x78);
      local_28 = (float *)((iVar6 == 10) + 3);
      if (*(int *)((int)in_ECX + 0x30) == 1) {
        local_28 = (float *)&DAT_00000008;
      }
      pfVar7 = local_28;
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        cVar3 = FUN_0040add0("BombDrop");
        if (cVar3 != '\0') {
          local_38 = (float *)0x3b1;
          FUN_00956780();
          FUN_0092dc30(local_38,0x3f800000,2,0,0x3f800000,0);
          local_2c = (float)((int)in_ECX + 0x78);
        }
        pfVar7 = local_28;
        if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
           (cVar3 = FUN_0040add0(&DAT_00b1ce1c), pfVar7 = local_28, cVar3 != '\0')) {
          iVar6 = FUN_006eef60();
          local_38 = (float *)0x1a0;
          local_64 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                     2.3283064e-10 * 0.2 + 0.9;
          FUN_00956780();
          FUN_0092dc30(local_38,0x3f800000,2,0,local_64,0);
          uVar8 = FUN_006bec40(local_78,0);
          uVar8 = FUN_00813520(local_80,uVar8,0x42200000,0,0,0);
          pfVar7 = local_28;
          piVar9 = (int *)FUN_00428b20(4,local_28,uVar8,&DAT_00c7b640,in_ECX,1,1);
          fVar14 = DAT_00c34c0c;
          fVar17 = DAT_00c34c08;
          fVar13 = DAT_00c34c04;
          if (*(int *)((int)in_ECX + 0x30) == 1) {
            piVar9[0x10e] = (int)DAT_00c34c00;
            piVar9[0x10f] = (int)fVar13;
            piVar9[0x110] = (int)fVar17;
            piVar9[0x111] = (int)fVar14;
            *(undefined1 *)((int)piVar9 + 0x463) = 1;
            (**(code **)(*piVar9 + 0x40))(0x3f800000);
          }
        }
      }
      if ((*(char *)((int)in_ECX + 0x173) != '\0') &&
         ((*(int *)((int)in_ECX + 0x7c) == 0 || (cVar3 = FUN_0040ae70(&DAT_00b1ce1c), cVar3 == '\0')
          ))) {
        uVar8 = FUN_006eef60();
        local_68 = *(float *)((int)in_ECX + 0x33c) + 0.0;
        local_58 = 0.0;
        local_64 = *(float *)((int)in_ECX + 0x340) + 5.0;
        local_54 = 3.0;
        piVar9 = (int *)FUN_00428b20(4,pfVar7,&local_68,&local_58,in_ECX,0,uVar8);
        fVar14 = DAT_00c34c0c;
        fVar17 = DAT_00c34c08;
        fVar13 = DAT_00c34c04;
        if (*(int *)((int)in_ECX + 0x30) == 1) {
          piVar9[0x10e] = (int)DAT_00c34c00;
          piVar9[0x10f] = (int)fVar13;
          piVar9[0x110] = (int)fVar17;
          piVar9[0x111] = (int)fVar14;
          *(undefined1 *)((int)piVar9 + 0x463) = 1;
          (**(code **)(*piVar9 + 0x40))(0x3f800000);
        }
      }
LAB_00491d76:
      if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0'))
      goto LAB_00491d99;
    }
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    goto LAB_00491d99;
  }
  iVar6 = FUN_0040b430(&DAT_00b1d57c);
  *(undefined1 *)(iVar6 + 0x74) = 1;
  FUN_0040a380(&DAT_00b1bc54,0);
  if ((*(float *)((int)in_ECX + 0xbb0) == DAT_00c7b640) &&
     (*(float *)((int)in_ECX + 0xbb4) == DAT_00c7b644)) {
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
LAB_004908d2:
    local_24 = (int *)((int)in_ECX + 0x410);
    iVar6 = FUN_006eef60();
    fVar13 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar13 = fVar13 + fVar13;
    local_38 = (float *)fVar13;
    FUN_0041d520();
    local_30 = fVar13;
    FUN_0041d540();
    local_38 = (float *)((float)local_38 * 1.2);
    local_30 = local_30 * 1.2;
    iVar6 = FUN_006eef60();
    fVar13 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
    *(float *)((int)in_ECX + 0xbb0) = (float)local_38 * fVar13;
    *(float *)((int)in_ECX + 0xbb4) = local_30 * fVar13;
    iVar6 = *local_24;
  }
  else {
    iVar6 = *(int *)((int)in_ECX + 0x410);
    local_24 = (int *)((int)in_ECX + 0x410);
    if (0x32 < iVar6) {
      *local_24 = 0;
      goto LAB_004908d2;
    }
    if (iVar6 == 0) goto LAB_004908d2;
  }
  local_30 = (float)((uint)local_30 & 0xffffff00);
  *local_24 = iVar6 + 1;
  local_28 = (float *)((int)in_ECX + 0x33c);
  local_58 = *(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0xbb0);
  local_54 = *(float *)((int)in_ECX + 0x340) + *(float *)((int)in_ECX + 0xbb4);
  local_4c = local_54;
  local_48 = local_58;
  if (((*(uint *)((int)in_ECX + 0x168) & 0x20000000) == 0) &&
     (local_2c = 0.0, *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)
     ) {
    do {
      iVar6 = FUN_00417870(local_2c);
      fVar13 = *(float *)(iVar6 + 0x340) - local_4c;
      fVar17 = *(float *)(iVar6 + 0x33c) - local_48;
      fVar13 = fVar13 * fVar13 + fVar17 * fVar17;
      FUN_00435a50();
      if (fVar13 < 190.0) {
        local_50 = local_48 - *(float *)(iVar6 + 0x33c);
        local_7c = local_4c - *(float *)(iVar6 + 0x340);
        fVar14 = local_50 * local_50 + local_7c * local_7c;
        FUN_00435a50();
        fVar13 = local_50;
        fVar17 = local_7c;
        if (0.0 < fVar14) {
          fVar14 = ((190.0 - fVar14) * 0.03) / fVar14;
          fVar13 = local_50 * fVar14;
          fVar17 = local_7c * fVar14;
        }
        local_48 = local_48 + fVar13;
        local_4c = local_4c + fVar17;
      }
      local_58 = local_48;
      local_54 = local_4c;
      iVar6 = FUN_00417870(local_2c);
      fVar13 = *(float *)(iVar6 + 0x340) - local_28[1];
      fVar17 = *(float *)(iVar6 + 0x33c) - *local_28;
      fVar13 = fVar13 * fVar13 + fVar17 * fVar17;
      FUN_00435a50();
      local_30 = (float)((uint)local_30 & 0xff);
      if (fVar13 < 120.0) {
        local_30 = 1.4013e-45;
      }
      local_2c = (float)((int)local_2c + 1);
      in_ECX = local_64;
    } while ((uint)local_2c <
             (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
  }
  FUN_0041af60(local_90,4,0xffffffff,0xffffffff,1,0);
  local_14 = 0;
  local_38 = (float *)local_8c;
  if (local_84 != 0) {
    uVar5 = 0;
    do {
      iVar6 = *(int *)((int)local_38 + uVar5 * 4);
      local_2c = *(float *)(iVar6 + 0x33c);
      local_74 = *(float *)(iVar6 + 0x340);
      fVar13 = (local_74 - local_4c) * (local_74 - local_4c) +
               (local_2c - local_48) * (local_2c - local_48);
      FUN_00435a50();
      if (fVar13 < 130.0) {
        local_7c = local_48 - local_2c;
        local_50 = local_4c - local_74;
        fVar14 = local_7c * local_7c + local_50 * local_50;
        FUN_00435a50();
        fVar13 = local_7c;
        fVar17 = local_50;
        if (0.0 < fVar14) {
          fVar14 = ((130.0 - fVar14) * 0.03) / fVar14;
          fVar13 = local_7c * fVar14;
          fVar17 = local_50 * fVar14;
        }
        local_48 = local_48 + fVar13;
        local_4c = local_4c + fVar17;
      }
      fVar13 = (local_74 - local_28[1]) * (local_74 - local_28[1]) +
               (local_2c - *local_28) * (local_2c - *local_28);
      local_58 = local_48;
      local_54 = local_4c;
      FUN_00435a50();
      uVar4 = SUB41(local_30,0);
      if (fVar13 < 120.0) {
        uVar4 = 1;
      }
      uVar5 = uVar5 + 1;
      local_30 = (float)CONCAT31(local_30._1_3_,uVar4);
      in_ECX = local_64;
    } while (uVar5 < local_84);
  }
  uVar8 = *(undefined4 *)((int)in_ECX + 0x370);
  FUN_00812f50(&local_68,&local_58,uVar8,uVar8,uVar8);
  FUN_00812f50(&local_58,(int)in_ECX + 0x33c,0x42c80000,0x42c80000,0x42c80000);
  fVar17 = local_58 - *(float *)((int)in_ECX + 0x33c);
  fVar13 = local_54 - *(float *)((int)in_ECX + 0x340);
  if ((fVar17 != 0.0) && (fVar13 != 0.0)) {
    if (ABS(fVar17) <= ABS(fVar13)) {
      fVar13 = 0.0;
      fVar17 = fVar17 + fVar17;
    }
    else {
      fVar17 = 0.0;
      fVar13 = fVar13 + fVar13;
    }
  }
  local_54 = *(float *)((int)in_ECX + 0x16c);
  uVar5 = *(uint *)((int)in_ECX + 0x168);
  fVar17 = fVar17 * 0.03 + local_68;
  fVar13 = fVar13 * 0.03 + local_64;
  if (((((uVar5 & 0x100) != 0) || ((uVar5 & 0x200) != 0)) || ((uVar5 & 0x800) != 0)) ||
     ((uVar5 & 0x1000800) != 0)) {
    pfVar7 = (float *)FUN_006bec40(&local_58,0);
    fVar17 = *pfVar7;
    fVar13 = pfVar7[1];
  }
  local_64 = fVar17 - *(float *)((int)in_ECX + 0x33c);
  local_74 = fVar13 - *(float *)((int)in_ECX + 0x340);
  fVar17 = local_74 * local_74 + local_64 * local_64;
  FUN_00435a50();
  fVar13 = local_74;
  if ((0.8 < fVar17) && (0.0 < fVar17)) {
    fVar13 = (0.8 / fVar17) * local_74;
    local_64 = (0.8 / fVar17) * local_64;
  }
  fVar17 = *(float *)((int)in_ECX + 0x36c);
  if (fVar17 != 0.0) {
    *(float *)((int)in_ECX + 0x360) =
         (local_64 * *(float *)((int)in_ECX + 0x39c)) / fVar17 + *(float *)((int)in_ECX + 0x360);
    *(float *)((int)in_ECX + 0x364) =
         (fVar13 * *(float *)((int)in_ECX + 0x39c)) / fVar17 + *(float *)((int)in_ECX + 0x364);
  }
  fVar13 = *(float *)((int)in_ECX + 900) * 0.3;
  local_64 = 2.8026e-44;
  if (*(float *)((int)in_ECX + 0x380) <= fVar13 && fVar13 != *(float *)((int)in_ECX + 0x380)) {
    local_64 = 7.00649e-44;
  }
  if (((local_30._0_1_ != '\0') ||
      ((cVar3 = FUN_006ac710(0xf,*(undefined4 *)((int)in_ECX + 0x20)), piVar9 = local_24,
       cVar3 != '\0' && (uVar5 = FUN_006eef60(), piVar9 = local_24, uVar5 % 100 < 0xf)))) &&
     (piVar9 = local_24, *(int *)((int)in_ECX + 0xbc0) < 1)) {
    *(undefined4 *)((int)in_ECX + 0xb64) = 6;
    *local_24 = 0;
    *(undefined4 *)((int)in_ECX + 0xbc4) = 1;
    uVar5 = FUN_006eef60();
    if ((int)(uVar5 % 100) < (int)local_64) {
      uVar5 = FUN_006eef60();
      *(uint *)((int)in_ECX + 0xbc4) = uVar5 % 3 + 3;
      *(undefined4 *)((int)in_ECX + 0xb64) = 0x10;
    }
    FUN_006c04b0(1);
  }
  if (((((*(uint *)((int)in_ECX + 0x16c) & 0x10000000) == 0) ||
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) &&
      (cVar3 = FUN_006ac710(0xf,*(undefined4 *)((int)in_ECX + 0x20)), cVar3 != '\0')) &&
     (uVar5 = FUN_006eef60(), uVar5 % 100 < 0x19)) {
    FUN_0041af60(local_60,0x194,1,0xffffffff,1,0);
    local_14._0_1_ = 1;
    FUN_0041af60(local_70,0x123,0xffffffff,0xffffffff,0,0);
    local_14 = CONCAT31(local_14._1_3_,2);
    if (local_54 == 0.0) {
      uVar5 = FUN_006eef60();
      if (0x3b < uVar5 % 100) {
LAB_00491070:
        uVar5 = FUN_006eef60();
        if (0x13 < uVar5 % 100) goto LAB_00491086;
      }
LAB_00491091:
      *(undefined4 *)((int)in_ECX + 0xb64) = 8;
      *piVar9 = 0;
    }
    else {
      if ((uint)local_54 < 3) goto LAB_00491070;
LAB_00491086:
      if ((*(int *)((int)in_ECX + 0x30) == 2) && ((uint)local_54 < 2)) goto LAB_00491091;
      if (local_64 == 0.0) {
        uVar5 = FUN_006eef60();
        if (0x31 < uVar5 % 100) goto LAB_004910c5;
LAB_0049117e:
        cVar3 = FUN_009be990();
        if ((((cVar3 != '\0') || (*(int *)((int)in_ECX + 0x30) == 2)) ||
            (*(int *)((int)in_ECX + 0x30) == 1)) ||
           (cVar3 = FUN_00417430(0,0x10000000), cVar3 != '\0')) goto LAB_004910c5;
        iVar6 = FUN_006be840();
        fVar13 = *(float *)(iVar6 + 0x340) - *(float *)((int)in_ECX + 0x340);
        fVar17 = *(float *)(iVar6 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
        fVar13 = fVar13 * fVar13 + fVar17 * fVar17;
        FUN_00435a50();
        *(uint *)((int)in_ECX + 0xb64) = (140.0 <= fVar13) + 0xd;
        *piVar9 = 0;
      }
      else {
        if ((local_64 == 1.4013e-45) && (uVar5 = FUN_006eef60(), uVar5 % 100 < 10))
        goto LAB_0049117e;
LAB_004910c5:
        if (*(int *)((int)in_ECX + 0x30) != 2) {
          uVar5 = FUN_006eef60();
          if ((uVar5 % 100 < 0x4b) || (uVar8 = 10, *(int *)((int)in_ECX + 0x30) == 1)) {
            uVar8 = 9;
          }
          *(undefined4 *)((int)in_ECX + 0xb64) = uVar8;
          *piVar9 = 0;
          FUN_006c04b0(1);
        }
      }
    }
    if (local_70[0] == '\0') {
      local_14 = CONCAT31(local_14._1_3_,3);
      FUN_00a648b0(0,0);
    }
    if (local_60[0] == '\0') {
      local_14 = CONCAT31(local_14._1_3_,4);
      FUN_00a648b0(0,0);
    }
  }
  local_14 = 0xffffffff;
  if (local_90[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar12 = &DAT_00c7f618;
    }
    else {
      puVar12 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_38 != (float *)0x0) {
      uVar1 = *(uint *)((int)local_38 + -4);
      uVar5 = *puVar12;
      *puVar12 = *puVar12 - uVar1;
      puVar12[1] = puVar12[1] - (uint)(uVar5 < uVar1);
      free((void *)((int)local_38 + -4));
    }
    local_14 = 0xffffffff;
  }
LAB_00491d99:
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_38 = (float *)0x3b0;
  FUN_00956780();
  FUN_0092dc30(local_38,0x3f800000,2,0,0x3f800000,0);
  ExceptionList = local_1c;
  return;
}

