/* Static decompiler output; not original source. Address 0x00640ca0 */

void FUN_00640ca0(void)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int in_ECX;
  byte *pbVar10;
  char *pcVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float *local_30;
  float local_2c [2];
  float *local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float *local_10;
  float local_c;
  
  local_14 = *(undefined4 *)(DAT_00c71678 + 0x18300);
  iVar4 = *(int *)(in_ECX + 0x410);
  if (*(char *)(iVar4 + 0x1519) == '\0') {
    for (piVar3 = *(int **)(iVar4 + 0x150c); piVar3 != *(int **)(iVar4 + 0x1510);
        piVar3 = piVar3 + 4) {
      if ((*(int *)*piVar3 == 0) && (((int *)*piVar3)[1] == 0x37)) {
        iVar4 = *(int *)(in_ECX + 0xd88);
        piVar3 = (int *)(in_ECX + 0xd88);
        if (iVar4 == 0) {
          *(undefined1 *)(in_ECX + 0x171) = 1;
          *piVar3 = 1;
          *(float *)(in_ECX + 0x360) = DAT_00c7b640;
          *(float *)(in_ECX + 0x364) = DAT_00c7b644;
          *(undefined4 *)(in_ECX + 0xd7c) = 0;
          *(undefined4 *)(in_ECX + 0xd84) = 1;
          uVar6 = FUN_006eef60();
          *(uint *)(in_ECX + 0xd80) = (uVar6 & 3) + 2;
          iVar4 = *piVar3;
        }
        local_30 = (float *)(in_ECX + 0x36c);
        *local_30 = *(float *)(in_ECX + 0x36c) * 0.7;
        local_24 = local_30;
        if (iVar4 == 0) goto LAB_00640d22;
        if (iVar4 == 1) {
          if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0'))
          goto LAB_00641131;
          pbVar7 = *(byte **)(in_ECX + 0x7c);
          if (0xf < *(uint *)(pbVar7 + 0x14)) {
            pbVar7 = *(byte **)pbVar7;
          }
          pcVar11 = "Shoot";
          goto LAB_00641000;
        }
        if (((iVar4 != 2) || (FUN_0040a380(&DAT_00b1de1c,0), *(int *)(in_ECX + 0x7c) == 0)) ||
           (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_00640d9b;
        pbVar7 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pbVar10 = &DAT_00b1de1c;
        goto LAB_00640f80;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0xd88) = 0;
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
LAB_00640d22:
  local_30 = (float *)(in_ECX + 0x36c);
  *(undefined1 *)(in_ECX + 0x171) = 0;
  uVar5 = *(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x340);
  *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x33c);
  *(undefined4 *)(in_ECX + 0x340) = uVar5;
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x173) == '\0') {
    iVar4 = *(int *)(in_ECX + 0xd4c);
    if (0 < iVar4) {
      iVar4 = iVar4 + -1;
      *(int *)(in_ECX + 0xd4c) = iVar4;
    }
    if ((*(int *)(*(int *)(in_ECX + 0x410) + 0x162c) != -1) && (iVar4 < 1)) {
      uVar17 = 0;
      uVar5 = FUN_0067f1d0(0);
      FUN_00639750(uVar5,uVar17);
      *(undefined4 *)(in_ECX + 0xd4c) = 0x2d;
    }
  }
  goto LAB_00640d9b;
  while( true ) {
    bVar1 = pbVar7[1];
    bVar12 = bVar1 < (byte)pcVar11[1];
    if (bVar1 != pcVar11[1]) goto LAB_00641020;
    pbVar7 = pbVar7 + 2;
    pcVar11 = pcVar11 + 2;
    if (bVar1 == 0) break;
LAB_00641000:
    bVar1 = *pbVar7;
    bVar12 = bVar1 < (byte)*pcVar11;
    if (bVar1 != *pcVar11) {
LAB_00641020:
      uVar6 = -(uint)bVar12 | 1;
      goto LAB_00641025;
    }
    if (bVar1 == 0) break;
  }
  uVar6 = 0;
LAB_00641025:
  if (((uVar6 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x8c) != '\0')) {
    cVar2 = FUN_0040add0("Shoot");
    local_30 = local_24;
    if (cVar2 != '\0') {
      iVar4 = *(int *)(in_ECX + 0x3c4);
      if (iVar4 != 0) {
        fVar14 = *(float *)(iVar4 + 0x33c);
        local_10 = *(float **)(iVar4 + 0x340);
        fVar15 = *(float *)(in_ECX + 0x33c) - fVar14;
        fVar13 = *(float *)(in_ECX + 0x340) - (float)local_10;
        fVar13 = fVar13 * fVar13 + fVar15 * fVar15;
        FUN_00435a50();
        local_1c = (*(float *)(*(int *)(in_ECX + 0x3c4) + 0x360) * fVar13 * 0.075 + fVar14) -
                   *(float *)(in_ECX + 0x33c);
        local_18 = (*(float *)(*(int *)(in_ECX + 0x3c4) + 0x364) * fVar13 * 0.075 + (float)local_10)
                   - *(float *)(in_ECX + 0x340);
        FUN_00a10030(&local_10);
        FUN_00639750(&local_10,1);
        local_30 = local_24;
      }
    }
  }
  else {
LAB_00641131:
    FUN_0040a380(&DAT_00b1bc54,0);
  }
  if ((*(int *)(in_ECX + 0xd84) < 1) && (*(int *)(in_ECX + 0x3c4) == 0)) {
    FUN_00615030(0x447a0000,1,9,&DAT_00c7b640,0x41700000);
  }
  if (((*(int *)(in_ECX + 0x3c4) == 0) ||
      ((cVar2 = FUN_006ac560(0), cVar2 == '\0' && (*(int *)(*(int *)(in_ECX + 0x3c4) + 0x28) != 1)))
      ) || (*(int *)(in_ECX + 0xd80) < 1)) {
LAB_0064122e:
    bVar12 = false;
  }
  else {
    fVar14 = *(float *)(in_ECX + 0x340) - *(float *)(*(int *)(in_ECX + 0x3c4) + 0x340);
    fVar13 = *(float *)(in_ECX + 0x33c) - *(float *)(*(int *)(in_ECX + 0x3c4) + 0x33c);
    fVar14 = fVar14 * fVar14 + fVar13 * fVar13;
    FUN_00435a50();
    if (180.0 <= fVar14) goto LAB_0064122e;
    local_10 = *(float **)(*(int *)(in_ECX + 0x3c4) + 0x33c);
    local_c = *(float *)(*(int *)(in_ECX + 0x3c4) + 0x340);
    cVar2 = FUN_007f0df0(in_ECX + 0x33c,&local_10,3,999,0,0,0);
    if (cVar2 == '\0') goto LAB_0064122e;
    bVar12 = true;
  }
  iVar4 = *(int *)(in_ECX + 0xd84);
  if ((iVar4 < 1) && (bVar12)) {
    FUN_0040a380("Shoot",0);
    *(int *)(in_ECX + 0xd80) = *(int *)(in_ECX + 0xd80) + -1;
    *(undefined4 *)(in_ECX + 0xd84) = 0xf;
    *(undefined4 *)(in_ECX + 0xd7c) = 0x14;
  }
  else if (*(int *)(in_ECX + 0xd7c) < 1) {
    FUN_00615030(0x447a0000,1,9,&DAT_00c7b640,0x41700000);
    iVar4 = *(int *)(in_ECX + 0x3c4);
    if (iVar4 == 0) {
      fVar14 = 80.0;
      local_24 = *(float **)(*(int *)(in_ECX + 0x410) + 0x33c);
      local_2c[0] = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
    }
    else {
      fVar14 = *(float *)(in_ECX + 0x340) - *(float *)(iVar4 + 0x340);
      fVar13 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar4 + 0x33c);
      fVar14 = fVar14 * fVar14 + fVar13 * fVar13;
      FUN_00435a50();
      local_10 = (float *)(*(float *)(iVar4 + 0x360) * fVar14 * 0.08 + *(float *)(iVar4 + 0x33c));
      local_1c = *(float *)(iVar4 + 0x364) * fVar14 * 0.08 + *(float *)(iVar4 + 0x340);
      local_24 = (float *)((float)local_10 - *(float *)(in_ECX + 0x33c));
      local_20 = local_1c - *(float *)(in_ECX + 0x340);
      pfVar8 = (float *)FUN_00a10030(local_2c);
      fVar14 = 10.0;
      local_24 = (float *)(*pfVar8 * 60.0 + (float)local_10);
      local_2c[0] = pfVar8[1] * 60.0 + local_1c;
    }
    fVar15 = *(float *)(in_ECX + 0x33c) - (float)local_24;
    fVar13 = *(float *)(in_ECX + 0x340) - local_2c[0];
    fVar13 = fVar13 * fVar13 + fVar15 * fVar15;
    local_1c = fVar14;
    local_10 = local_24;
    local_c = local_2c[0];
    FUN_00435a50();
    if (180.0 < fVar13) {
      local_24 = (float *)((float)local_24 - *(float *)(in_ECX + 0x33c));
      local_20 = local_2c[0] - *(float *)(in_ECX + 0x340);
      pfVar8 = (float *)FUN_00a10030(local_2c);
      local_10 = (float *)(*pfVar8 * 180.0 + *(float *)(in_ECX + 0x33c));
      local_c = pfVar8[1] * 180.0 + *(float *)(in_ECX + 0x340);
    }
    puVar9 = (undefined4 *)FUN_00813520(&local_1c,&local_10,local_1c,1,0,0);
    *(undefined4 *)(in_ECX + 0x334) = *puVar9;
    *(undefined4 *)(in_ECX + 0x338) = puVar9[1];
    *(undefined4 *)(in_ECX + 0xd6c) = 0;
    *piVar3 = 2;
  }
  else {
    if (0 < iVar4) {
      *(int *)(in_ECX + 0xd84) = iVar4 + -1;
    }
    *(int *)(in_ECX + 0xd7c) = *(int *)(in_ECX + 0xd7c) + -1;
  }
  goto LAB_00640d9b;
  while( true ) {
    bVar1 = pbVar7[1];
    bVar12 = bVar1 < pbVar10[1];
    if (bVar1 != pbVar10[1]) goto LAB_00640fa0;
    pbVar7 = pbVar7 + 2;
    pbVar10 = pbVar10 + 2;
    if (bVar1 == 0) break;
LAB_00640f80:
    bVar1 = *pbVar7;
    bVar12 = bVar1 < *pbVar10;
    if (bVar1 != *pbVar10) {
LAB_00640fa0:
      uVar6 = -(uint)bVar12 | 1;
      goto LAB_00640fa5;
    }
    if (bVar1 == 0) break;
  }
  uVar6 = 0;
