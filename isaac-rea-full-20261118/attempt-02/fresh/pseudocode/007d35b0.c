/* Static decompiler output; not original source. Address 0x007d35b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_007d35b0(void)

{
  float fVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint uVar11;
  int *in_ECX;
  char *pcVar12;
  bool bVar13;
  float fVar14;
  double dVar15;
  undefined1 auStack_f4 [20];
  undefined4 uStack_e0;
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
  int local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  int local_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  float local_78;
  float local_74;
  float local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 local_50;
  int local_48;
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)auStack_f4;
  if (((*(char *)((int)in_ECX + 0x1519) != '\0') || (iVar5 = FUN_00930980(), iVar5 == 0)) ||
     (*(int *)(iVar5 + 4) != 1)) {
    return 0;
  }
  if ((0xa94 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                    0xfffffffcU)) &&
     (fVar14 = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xa94), fVar14 != 0.0)) {
    local_a0 = *(undefined4 *)((int)fVar14 + 0x78);
    local_a4 = 0.0;
    local_9c = 0;
    local_a8 = fVar14;
    FUN_00930220(&local_a8,1,1);
  }
  FUN_0075d850();
  iVar5 = in_ECX[0x7ab];
  if (iVar5 != 0) {
    local_d4 = *(float *)(iVar5 + 0x33c) - (float)in_ECX[0xcf];
    local_d0 = *(float *)(iVar5 + 0x340) - (float)in_ECX[0xd0];
    local_cc = local_d4 * 0.1;
    local_c8 = local_d0 * 0.1;
    fVar14 = local_cc * local_cc + local_c8 * local_c8;
    local_bc = local_cc;
    local_b8 = local_c8;
    FUN_00435a50();
    if ((4.0 < fVar14) && (0.0 < fVar14)) {
      local_b8 = (4.0 / fVar14) * local_c8;
      local_bc = (4.0 / fVar14) * local_cc;
    }
    fVar14 = local_d0 * local_d0 + local_d4 * local_d4;
    FUN_00435a50();
    local_d4 = fVar14 / 20.0;
    dVar15 = floor((double)local_d4);
    local_d4 = (float)dVar15;
    iVar5 = (int)dVar15;
    if (iVar5 < 4) {
      iVar5 = 4;
    }
    if (0xc < iVar5) {
      iVar5 = 0xc;
    }
    if (0 < iVar5) {
      local_c0 = (float)(iVar5 + 1);
      local_ac = 0;
      do {
        local_ac = local_ac + 1;
        local_d0 = (float)local_ac / local_c0;
        local_b4 = *(float *)(in_ECX[0x7ab] + 0x33c);
        local_c4 = *(float *)(in_ECX[0x7ab] + 0x340);
        local_d4 = (float)in_ECX[0xcf];
        local_b0 = (float)in_ECX[0xd0];
        iVar6 = FUN_006eef60();
        local_c8 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
        local_c8 = local_c8 + local_c8;
        iVar6 = FUN_006eef60();
        local_cc = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10;
        fVar14 = local_c8;
        FUN_0041d540();
        local_a8 = fVar14 * local_cc * 15.0 + (local_b4 - local_d4) * local_d0 + local_d4;
        fVar14 = local_c8;
        FUN_0041d520();
        local_a4 = fVar14 * local_cc * 15.0 + (local_c4 - local_b0) * local_d0 + local_b0;
        uVar7 = FUN_006eef60();
        iVar6 = FUN_006eef60();
        local_78 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 0.5 + 0.5;
        local_74 = local_78 * local_b8;
        local_78 = local_78 * local_bc;
        piVar8 = (int *)FUN_006fe410(1000,0x6f,&local_a8,&local_78,0,0,uVar7,0);
        local_50 = 0x3f8000003f800000;
        local_60 = 0;
        iStack_5c = 0;
        iStack_58 = 0;
        iStack_54 = 0;
        local_70 = 1.0;
        iStack_6c = 0x3f800000;
        iStack_68 = 0x3f800000;
        iStack_64 = 0x3f800000;
        local_48 = 0x3f800000;
        (**(code **)(*piVar8 + 0x3c))(&local_70,0xffffffff,0xff);
        local_c4 = local_d0 * DAT_00c3793c;
        local_d0 = local_d0 * DAT_00c37940;
        iVar6 = FUN_006eef60();
        fVar14 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 0.3 + 0.3;
        piVar8[0x3a] = (int)(local_d0 * fVar14);
        piVar8[0x39] = (int)(fVar14 * local_c4);
        fVar14 = (float)in_ECX[0xd4];
        fVar1 = (float)in_ECX[0x3a];
        piVar8[0xd3] = (int)((float)in_ECX[0xd3] + 0.0);
        piVar8[0xd4] = (int)(fVar14 - fVar1 * 16.0);
      } while (local_ac < iVar5);
    }
    uVar7 = FUN_006eef60();
    piVar8 = (int *)FUN_006fe410(1000,0x10,in_ECX + 0xcf,&local_bc,0,10,uVar7,0);
    local_70 = 1.0;
    iStack_6c = 0x3f800000;
    iStack_68 = 0x3f800000;
    iStack_64 = 0x3f800000;
    local_60 = 0x3f800000;
    iStack_5c = 0x3f800000;
    iStack_58 = 0x3f800000;
    iStack_54 = 0x3f800000;
    local_50 = 0;
    local_48 = 0;
    (**(code **)(*piVar8 + 0x3c))(&local_70,0xffffffff,0xff,0,1);
    piVar8[0xd3] = in_ECX[0xd3];
    piVar8[0xd4] = in_ECX[0xd4];
    piVar8[0x39] = in_ECX[0x39];
    piVar8[0x3a] = in_ECX[0x3a];
    in_ECX[0xd8] = DAT_00c7b640;
    in_ECX[0xd9] = DAT_00c7b644;
    local_bc = *(float *)(in_ECX[0x7ab] + 0x33c);
    local_b8 = *(float *)(in_ECX[0x7ab] + 0x340);
    FUN_007cd950(&local_bc,0,0);
    (**(code **)(*(int *)in_ECX[0x7ab] + 0x28))();
  }
  (**(code **)(*in_ECX + 0x60))();
  iStack_80 = in_ECX[0x46];
  local_60 = 0;
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  local_70 = 1.0;
  iStack_6c = 0x3f800000;
  iStack_68 = 0x3f800000;
  iStack_64 = 0x3f800000;
  local_a8 = (float)in_ECX[0x3c];
  local_a4 = (float)in_ECX[0x3d];
  local_a0 = in_ECX[0x3e];
  local_9c = in_ECX[0x3f];
  local_50 = 0x3f8000003f800000;
  local_48 = 0x3f800000;
  iStack_98 = in_ECX[0x40];
  iStack_94 = in_ECX[0x41];
  iStack_90 = in_ECX[0x42];
  iStack_8c = in_ECX[0x43];
  uStack_88 = *(undefined8 *)(in_ECX + 0x44);
  FUN_006831c0();
  local_70 = local_a8;
  iStack_6c = (int)local_a4;
  iStack_68 = local_a0;
  iStack_64 = local_9c;
  local_48 = iStack_80;
  local_60 = iStack_98;
  iStack_5c = iStack_94;
  iStack_58 = iStack_90;
  iStack_54 = iStack_8c;
  local_50 = uStack_88;
  (**(code **)(*in_ECX + 0x3c))(&local_70,8,0xff,1,1);
  iVar5 = DAT_00c71678;
  *(undefined4 *)(DAT_00c71678 + 0x2652c) = 10;
  *(undefined4 *)(iVar5 + 0x26528) = 10;
  *(undefined4 *)(iVar5 + 0x26530) = 0x3f19999a;
  puVar9 = (undefined4 *)FUN_00823370(&local_bc);
  iVar5 = DAT_00c71678;
  uVar7 = puVar9[1];
  uVar3 = puVar9[2];
  uVar4 = puVar9[3];
  *(undefined4 *)(DAT_00c71678 + 0x676d0) = *puVar9;
  *(undefined4 *)(iVar5 + 0x676d4) = uVar7;
  *(undefined4 *)(iVar5 + 0x676d8) = uVar3;
  *(undefined4 *)(iVar5 + 0x676dc) = uVar4;
  *(undefined8 *)(iVar5 + 0x676e0) = *(undefined8 *)(puVar9 + 4);
  *(undefined4 *)(iVar5 + 0x676b8) = *(undefined4 *)(iVar5 + 0x676d0);
  *(undefined4 *)(iVar5 + 0x676bc) = *(undefined4 *)(iVar5 + 0x676d4);
  *(undefined4 *)(iVar5 + 0x676c0) = *(undefined4 *)(iVar5 + 0x676d8);
  *(undefined4 *)(iVar5 + 0x676c4) = *(undefined4 *)(iVar5 + 0x676dc);
  uVar7 = *(undefined4 *)(iVar5 + 0x676e0);
  *(undefined4 *)(iVar5 + 0x676c8) = uVar7;
  *(undefined4 *)(iVar5 + 0x676cc) = *(undefined4 *)(iVar5 + 0x676e4);
  *(undefined1 *)(iVar5 + 0x676b4) = 0;
  FUN_007afc20();
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    iVar5 = in_ECX[0x4ef];
    if (iVar5 < 0x78) {
      iVar5 = 0x78;
    }
    in_ECX[0x4ef] = iVar5;
  }
  else {
    pcVar12 = "Death";
    pbVar10 = (byte *)FUN_007828f0();
    do {
      bVar2 = *pbVar10;
      bVar13 = bVar2 < (byte)*pcVar12;
      if (bVar2 != *pcVar12) {
LAB_007d3d20:
        uVar11 = -(uint)bVar13 | 1;
        goto LAB_007d3d25;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar10[1];
      bVar13 = bVar2 < (byte)pcVar12[1];
      if (bVar2 != pcVar12[1]) goto LAB_007d3d20;
      pbVar10 = pbVar10 + 2;
      pcVar12 = pcVar12 + 2;
    } while (bVar2 != 0);
    uVar11 = 0;
LAB_007d3d25:
    if (uVar11 == 0) {
      FUN_007abe20("Death");
      if (in_ECX[0x1f] != 0) {
        FUN_00408e00();
      }
      FUN_007c9ad0();
      uStack_e0 = 0xd9;
      local_d4 = (float)uVar7;
      FUN_00956780();
      FUN_0092dc30(uStack_e0,0x3f800000,2,0,local_d4,0);
      return 1;
    }
  }
  return 1;
}

