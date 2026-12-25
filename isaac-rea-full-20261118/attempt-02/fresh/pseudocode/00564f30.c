/* Static decompiler output; not original source. Address 0x00564f30 */

void FUN_00564f30(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  int *in_ECX;
  byte *pbVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_38;
  float local_34;
  undefined1 local_30 [4];
  int local_2c;
  float local_28;
  int local_24;
  uint local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (in_ECX[0x2d9] != 0) {
    if (in_ECX[0x2d9] != 6) {
      return;
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
    local_18 = (float)in_ECX[0xcd];
    if ((local_18 == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
      iVar4 = FUN_006eef60();
      fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      fVar11 = fVar11 + fVar11;
      local_1c = fVar11;
      FUN_0041d540();
      local_18 = fVar11 * 4.0;
      fVar11 = local_1c;
      FUN_0041d520();
      in_ECX[0xd8] = (int)local_18;
      in_ECX[0xd9] = (int)(fVar11 * 4.0);
      local_14 = 1.0;
      fVar11 = 2.0;
      FUN_00435a50();
      if (0.0 < fVar11) {
        local_14 = 1.0 / fVar11;
      }
      local_18 = local_14 * 0.8;
      in_ECX[0xcd] = (int)local_18;
      in_ECX[0xce] = (int)local_18;
      fVar11 = local_18;
    }
    else {
      fVar11 = (float)in_ECX[0xce];
    }
    if (((float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0) != local_18 < 0.0) {
      local_18 = -local_18;
    }
    if (((float)in_ECX[0xd9] <= 0.0 && (float)in_ECX[0xd9] != 0.0) != fVar11 < 0.0) {
      fVar11 = -fVar11;
    }
    fVar12 = local_18;
    local_14 = fVar11;
    if (in_ECX[0x3c7] != -1) {
      pfVar5 = (float *)FUN_006d82d0(local_30);
      fVar12 = local_18 * local_18 + local_14 * local_14;
      FUN_00435a50();
      fVar11 = fVar12 * 0.5 * pfVar5[1] + local_14;
      fVar12 = fVar12 * 0.5 * *pfVar5 + local_18;
    }
    fVar13 = (float)in_ECX[0xdb];
    if (fVar13 != 0.0) {
      in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * fVar11) / fVar13 + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * fVar12) / fVar13 + (float)in_ECX[0xd8]);
    }
    if (((in_ECX[0x5a] & 0x1000800U) != 0) && (in_ECX[0x3c7] == -1)) {
      iVar4 = FUN_006be840();
      local_14 = -(*(float *)(iVar4 + 0x340) - (float)in_ECX[0xd0]);
      local_18 = -(*(float *)(iVar4 + 0x33c) - (float)in_ECX[0xcf]);
      fVar12 = local_14 * local_14 + local_18 * local_18;
      FUN_00435a50();
      fVar11 = local_18;
      if (0.0 < fVar12) {
        fVar13 = (120.0 - fVar12) * 0.02;
        if (fVar13 <= 0.0) {
          fVar13 = 0.0;
        }
        if (1.0 <= fVar13) {
          fVar13 = 1.0;
        }
        fVar11 = local_18 * (fVar13 / fVar12);
        local_14 = local_14 * (fVar13 / fVar12);
      }
      fVar12 = (float)in_ECX[0xdb];
      if (fVar12 != 0.0) {
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * local_14) / fVar12 + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * fVar11) / fVar12 + (float)in_ECX[0xd8]);
      }
    }
    local_14 = (float)in_ECX[0x2ed];
    if (in_ECX[0x61] != 7) {
      fVar11 = 0.36;
    }
    else {
      fVar11 = 0.18;
    }
    fVar12 = (float)in_ECX[0xe7] * fVar11 + (float)in_ECX[0x2ec];
    in_ECX[0x2ec] = (int)fVar12;
    fVar11 = fVar12 * (float)in_ECX[0xe7] + local_14;
    in_ECX[0x2ed] = (int)fVar11;
    in_ECX[0xd4] = (int)fVar11;
    if (in_ECX[0x61] != 7) {
      if ((-6.0 < fVar11) && (0.0 < fVar12)) {
        local_38 = (float)in_ECX[0xcf];
        local_34 = (float)in_ECX[0xd0];
        iVar4 = FUN_007f0780(local_38,local_34);
        if (iVar4 == 1) {
          local_38 = DAT_00c3793c * 18.0;
          local_34 = DAT_00c37940 * 18.0;
          FUN_006b68c0(in_ECX + 0xcf,&local_38);
          in_ECX[0x61] = 7;
        }
        else if ((float)in_ECX[0xe9] <= 180.0) {
          in_ECX[0x2ed] = -0x3f400000;
          in_ECX[0x2ec] = -0x3f600000;
          local_38 = DAT_00c3793c * 18.0;
          local_34 = DAT_00c37940 * 18.0;
          FUN_006b68c0(in_ECX + 0xcf,&local_38);
          FUN_006d6ba0(0x102,0x3f800000,2,0,0x3f800000);
        }
        else {
          uVar6 = FUN_00435c70();
          (**(code **)(*in_ECX + 0x24))(uVar6);
        }
      }
    }
    else if (30.0 < fVar11) {
      (**(code **)(*in_ECX + 0x28))();
    }
    iVar4 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
    local_2c = 0;
    if (iVar4 < 1) {
      return;
    }
    local_34 = (float)iVar4;
    do {
      local_2c = local_2c + 1;
      local_18 = (float)in_ECX[0x304];
      local_24 = in_ECX[0xd8];
      local_28 = ((float)in_ECX[0x2ed] - local_14) * ((float)local_2c / local_34) + local_14;
      if ((((uint)local_18 & 1) == 0) && ((uint)in_ECX[0x303] <= in_ECX[0x305] + 2U >> 1)) {
        FUN_00499410(iVar4);
        local_18 = (float)in_ECX[0x304];
      }
      uVar8 = in_ECX[0x303] * 2;
      local_20 = uVar8 - 1 & (uint)local_18;
      in_ECX[0x304] = local_20;
      if (local_20 == 0) {
        local_20 = uVar8;
      }
      local_20 = local_20 - 1;
      local_18 = (float)(local_20 >> 1 & in_ECX[0x303] - 1U);
      local_1c = (float)in_ECX[0x302];
      if (*(int *)((int)local_1c + (int)local_18 * 4) == 0) {
        uVar6 = FUN_00a0f4c0(0x10);
        *(undefined4 *)(in_ECX[0x302] + (int)local_18 * 4) = uVar6;
        local_1c = (float)in_ECX[0x302];
      }
      iVar4 = *(int *)((int)local_1c + (int)local_18 * 4);
      *(int *)(iVar4 + (local_20 & 1) * 8) = local_24;
      *(float *)(iVar4 + 4 + (local_20 & 1) * 8) = local_28;
      in_ECX[0x305] = in_ECX[0x305] + 1;
      in_ECX[0x304] = local_20;
      uVar8 = in_ECX[0x305];
      do {
        if (uVar8 < 0x15) goto LAB_00565560;
        uVar8 = uVar8 - 1;
        in_ECX[0x305] = uVar8;
      } while (uVar8 != 0);
      in_ECX[0x304] = 0;
LAB_00565560:
      iVar4 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
      if (iVar4 <= local_2c) {
        return;
      }
    } while( true );
  }
  in_ECX[0x2ec] = -0x3f400000;
  in_ECX[0x2ed] = 0x41200000;
  in_ECX[0xd4] = 0x41200000;
  in_ECX[0x2d9] = 6;
  pbVar2 = (byte *)in_ECX[0x1f];
  if (pbVar2 != (byte *)0x0) {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pbVar9 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar7;
      bVar10 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_005655f0:
        uVar8 = -(uint)bVar10 | 1;
        goto LAB_005655f5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar10 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_005655f0;
      pbVar7 = pbVar7 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_005655f5:
    if ((uVar8 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_0056562c;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_0056562c:
  local_34 = (float)in_ECX[0x2ed];
  local_38 = 0.0;
  FUN_00499190(&local_38);
  local_34 = (float)in_ECX[0x2ed];
  local_38 = 0.0;
  FUN_00499190(&local_38);
  return;
}