LAB_00640fa5:
  if (uVar6 == 0) {
    *piVar3 = 1;
    *(undefined4 *)(in_ECX + 0xd7c) = 5;
    uVar6 = FUN_006eef60();
    *(uint *)(in_ECX + 0xd80) = (uVar6 & 3) + 2;
  }
LAB_00640d9b:
  iVar4 = *(int *)(in_ECX + 0xd88);
  if (((iVar4 != 0) &&
      ((*(float *)(in_ECX + 0x334) != DAT_00c7b640 || (*(float *)(in_ECX + 0x338) != DAT_00c7b644)))
      ) && ((iVar4 == 1 ||
            (((iVar4 == 2 && (*(int *)(in_ECX + 0x7c) != 0)) &&
             (cVar2 = FUN_0040ae70(&DAT_00b1d560), cVar2 != '\0')))))) {
    fVar16 = *(float *)(in_ECX + 0xd6c) + 0.02;
    *(float *)(in_ECX + 0xd6c) = fVar16;
    fVar14 = *(float *)(in_ECX + 0x33c);
    fVar13 = *(float *)(in_ECX + 0x340);
    fVar15 = *local_30;
    *(float *)(in_ECX + 0x360) =
         (((*(float *)(in_ECX + 0x334) - fVar14) * fVar16 + fVar14) - fVar14) / *local_30;
    *(float *)(in_ECX + 0x364) =
         (((*(float *)(in_ECX + 0x338) - fVar13) * fVar16 + fVar13) - fVar13) / fVar15;
    if (1.0 <= *(float *)(in_ECX + 0xd6c)) {
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(float *)(in_ECX + 0x338) = DAT_00c7b644;
    }
  }
  return;
}

