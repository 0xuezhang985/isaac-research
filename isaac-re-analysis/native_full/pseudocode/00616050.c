/* Static decompiler output; not original source. Address 0x00616050 */

uint FUN_00616050(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int in_ECX;
  char *pcVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((*(float *)(in_ECX + 0x350) <= 0.0 && *(float *)(in_ECX + 0x350) != 0.0) ||
     (*(float *)(in_ECX + 0xd6c) <= 0.0 && *(float *)(in_ECX + 0xd6c) != 0.0)) {
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(in_ECX + 0xd64);
    uVar4 = *(uint *)(in_ECX + 0xd68);
    *(uint *)(in_ECX + 0x364) = uVar4;
    fVar11 = *(float *)(in_ECX + 0xd6c) + 0.7;
    *(float *)(in_ECX + 0xd6c) = fVar11;
    fVar13 = fVar11 + *(float *)(in_ECX + 0x350);
    *(float *)(in_ECX + 0x350) = fVar13;
    if (fVar13 <= -fVar11) {
      return uVar4;
    }
    *(undefined4 *)(in_ECX + 0x350) = 0;
    *(undefined4 *)(in_ECX + 0xd6c) = 0;
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(float *)(in_ECX + 0x338) = DAT_00c7b644;
    goto LAB_0061674f;
  }
  if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar3 = *(byte **)pbVar3;
    }
    pcVar9 = "Appear";
    do {
      bVar1 = *pbVar3;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_006160c0:
        uVar4 = -(uint)bVar10 | 1;
        goto LAB_006160c5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_006160c0;
      pbVar3 = pbVar3 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_006160c5:
    if (uVar4 == 0) {
      return 0;
    }
  }
  uVar4 = FUN_006eef60();
  if (uVar4 % 3 == 0) {
    FUN_00615030(0x43700000,0xd,0,&DAT_00c7b640,0x41700000);
  }
  pfVar7 = (float *)(in_ECX + 0x33c);
  iVar5 = FUN_00703950(pfVar7);
  iVar6 = *(int *)(in_ECX + 0x3c4);
  if (iVar6 == 0) {
    fVar13 = *(float *)(iVar5 + 0x33c);
    local_20 = *(float *)(iVar5 + 0x340);
    iVar6 = FUN_006eef60();
    fVar11 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
    iVar6 = FUN_006eef60();
    fVar11 = ((fVar11 + fVar11) - 1.0) * 30.0 + local_20;
    fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
    fVar13 = ((fVar12 + fVar12) - 1.0) * 30.0 + fVar13;
  }
  else {
    fVar13 = *(float *)(iVar6 + 0x33c);
    fVar11 = *(float *)(iVar6 + 0x340);
  }
  iVar6 = DAT_00c71678;
  local_20 = fVar11 - *(float *)(in_ECX + 0x340);
  local_18 = fVar13 - *pfVar7;
  local_10 = fVar13;
  local_c = fVar11;
  if ((*(float *)(in_ECX + 0x334) == DAT_00c7b640) && (*(float *)(in_ECX + 0x338) == DAT_00c7b644))
  {
    pcVar9 = "Idle_Deathmatch";
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      pcVar9 = "Idle";
    }
    FUN_0040a380(pcVar9,0);
    iVar6 = *(int *)(in_ECX + 0xda8);
    uVar4 = iVar6 + 1;
    *(uint *)(in_ECX + 0xda8) = uVar4;
    if (0xd < iVar6) {
      fVar12 = local_20 * local_20 + local_18 * local_18;
      FUN_00435a50();
      local_18 = fVar12;
      iVar6 = FUN_006eef60();
      if (((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
           100.0 + 100.0 <= local_18) ||
         (cVar2 = FUN_007f0df0(pfVar7,&local_10,1,0,0,0,0), cVar2 == '\0')) {
        pfVar7 = (float *)FUN_0067f070(&local_10);
        iVar5 = FUN_006eef60();
        iVar6 = DAT_00c71678;
        fVar13 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                 * 40.0 + 70.0;
        local_1c = fVar13 * pfVar7[1] + *(float *)(in_ECX + 0x340);
        local_20 = fVar13 * *pfVar7 + *(float *)(in_ECX + 0x33c);
        pfVar7 = (float *)FUN_00812f50(&local_18,&local_20,0x428c0000,0x42200000,0x42700000);
        local_20 = *pfVar7;
        local_1c = pfVar7[1];
        local_18 = *(float *)(iVar6 + 0x18300);
        uVar4 = FUN_007f0780(local_20,local_1c);
        if (uVar4 == 0) {
          uVar4 = FUN_007f0df0(&local_20,(float *)(in_ECX + 0x33c),0,0,0,0,0);
          if ((char)uVar4 == '\0') {
            uVar8 = FUN_006eef60();
            uVar4 = uVar8 / 0x14;
            if (uVar8 % 0x14 == 0) {
              fVar13 = *(float *)(in_ECX + 0x33c);
              local_10 = fVar13 * 0.9 + local_20 * 0.1;
              local_c = *(float *)(in_ECX + 0x340) * 0.9 + local_1c * 0.1;
              local_18 = fVar13 * 0.1 + local_20 * 0.9;
              local_14 = *(float *)(in_ECX + 0x340) * 0.1 + local_1c * 0.9;
              uVar4 = FUN_007f0df0(&local_18,&local_10,1,0,0,0,0);
              if ((char)uVar4 != '\0') goto LAB_0061653c;
            }
          }
          else {
LAB_0061653c:
            *(float *)(in_ECX + 0x334) = local_20;
            *(float *)(in_ECX + 0x338) = local_1c;
            *(undefined4 *)(in_ECX + 0xda8) = 0xf;
          }
        }
      }
      else {
        uVar4 = *(uint *)(in_ECX + 0x3c4);
        if (uVar4 == 0) {
          uVar4 = *(uint *)(in_ECX + 0x410);
          if (uVar4 == 0) goto LAB_0061669b;
          fVar12 = *(float *)(uVar4 + 0x360) * 5.0;
          fVar14 = *(float *)(uVar4 + 0x364) * 5.0;
          fVar12 = fVar12 + fVar12;
          fVar14 = fVar14 + fVar14;
        }
        else {
          fVar12 = *(float *)(uVar4 + 0x360) * 5.0;
          fVar14 = *(float *)(uVar4 + 0x364) * 5.0;
        }
        *(float *)(in_ECX + 0x334) = fVar12 + fVar13;
        *(float *)(in_ECX + 0x338) = fVar14 + fVar11;
      }
    }
  }
  else {
    *(int *)(in_ECX + 0xda8) = *(int *)(in_ECX + 0xda8) + -1;
    pcVar9 = "Walk_Deathmatch";
    if (*(int *)(iVar6 + 0x26614) < 2) {
      pcVar9 = "Walk";
    }
    FUN_0040a380(pcVar9,0);
    local_10 = *(float *)(in_ECX + 0x334) - *pfVar7;
    local_c = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
    fVar13 = local_c * local_c + local_10 * local_10;
    FUN_00435a50();
    if (fVar13 < 14.0) {
LAB_0061660b:
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(float *)(in_ECX + 0x338) = DAT_00c7b644;
      *(undefined4 *)(in_ECX + 0xda8) = 0;
    }
    else {
      fVar13 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
               *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
      FUN_00435a50();
      if ((fVar13 < 3.0) && (*(int *)(in_ECX + 0xda8) < 0)) goto LAB_0061660b;
    }
    pfVar7 = (float *)FUN_00a10030(&local_18);
    fVar13 = pfVar7[1];
    fVar11 = (*pfVar7 * 6.0) / *(float *)(in_ECX + 0x36c) + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x360) = fVar11;
    *(float *)(in_ECX + 0x364) =
         (fVar13 * 6.0) / *(float *)(in_ECX + 0x36c) + *(float *)(in_ECX + 0x364);
    uVar4 = (uint)(fVar11 < 0.0);
    *(bool *)(in_ECX + 0x148) = fVar11 < 0.0;
  }
LAB_0061669b:
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
LAB_0061674f:
  *(undefined4 *)(in_ECX + 0x188) = 3;
  *(undefined4 *)(in_ECX + 0x184) = 5;
  return uVar4;
}

