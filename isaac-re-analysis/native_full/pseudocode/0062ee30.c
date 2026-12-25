/* Static decompiler output; not original source. Address 0x0062ee30 */

void FUN_0062ee30(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int in_ECX;
  uint extraout_ECX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  char *pcVar13;
  undefined4 *puVar14;
  float local_44;
  float local_40 [2];
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  
  if (*(int *)(in_ECX + 0xd88) == 0) {
    iVar6 = *(int *)(in_ECX + 0x410);
    *(undefined4 *)(in_ECX + 0x184) = 3;
    iVar7 = *(int *)(iVar6 + 0x162c);
    fVar8 = *(float *)(iVar6 + 0x1630) * *(float *)(iVar6 + 0x1630) +
            *(float *)(iVar6 + 0x1634) * *(float *)(iVar6 + 0x1634);
    FUN_00435a50();
    if ((fVar8 < 0.5) && (*(char *)(*(int *)(in_ECX + 0x410) + 0x1638) == '\0')) {
      iVar7 = -1;
    }
    FUN_0067f1d0();
    cVar1 = FUN_006146e0(&local_38,in_ECX + 0xd5c,0);
    if ((cVar1 != '\0') && (0x59 < *(int *)(in_ECX + 0xd4c))) {
      iVar7 = -1;
    }
    iVar6 = *(int *)(in_ECX + 0x410);
    if ((((*(char *)(iVar6 + 0x1398) == '\0') && (*(char *)(iVar6 + 0x139a) == '\0')) &&
        (*(int *)(DAT_00c71678 + 0x1ba78) == 0)) &&
       ((*(char *)(iVar6 + 0x410) != '\0' && (*(int *)(iVar6 + 0x414) < 1)))) {
      iVar6 = *(int *)(in_ECX + 0xd4c);
      if (iVar7 == -1) {
        if (iVar6 < 1) {
          if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0'))
          goto LAB_0062f0b9;
          pcVar13 = "Idle";
        }
        else {
          *(undefined4 *)(in_ECX + 0xd88) = 1;
          iVar7 = 0x5a;
          if (iVar6 < 0x5a) {
            iVar7 = iVar6;
          }
          *(undefined4 *)(in_ECX + 0x184) = 6;
          *(int *)(in_ECX + 0xd4c) = iVar7;
          fVar8 = ((float)iVar7 / 90.0) * 20.0 + 5.0;
          fVar12 = local_38 * fVar8 + *(float *)(in_ECX + 0x360);
          *(float *)(in_ECX + 0x364) = local_34 * fVar8 + *(float *)(in_ECX + 0x364);
          *(float *)(in_ECX + 0x360) = fVar12;
          fVar10 = *(float *)(*(int *)(in_ECX + 0x410) + 0x360) * 0.6;
          fVar9 = *(float *)(*(int *)(in_ECX + 0x410) + 0x364) * 0.6;
          fVar10 = fVar10 + fVar10;
          fVar9 = fVar9 + fVar9;
          fVar11 = local_34 * fVar9 + local_38 * fVar10;
          fVar8 = local_34 * fVar11;
          fVar11 = local_38 * fVar11;
          if (local_34 * fVar8 + local_38 * fVar11 < 0.0) {
            fVar9 = fVar9 - fVar8;
            fVar10 = fVar10 - fVar11;
          }
          pcVar13 = "Dashing";
          *(float *)(in_ECX + 0x364) = fVar9 + *(float *)(in_ECX + 0x364);
          *(float *)(in_ECX + 0x360) = fVar12 + fVar10;
          local_38 = fVar8;
        }
      }
      else {
        if (iVar6 == 0) {
          FUN_0040a380("ChargeStart",0);
          iVar6 = *(int *)(in_ECX + 0xd4c);
        }
        *(int *)(in_ECX + 0xd5c) = iVar7;
        *(int *)(in_ECX + 0xd4c) = iVar6 + 1;
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0062f0b9;
        pcVar13 = "Charging";
      }
      FUN_0040a380(pcVar13,0);
    }
LAB_0062f0b9:
    if (*(int *)(in_ECX + 0xd88) == 0) {
      local_44 = *(float *)(in_ECX + 0x36c) * 0.8;
      *(float *)(in_ECX + 0x36c) = local_44;
      fVar8 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
      fVar11 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
      fVar10 = *(float *)(in_ECX + 0x33c) - fVar8;
      fVar9 = *(float *)(in_ECX + 0x340) - fVar11;
      if (2500.0 < fVar9 * fVar9 + fVar10 * fVar10) {
        local_38 = (fVar8 - *(float *)(in_ECX + 0x33c)) * 0.05;
        local_40[0] = (fVar11 - *(float *)(in_ECX + 0x340)) * 0.05;
        fVar9 = local_40[0] * local_40[0] + local_38 * local_38;
        FUN_00435a50();
        fVar8 = local_40[0];
        fVar11 = local_38;
        if ((1.0 < fVar9) && (0.0 < fVar9)) {
          fVar8 = (1.0 / fVar9) * local_40[0];
          fVar11 = (1.0 / fVar9) * local_38;
        }
        if (local_44 != 0.0) {
          *(float *)(in_ECX + 0x364) =
               (*(float *)(in_ECX + 0x39c) * fVar8) / local_44 + *(float *)(in_ECX + 0x364);
          *(float *)(in_ECX + 0x360) =
               (*(float *)(in_ECX + 0x39c) * fVar11) / local_44 + *(float *)(in_ECX + 0x360);
        }
      }
    }
    uVar2 = FUN_006eef60();
    if (uVar2 % 3 != 0) goto LAB_0062f7c8;
  }
  else {
    if (*(int *)(in_ECX + 0xd88) != 1) goto LAB_0062f7c8;
    if (*(char *)(in_ECX + 400) != '\0') {
      local_38 = *(float *)(in_ECX + 0x194) + *(float *)(in_ECX + 0x33c);
      local_40[0] = *(float *)(DAT_00c71678 + 0x18300);
      local_44 = *(float *)(in_ECX + 0x198);
      local_34 = local_44 + *(float *)(in_ECX + 0x340);
      local_38 = (float)FUN_00812c90(&local_38);
      fVar8 = local_44;
      if (-1 < (int)local_38) {
        local_c = *(int *)(in_ECX + 0x410);
        if (local_c == 0) {
          local_30 = 0;
          local_2c = 0;
          local_28 = 0;
          local_24 = 0;
          local_20 = DAT_00c7b640;
          local_1c = DAT_00c7b644;
          local_18 = DAT_00c7b640;
          local_14 = DAT_00c7b644;
LAB_0062f341:
          local_10 = 0;
          if (local_c != 0) goto LAB_0062f347;
          local_10 = 0;
LAB_0062f363:
          local_44 = 0.0;
          uVar2 = extraout_ECX;
          if (local_c != 0) goto LAB_0062f36f;
LAB_0062f388:
          uVar3 = 0;
        }
        else {
          local_30 = *(undefined4 *)(local_c + 0x28);
          local_2c = *(undefined4 *)(local_c + 0x2c);
          local_28 = *(undefined4 *)(local_c + 0x34);
          local_24 = *(undefined4 *)(local_c + 0x38);
          local_20 = *(undefined4 *)(local_c + 0x33c);
          local_1c = *(undefined4 *)(local_c + 0x340);
          local_18 = *(undefined4 *)(local_c + 0x360);
          local_14 = *(undefined4 *)(local_c + 0x364);
          if ((*(uint *)(local_c + 0x168) & 0x100) == 0) goto LAB_0062f341;
          local_10 = 1;
LAB_0062f347:
          if ((*(uint *)(local_c + 0x168) & 0x20000000) == 0) goto LAB_0062f363;
          local_44 = 2.8026e-45;
LAB_0062f36f:
          uVar2 = *(uint *)(local_c + 0x16c) & 0x400000;
          if (uVar2 == 0) goto LAB_0062f388;
          uVar3 = 4;
        }
        local_10 = uVar3 | (uint)local_44 | local_10;
        puVar14 = &local_30;
        fVar8 = *(float *)(in_ECX + 0x194) * *(float *)(in_ECX + 0x194) +
                *(float *)(in_ECX + 0x198) * *(float *)(in_ECX + 0x198);
        FUN_00435a50(uVar2,puVar14);
        fVar8 = fVar8 / 10.0;
        if (fVar8 <= 1.0) {
          fVar8 = 1.0;
        }
        if (4.0 <= fVar8) {
          fVar8 = 4.0;
        }
        FUN_00813b30(local_38,(int)fVar8,puVar14);
        fVar8 = *(float *)(in_ECX + 0x198);
      }
      if (64.0 < fVar8 * fVar8 + *(float *)(in_ECX + 0x194) * *(float *)(in_ECX + 0x194)) {
        *(undefined4 *)(in_ECX + 0xdb0) = *(undefined4 *)(in_ECX + 0xdac);
        fVar8 = *(float *)(in_ECX + 0x198);
      }
      fVar8 = *(float *)(in_ECX + 0x194) * *(float *)(in_ECX + 0x194) + fVar8 * fVar8;
      FUN_00435a50();
      local_40[0] = *(float *)(in_ECX + 0x360);
      pfVar5 = (float *)(in_ECX + 0x360);
      local_38 = *(float *)(in_ECX + 0x364);
      fVar9 = local_40[0] * local_40[0] + local_38 * local_38;
      local_44 = fVar8;
      FUN_00435a50();
      fVar11 = local_40[0];
      fVar8 = local_38;
      if (0.0 < fVar9) {
        fVar11 = local_40[0] * (1.0 / fVar9);
        fVar8 = local_38 * (1.0 / fVar9);
      }
      *pfVar5 = fVar11;
      *(float *)(in_ECX + 0x364) = fVar8;
      if ((0.0 < local_44) && (cVar1 = FUN_00417430(0x100,0), cVar1 == '\0')) {
        FUN_00615030(0x44480000,0,0xb,pfVar5,0x41700000);
        iVar6 = *(int *)(in_ECX + 0x3c4);
        if (iVar6 != 0) {
          local_38 = *(float *)(iVar6 + 0x33c) - *(float *)(in_ECX + 0x33c);
          local_34 = *(float *)(iVar6 + 0x340) - *(float *)(in_ECX + 0x340);
          pfVar4 = (float *)FUN_00a10030(local_40);
          *pfVar5 = *pfVar4;
          *(float *)(in_ECX + 0x364) = pfVar4[1];
        }
      }
      fVar11 = local_44 * *(float *)(in_ECX + 0x364);
      fVar8 = *pfVar5;
      *(float *)(in_ECX + 0x364) = fVar11;
      *pfVar5 = local_44 * fVar8;
      fVar8 = -(fVar11 * *(float *)(in_ECX + 0x1a0) + local_44 * fVar8 * *(float *)(in_ECX + 0x19c))
      ;
      if (fVar8 <= 20.0) {
        if (4.0 < fVar8) {
          FUN_009568e0(0x48,2,0,0x3f800000);
        }
      }
      else {
        local_38 = 3.92364e-44;
        FUN_00956780();
        FUN_0092dc30(local_38,0x3f4ccccd,2,0,0x3f800000,0);
      }
    }
    local_40[0] = *(float *)(in_ECX + 0x360);
    fVar8 = local_40[0] * local_40[0] + *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
    FUN_00435a50();
    local_38 = fVar8;
    if (*(int *)(in_ECX + 0xd4c) < 1) {
      local_44 = 0.98;
      local_40[0] = fVar8 * 0.02 + 0.8;
      pfVar5 = local_40;
      if (0.98 <= local_40[0]) {
        pfVar5 = &local_44;
      }
      *(float *)(in_ECX + 0x36c) = *pfVar5 * *(float *)(in_ECX + 0x36c);
    }
    else {
      iVar6 = *(int *)(in_ECX + 0xd4c) + -3;
      *(int *)(in_ECX + 0xd4c) = iVar6;
      if (0.0 < fVar8) {
        fVar11 = (float)iVar6 / 60.0;
        if (fVar11 <= 0.0) {
          fVar11 = 0.0;
        }
        if (1.0 <= fVar11) {
          fVar11 = 1.0;
        }
        local_38 = fVar11 * (3.0 / fVar8) + fVar8;
        if (40.0 <= local_38) {
          local_38 = 40.0;
        }
        *(float *)(in_ECX + 0x360) = (local_38 / fVar8) * local_40[0];
        *(float *)(in_ECX + 0x364) = (local_38 / fVar8) * *(float *)(in_ECX + 0x364);
      }
    }
    if (local_38 < 1.0) {
      *(undefined4 *)(in_ECX + 0xd88) = 0;
      *(undefined4 *)(in_ECX + 0xd4c) = 0;
      FUN_0040a380("DashStop",0);
    }
  }
  iVar6 = FUN_006ac760();
  if (iVar6 != 0) {
    iVar6 = FUN_006eef60();
    FUN_006b64d0((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 0.5 + 0.2);
  }
LAB_0062f7c8:
  *(bool *)(in_ECX + 0x148) = *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0
  ;
  return;
}

