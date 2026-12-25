/* Static decompiler output; not original source. Address 0x005542e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005542e0(void)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int *in_ECX;
  char *pcVar11;
  undefined4 extraout_ECX;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int *piVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  undefined1 local_194 [4];
  char local_190 [4];
  int local_18c;
  undefined1 local_188 [4];
  uint local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  int local_170;
  float local_16c;
  int *local_168;
  int *local_164;
  float local_160;
  float local_15c;
  char local_155;
  int *local_154;
  undefined1 local_150 [12];
  undefined4 local_144;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_bc;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  puStack_18 = &LAB_00af4be0;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_170 = 0;
  local_164 = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  iVar5 = in_ECX[0xf2];
  if (((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 1)) &&
     (local_170 = 0, *(int **)(iVar5 + 0x1fc0) == in_ECX)) {
    local_170 = iVar5;
  }
  iVar5 = local_170;
  local_168 = in_ECX;
  local_24 = uVar4;
  if (in_ECX[0x2dd] == 1) {
    if (0.0 < (float)in_ECX[5]) {
      in_ECX[5] = 0;
      in_ECX[3] = in_ECX[2];
    }
    if (((in_ECX[0x2d9] == 8) || (puStack_20 = &stack0xfffffffc, in_ECX[0x2d9] == 9)) &&
       ((puStack_20 = &stack0xfffffffc, in_ECX[0x1f] != 0 &&
        (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX[0x1f] + 0x34) != '\0')))) {
      in_ECX[0x3c1] = in_ECX[0x3c0];
      puStack_20 = &stack0xfffffffc;
      iVar5 = FUN_006ac760();
      if (iVar5 != 0) {
        iVar5 = FUN_004360f0();
        local_154 = (int *)((float)iVar5 + 9.0);
        FUN_0041a790(local_190,in_ECX + 0xcf,10);
        local_14 = 0;
        local_164 = (int *)0x0;
        if (local_184 != 0) {
          do {
            piVar8 = local_164;
            cVar3 = FUN_006ac560(0);
            if (((cVar3 == '\0') ||
                (local_168 = *(int **)(local_18c + (int)piVar8 * 4), local_168 == in_ECX)) ||
               ((local_168[0x5a] & 0x20000000U) != 0)) {
              iVar5 = *(int *)(local_18c + (int)piVar8 * 4);
              if (((*(int *)(iVar5 + 0x28) == 9) && (*(char *)(iVar5 + 0x173) == '\0')) &&
                 ((*(uint *)(iVar5 + 0x438) & 0x80000000) == 0)) {
                *(undefined4 *)(iVar5 + 0x438) = 0;
                *(undefined4 *)(iVar5 + 0x43c) = 0;
                *(undefined1 *)(iVar5 + 0x173) = 1;
              }
            }
            else {
              pcVar2 = *(code **)(*local_168 + 0x20);
              FUN_00431310(in_ECX);
              (*pcVar2)(local_154,0x40000000,0,&uStack_4c,0x1e);
              FUN_00431310(in_ECX[0xef]);
              FUN_006ae280(&uStack_4c,0x96,0x40a00000,0);
              piVar8 = local_164;
            }
            local_164 = (int *)((int)piVar8 + 1);
          } while (local_164 < local_184);
        }
        local_14 = 0xffffffff;
        if (local_190[0] == '\0') {
          local_14 = 1;
          FUN_00a648b0(0,0);
          local_14 = 0xffffffff;
        }
      }
    }
    if (in_ECX[0x2d9] != 0x12) {
      ExceptionList = local_1c;
      return;
    }
    if (in_ECX[0x1f] == 0) {
      ExceptionList = local_1c;
      return;
    }
    if ((char)in_ECX[0x23] == '\0') {
      ExceptionList = local_1c;
      return;
    }
    pbVar6 = (byte *)in_ECX[0x1f];
    if (pbVar6 == (byte *)0x0) {
      pbVar6 = &DAT_00b1a4ec;
    }
    else if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar6 = *(byte **)pbVar6;
    }
    pcVar11 = "Death";
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < (byte)*pcVar11;
      if (bVar1 != *pcVar11) {
LAB_005545e0:
        uVar4 = -(uint)bVar12 | 1;
        goto LAB_005545e5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < (byte)pcVar11[1];
      if (bVar1 != pcVar11[1]) goto LAB_005545e0;
      pbVar6 = pbVar6 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_005545e5:
    if (uVar4 != 0) {
      ExceptionList = local_1c;
      return;
    }
    cVar3 = FUN_0040add0("Sound");
    if (cVar3 != '\0') {
      local_154 = (int *)0x269;
      FUN_00956780();
      FUN_0092dc30(local_154,0x3f800000,2,0,0x3f800000,0);
    }
    if (in_ECX[0x1f] == 0) {
      ExceptionList = local_1c;
      return;
    }
    cVar3 = FUN_0040add0("Shoot");
    if (cVar3 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    uVar7 = FUN_006eef60();
    local_164 = (int *)FUN_00428b20(1000,0x7f,in_ECX + 0xcf,&DAT_00c7b640,in_ECX[0xf2],2,uVar7);
    iVar5 = in_ECX[0xd0];
    piVar8 = local_164 + 0xef;
    local_164[0xcd] = in_ECX[0xcf];
    local_164[0xce] = iVar5;
    if (*piVar8 != 0) {
      local_154 = piVar8;
      FUN_004cf210(&local_154);
    }
    *piVar8 = (int)in_ECX;
    FUN_004cdcf0(piVar8);
    (**(code **)(*local_164 + 0xc))();
    local_154 = (int *)in_ECX[0xf2];
    if (local_154 == (int *)0x0) {
      ExceptionList = local_1c;
      return;
    }
    pcVar2 = *(code **)(*local_154 + 0x20);
    FUN_00431310(in_ECX);
    (*pcVar2)(0,0x12002000,0,&uStack_4c,0x1e);
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0x2dd] == 3) {
    puStack_20 = &stack0xfffffffc;
    iVar5 = __RTDynamicCast(local_170,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
    if ((iVar5 != 0) && (*(char *)(iVar5 + 0x20a9) != '\0')) {
      ExceptionList = local_1c;
      return;
    }
    iVar5 = in_ECX[0x2df];
    if (((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar5 + 0x28) != 1)) &&
       (0x3dd < *(int *)(iVar5 + 0x28) - 10U)) {
      ExceptionList = local_1c;
      return;
    }
    cVar3 = FUN_00431640(iVar5);
    if (cVar3 != '\0') {
      ExceptionList = local_1c;
      return;
    }
    uVar7 = FUN_006b62b0();
    FUN_00431570(uVar7);
    pcVar2 = *(code **)(*(int *)in_ECX[0x2df] + 0x20);
    FUN_00431310(local_168);
    (*pcVar2)(0x41f00000,0,0,&uStack_4c,0x1e);
    local_168[0x2e0] = 0;
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0xb] != 0) {
    iVar5 = in_ECX[0x2d9];
    if (iVar5 == 0) {
      FUN_006b6470(0x268,2,0,0x3f800000);
      FUN_0040a380("HoleOpen",0);
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0;
      in_ECX[0x5b] = in_ECX[0x5b] | 0x2008;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x11;
      in_ECX[0x62] = 0;
      in_ECX[0x61] = 0;
      *(undefined1 *)(in_ECX + 0x30f) = 0;
      in_ECX[0xd7] = 0;
    }
    else if (iVar5 == 3) {
      puStack_20 = &stack0xfffffffc;
      cVar3 = FUN_0040b030("Shoot");
      if (cVar3 != '\0') {
        FUN_00703670(6);
      }
      cVar3 = FUN_0040a550(&DAT_00b1a4ec);
      if (cVar3 != '\0') {
        FUN_0040a380("HoleIdle",0);
      }
      iVar5 = in_ECX[0x104];
      in_ECX[0x104] = iVar5 + (int)local_164;
      if (0x96 < iVar5 + (int)local_164) {
        FUN_0040a380("HoleClose",0);
        in_ECX[0x2d9] = 0x10;
      }
    }
    else if ((iVar5 == 0x10) &&
            (puStack_20 = &stack0xfffffffc, cVar3 = FUN_0040a550(&DAT_00b1a4ec), cVar3 != '\0')) {
      (**(code **)(*in_ECX + 0x28))();
    }
    goto LAB_00556228;
  }
  if ((local_170 == 0) ||
     ((*(char *)(local_170 + 0x410) != '\0' && (*(int *)(local_170 + 0x414) < 1)))) {
    local_155 = '\0';
  }
  else {
    local_155 = '\x01';
  }
  iVar9 = in_ECX[0x2d9];
  if (((iVar9 == 8) || (puStack_20 = &stack0xfffffffc, iVar9 == 9)) &&
     (puStack_20 = &stack0xfffffffc, local_155 != '\0')) {
    in_ECX[0x2d9] = 3;
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380(&DAT_00b1bc54,0);
    iVar9 = in_ECX[0x2d9];
    in_ECX[0x2f0] = 0x3c;
  }
  if ((((iVar9 != 0xd) && (iVar9 != 5)) &&
      ((cVar3 = FUN_00813360(in_ECX + 0xcf,0xc2200000), cVar3 != '\0' &&
       ((iVar5 != 0 && (*(int *)(iVar5 + 0x28) == 1)))))) &&
     ((cVar3 = FUN_007706e0(0x26b,0), cVar3 != '\0' && (in_ECX[0xf0] == 0)))) {
    if (in_ECX[0x2d9] == 0) {
      cVar3 = FUN_00417430(4,0);
      if (cVar3 == '\0') {
        uVar7 = FUN_006eef60();
        local_160 = (float)in_ECX[0xcf] + 10.0;
        local_15c = (float)in_ECX[0xd0] + 0.0;
        piVar8 = (int *)FUN_00428b20(0x362,0,&local_160,&DAT_00c7b640,iVar5,1,uVar7);
        if (in_ECX[0xf0] != 0) {
          local_154 = in_ECX + 0xf0;
          FUN_004cf210(&local_154);
        }
        in_ECX[0xf0] = (int)piVar8;
        if (piVar8 != (int *)0x0) {
          FUN_004cdcf0(in_ECX + 0xf0);
        }
        if (piVar8[0xef] != 0) {
          local_154 = piVar8 + 0xef;
          FUN_004cf210(&local_154);
        }
        piVar8[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar8 + 0xef);
        piVar8[0x5a] = piVar8[0x5a] & 0xfffffffb;
        piVar8[0x5b] = piVar8[0x5b];
        (**(code **)(*piVar8 + 0xc))();
      }
    }
    else if (in_ECX[0x2d9] == 0x10) {
      cVar3 = FUN_0040a4d0("Appear");
      if ((cVar3 != '\0') && (iVar9 = FUN_0040a780(), iVar9 < 6)) {
        uVar7 = FUN_006eef60();
        local_160 = (float)in_ECX[0xcf] + 10.0;
        local_15c = (float)in_ECX[0xd0] + 0.0;
        piVar8 = (int *)FUN_00428b20(0x362,0,&local_160,&DAT_00c7b640,iVar5,1,uVar7);
        if (in_ECX[0xf0] != 0) {
          local_154 = in_ECX + 0xf0;
          FUN_004cf210(&local_154);
        }
        in_ECX[0xf0] = (int)piVar8;
        if (piVar8 != (int *)0x0) {
          FUN_004cdcf0(in_ECX + 0xf0);
        }
        if (piVar8[0xef] != 0) {
          local_154 = piVar8 + 0xef;
          FUN_004cf210(&local_154);
        }
        piVar8[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar8 + 0xef);
        piVar8[0x5a] = piVar8[0x5a] & 0xfffffffb;
        piVar8[0x5b] = piVar8[0x5b];
        (**(code **)(*piVar8 + 0xc))();
        FUN_0040a380("Appear",0);
        FUN_0040a780();
        if (piVar8[0x1f] != 0) {
          FUN_00408e00();
        }
        piVar8[0x5a] = piVar8[0x5a] | 0x10;
        piVar8[0x5b] = piVar8[0x5b];
        piVar8[0x57] = 0;
        local_174 = (float)in_ECX[0x2fb];
        if (piVar8[0x2fb] != 0) {
          local_154 = piVar8 + 0x2fb;
          FUN_004cf210(&local_154);
        }
        piVar8[0x2fb] = (int)local_174;
        if (local_174 != 0.0) {
          FUN_004cdcf0(piVar8 + 0x2fb);
        }
        piVar8[0x2d9] = 0x10;
        piVar8[0x62] = 0;
        piVar8[0x61] = 0;
        in_ECX[0xcf] = (int)((float)in_ECX[0xcf] - 10.0);
      }
    }
    else {
      in_ECX[0x2d9] = 0xd;
      FUN_0040a380("Split",0);
    }
  }
  iVar5 = in_ECX[0xef];
  if ((((iVar5 == 0) || (cVar3 = FUN_006ac530(uVar4), cVar3 == '\0')) &&
      (iVar5 = in_ECX[0xf0], iVar5 == 0)) ||
     (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (*(int *)(iVar5 + 0x28) != 1)) &&
      (0x3dd < *(int *)(iVar5 + 0x28) - 10U)))) {
    iVar5 = 0;
  }
  switch(in_ECX[0x2d9]) {
  case 0:
    cVar3 = FUN_00417430(4,0);
    if (cVar3 == '\0') {
      FUN_0040a380(&DAT_00b1bc54,0);
      iVar9 = 4;
      iVar5 = 3;
    }
    else {
      FUN_0040a380("Appear",0);
      in_ECX[0x5b] = in_ECX[0x5b];
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x10;
      in_ECX[0x57] = 0;
      uVar7 = FUN_006eef60();
      piVar8 = (int *)FUN_00428b20(in_ECX[10],1,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar7);
      if (piVar8[0xf0] != 0) {
        local_154 = piVar8 + 0xf0;
        FUN_004cf210(&local_154);
      }
      piVar8[0xf0] = (int)in_ECX;
      FUN_004cdcf0(piVar8 + 0xf0);
      if (in_ECX[0x2fb] != 0) {
        local_154 = in_ECX + 0x2fb;
        FUN_004cf210(&local_154);
      }
      in_ECX[0x2fb] = (int)piVar8;
      FUN_004cdcf0(in_ECX + 0x2fb);
      (**(code **)(*piVar8 + 0xc))();
      iVar9 = 0;
      iVar5 = 0x10;
    }
    in_ECX[0x2d9] = iVar5;
    in_ECX[0x62] = iVar9;
    in_ECX[0x61] = 0;
    in_ECX[0x5a] = in_ECX[0x5a] | 0x80100011;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x3c6] = 5;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    FUN_0041b4f0(in_ECX);
    break;
  case 3:
    fVar15 = (float)in_ECX[0xdb];
    if (in_ECX[0x1f] == 0) {
      in_ECX[0xdb] = (int)(fVar15 * 0.9);
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    else if (*(char *)(in_ECX[0x1f] + 0x34) == '\0') {
      in_ECX[0xdb] = (int)(fVar15 * 0.9);
      if ((char)in_ECX[0x23] == '\0') {
        FUN_0040a380(&DAT_00b1bc54,0);
      }
    }
    else {
      in_ECX[0xdb] = (int)(fVar15 * 0.8);
      local_168 = (int *)local_170;
      if (local_170 == 0) {
        local_168 = (int *)FUN_006be840();
      }
      FUN_006bec40(&local_160,0);
      local_154 = (int *)in_ECX[0xcf];
      local_174 = local_160;
      local_17c = local_160 - (float)local_154;
      fVar17 = local_15c - (float)in_ECX[0xd0];
      local_178 = local_15c;
      fVar15 = fVar17 * fVar17 + local_17c * local_17c;
      FUN_00435a50();
      if (0 < in_ECX[0x2f0]) {
        in_ECX[0x2f0] = in_ECX[0x2f0] - (int)local_164;
      }
      fVar13 = (float)in_ECX[0xdb] * 0.8;
      in_ECX[0x2e9] = in_ECX[0x2e9] + ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]);
      uVar7 = 0x42200000;
      in_ECX[0xdb] = (int)fVar13;
      local_164 = (int *)0x40400000;
      if (local_155 != '\0') {
        uVar7 = 0x42a00000;
      }
      iVar9 = in_ECX[0xef];
      if (iVar9 != 0) {
        fVar20 = (float)in_ECX[0xd0];
        fVar21 = *(float *)(iVar9 + 0x33c);
        fVar19 = fVar20 - *(float *)(iVar9 + 0x340);
        fVar16 = (float)local_154 - *(float *)((int)local_168 + 0x33c);
        fVar14 = fVar20 - *(float *)((int)local_168 + 0x340);
        if (fVar19 * fVar19 + ((float)local_154 - fVar21) * ((float)local_154 - fVar21) <
            fVar16 * fVar16 + fVar14 * fVar14) {
          local_178 = *(float *)(iVar9 + 0x340);
          uVar7 = 0x41a00000;
          local_160 = fVar21;
          local_174 = fVar21;
          if (90000.0 < (local_178 - fVar20) * (local_178 - fVar20) +
                        (fVar21 - (float)local_154) * (fVar21 - (float)local_154)) {
            local_164 = (int *)0x40800000;
          }
        }
      }
      local_160 = (float)local_154 - local_160;
      local_15c = (float)in_ECX[0xd0] - local_178;
      pfVar10 = (float *)FUN_00a10100(local_188,uVar7);
      local_174 = local_174 + *pfVar10;
      local_178 = local_178 + pfVar10[1];
      fVar21 = local_174 - (float)local_154;
      fVar20 = local_178 - (float)in_ECX[0xd0];
      local_160 = fVar21 * 0.01;
      local_15c = fVar20 * 0.01;
      fVar20 = fVar21 * fVar21 + fVar20 * fVar20;
      FUN_00435a50();
      fVar20 = (fVar20 - 0.0) / 200.0;
      if (fVar20 <= 0.0) {
        fVar20 = 0.0;
      }
      if (1.0 <= fVar20) {
        fVar20 = 1.0;
      }
      pfVar10 = (float *)FUN_00a10100(local_188,((float)local_164 - 0.0) * fVar20 + 0.0);
      if (fVar13 != 0.0) {
        fVar20 = pfVar10[1];
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * *pfVar10) / fVar13 + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)((fVar20 * (float)in_ECX[0xe7]) / fVar13 + (float)in_ECX[0xd9]);
      }
      iVar9 = __RTDynamicCast(local_170,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
      if ((((iVar9 == 0) || (*(char *)(iVar9 + 0x20a9) == '\0')) && (in_ECX[0x2f0] < 1)) &&
         (((iVar5 == 0 ||
           (((*(int *)(iVar5 + 0xb64) == 3 && (*(int *)(iVar5 + 0xbc0) < 1)) &&
            (fVar13 = local_174 - *(float *)(iVar5 + 0x33c),
            fVar20 = local_178 - *(float *)(iVar5 + 0x340),
            fVar20 * fVar20 + fVar13 * fVar13 < 40000.0)))) &&
          ((local_155 == '\0' && (fVar15 < 120.0)))))) {
        fVar15 = ABS(fVar17);
        if (ABS(local_17c) <= ABS(fVar17)) {
          fVar15 = ABS(local_17c);
        }
        if (fVar15 < 20.0) {
          FUN_0040a380("Charge",0);
          in_ECX[0x2d9] = 8;
          in_ECX[0x104] = 0;
          FUN_006a9320(local_168);
          in_ECX[0xcd] = DAT_00c7b640;
          in_ECX[0xce] = DAT_00c7b644;
          FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
          if (iVar5 != 0) {
            FUN_0040a380("Charge",0);
            *(undefined4 *)(iVar5 + 0xb64) = 8;
            *(undefined4 *)(iVar5 + 0x410) = 0;
            FUN_006a9320(local_168);
            *(int *)(iVar5 + 0x334) = DAT_00c7b640;
            *(int *)(iVar5 + 0x338) = DAT_00c7b644;
          }
        }
      }
    }
    break;
  case 5:
    FUN_0040a380("Chained",0);
    fVar15 = (float)in_ECX[0xdb] * 0.8;
    iVar5 = in_ECX[0xf2];
    in_ECX[0xdb] = (int)fVar15;
    if (iVar5 == 0) {
      iVar5 = FUN_006be840();
      fVar15 = (float)in_ECX[0xdb];
    }
    fVar17 = *(float *)(iVar5 + 0x33c);
    fVar13 = *(float *)(iVar5 + 0x340);
    in_ECX[0xdb] = (int)(fVar15 * 0.8);
    local_160 = (fVar17 - (float)in_ECX[0xcf]) * 0.01;
    local_15c = (fVar13 - (float)in_ECX[0xd0]) * 0.01;
    pfVar10 = (float *)FUN_00a10100(local_188,0x3fb33333);
    local_160 = -*pfVar10;
    local_15c = -pfVar10[1];
    FUN_004314b0(&local_160,0);
    if ((in_ECX[0x2fb] == 0) || (*(char *)(in_ECX[0x2fb] + 0x173) != '\0')) {
      FUN_0040a380("Charge",0);
      FUN_0040a760();
      in_ECX[0x2d9] = 9;
      in_ECX[0x104] = 0x1e;
      FUN_006a9320(iVar5);
      in_ECX[0xcd] = DAT_00c7b640;
      in_ECX[0xce] = DAT_00c7b644;
    }
    break;
  case 8:
  case 9:
    cVar3 = FUN_004073b0();
    if (cVar3 == '\0') {
      iVar5 = FUN_00813ce0();
      if (iVar5 < 3) {
        FUN_0040a380("DashEnd",0);
        in_ECX[0x2d9] = 3;
        in_ECX[0x2f0] = 0x1e;
      }
      else {
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
        if (in_ECX[0xf1] == 0) {
          iVar5 = FUN_006be840();
          local_154 = *(int **)(iVar5 + 0x33c);
          local_168 = *(int **)(iVar5 + 0x340);
        }
        else {
          pfVar10 = (float *)FUN_006bec40(local_188,0);
          uVar23 = 0;
          local_154 = (int *)*pfVar10;
          local_168 = (int *)pfVar10[1];
          local_160 = ((float)local_154 - (float)in_ECX[0xcf]) * 0.01;
          local_15c = ((float)local_168 - (float)in_ECX[0xd0]) * 0.01;
          uVar7 = FUN_00a10100(local_188,0x3e4ccccd);
          FUN_004314b0(uVar7,uVar23);
        }
        if (-1 < in_ECX[0x104]) {
          iVar5 = in_ECX[0x104] + (int)local_164;
          in_ECX[0x104] = iVar5;
          if ((0xe < iVar5) &&
             (piVar8 = local_168, piVar18 = local_154, cVar3 = FUN_00a10600(&DAT_00c7b640),
             cVar3 != '\0')) {
            local_160 = (float)piVar18 - (float)in_ECX[0xcf];
            local_15c = (float)piVar8 - (float)in_ECX[0xd0];
            piVar8 = (int *)FUN_00a10030(local_188);
            in_ECX[0xcd] = *piVar8;
            in_ECX[0xce] = piVar8[1];
          }
          local_160 = (float)in_ECX[0xcf] - (float)local_154;
          local_15c = (float)in_ECX[0xd0] - (float)local_168;
          pfVar10 = (float *)FUN_00a10100(local_188,0x3f4ccccd);
          fVar15 = pfVar10[1];
          in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * *pfVar10 + (float)in_ECX[0xd8]);
          in_ECX[0xd9] = (int)(fVar15 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
        }
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          if (ABS((float)in_ECX[0xcd]) <= ABS((float)in_ECX[0xce])) {
            pcVar11 = "DashUp";
            if (0.0 <= (float)in_ECX[0xce]) {
              pcVar11 = "DashDown";
            }
            FUN_0040a380(pcVar11,0);
            bVar12 = false;
          }
          else {
            FUN_0040a380("DashHori",0);
            bVar12 = (float)in_ECX[0xcd] <= 0.0 && (float)in_ECX[0xcd] != 0.0;
          }
          *(bool *)(in_ECX + 0x52) = bVar12;
          iVar5 = in_ECX[0x104];
          if (-1 < iVar5) {
            FUN_006d6ba0(0x77,0x3f800000,2,0,0x3f800000);
            FUN_006d6ba0(0x1e3,0x3f800000,2,0,0x3f800000);
            iVar5 = in_ECX[0x104];
          }
          iVar9 = 0;
          if (iVar5 < 0) {
            iVar9 = -iVar5;
          }
          in_ECX[0x104] = iVar9;
        }
      }
    }
    else {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] * 6.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] * 6.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      iVar5 = FUN_006ac760();
      if (iVar5 != 0) {
        piVar8 = (int *)0x3f800000;
        local_154 = (int *)0x3f800000;
        if ((local_170 != 0) && (cVar3 = FUN_007cf8c0(), cVar3 == '\0')) {
          FUN_00925df0();
          local_154 = piVar8;
        }
        fVar15 = (float)in_ECX[0xd3];
        fVar17 = (float)in_ECX[0xcf];
        local_17c = (float)in_ECX[0xd0];
        fVar13 = (float)in_ECX[0xd4];
        pfVar10 = (float *)FUN_006b6af0(local_188,&DAT_00b613c0);
        local_168 = (int *)(local_17c + fVar13 + pfVar10[1]);
        local_16c = fVar17 + fVar15 + *pfVar10;
        uVar7 = FUN_006eef60();
        local_17c = (float)in_ECX[0xd9] * 0.1;
        local_160 = (float)in_ECX[0xd8] * 0.1 + 0.0;
        iVar5 = FUN_006eef60();
        local_15c = (-2.0 - (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                            2.3283064e-10 * 6.0) + local_17c;
        iVar5 = FUN_00428b20(1000,0x3b,&local_16c,&local_160,in_ECX,0,uVar7);
        FUN_00a114d0(2,extraout_ECX);
        puVar22 = local_194;
        FUN_0040b220(0);
        FUN_00a115c0(puVar22);
        uVar7 = FUN_004238f0(local_154);
        FUN_0040b220(0);
        FUN_004071f0(uVar7);
        iVar9 = FUN_006eef60();
        *(float *)(iVar5 + 0x474) =
             (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
             10.0 + 2.0;
        uVar4 = FUN_006eef60();
        iVar9 = uVar4 % 10 + 10;
        *(int *)(iVar5 + 0x45c) = iVar9;
        *(int *)(iVar5 + 0x460) = iVar9;
        iVar9 = FUN_006eef60();
        fVar15 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 0.3 + 0.4;
        fVar17 = fVar15 * DAT_00c37940;
        fVar15 = fVar15 * DAT_00c3793c;
        *(undefined4 *)(iVar5 + 0x354) = 0xfffff830;
        *(float *)(iVar5 + 0xe8) = fVar17;
        *(float *)(iVar5 + 0xe4) = fVar15;
      }
      in_ECX[0x104] = in_ECX[0x104] + (int)local_164;
      FUN_00436090(&local_160,in_ECX + 0xcf,0xc2c80000);
      cVar3 = FUN_00a10630(in_ECX + 0xcf);
      if (cVar3 == '\0') {
LAB_00555a07:
        local_155 = '\0';
      }
      else {
        local_180 = local_160 - (float)in_ECX[0xcf];
        local_17c = local_15c - (float)in_ECX[0xd0];
        pfVar10 = (float *)FUN_00a10030(local_188);
        local_155 = '\x01';
        if (0.0 <= pfVar10[1] * (float)in_ECX[0xce] + (float)in_ECX[0xcd] * *pfVar10)
        goto LAB_00555a07;
      }
      if (((char)in_ECX[100] == '\0') && (iVar5 = FUN_00813ce0(), 2 < iVar5)) {
        local_17c = 8.40779e-44;
        iVar5 = 0xc;
        if (in_ECX[0x2d9] == 9) {
          iVar5 = 0x3c;
        }
        if ((in_ECX[0x104] <= iVar5) &&
           (((in_ECX[0x104] < 0xd || (in_ECX[0x2d9] != 9)) || (local_155 == '\0')))) break;
      }
      iVar5 = FUN_00813ce0();
      if (iVar5 < 3) {
        in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.4);
        in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.4);
      }
      FUN_0040a380("DashEnd",0);
      in_ECX[0x2d9] = 3;
      in_ECX[0x2f0] = 0x5a;
    }
    break;
  case 0xd:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    if ((((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) && (local_170 != 0)) &&
       (in_ECX[0xf0] == 0)) {
      uVar7 = FUN_006eef60();
      local_160 = (float)in_ECX[0xcf] + 10.0;
      local_15c = (float)in_ECX[0xd0] + 0.0;
      piVar8 = (int *)FUN_00428b20(0x362,0,&local_160,&DAT_00c7b640,in_ECX[0xf2],1,uVar7);
      FUN_006a92e0(piVar8);
      FUN_006a92a0(local_168);
      piVar8[0x5a] = piVar8[0x5a] & 0xfffffffb;
      piVar8[0x5b] = piVar8[0x5b];
      (**(code **)(*piVar8 + 0xc))();
      local_168[0xcf] = (int)((float)local_168[0xcf] - 10.0);
      local_168[0xd0] = (int)((float)local_168[0xd0] - 0.0);
      FUN_0040a380("Charge",0);
      FUN_0040a760();
      local_168[0x2d9] = 8;
      local_168[0x104] = -8;
      FUN_006a9320(0);
      local_168[0xcd] = (int)&DAT_bf800000;
      local_168[0xce] = 0;
      uVar7 = FUN_004238f0(0x3f800000);
      (**(code **)(*local_168 + 0x3c))(uVar7,0x14,0xff,1,1);
      FUN_0040a380("Charge",0);
      FUN_0040a760();
      piVar8[0x2d9] = 8;
      piVar8[0x104] = -8;
      FUN_006a9320(0);
      piVar8[0xcd] = 0x3f800000;
      piVar8[0xce] = 0;
      uVar7 = FUN_004238f0(0x3f800000);
      (**(code **)(*piVar8 + 0x3c))(uVar7,0x14,0xff,1,1);
      local_7c = 0x3e4ccccd;
      uStack_78 = 0x3e4ccccd;
      uStack_74 = 0x3e4ccccd;
      uStack_70 = 0x3f19999a;
      local_5c = 0;
      local_6c = 0x3f800000;
      uStack_68 = 0x3f800000;
      uStack_64 = 0x3f800000;
      uStack_60 = 0x3f800000;
      local_58 = 0;
      local_54 = 0;
      FUN_006b66a0(&local_7c);
      FUN_006d6ba0(0x131,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0x1e3,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0x250,0x3f800000,2,0,0x3f19999a);
      in_ECX = local_168;
    }
    break;
  case 0x10:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x131,0x3f800000,2,0,0x3f800000);
      FUN_00703670(10);
      in_ECX[0x62] = 4;
      in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
      in_ECX[0x104] = 0xc;
    }
    cVar3 = FUN_0040b090("Shoot");
    if (((cVar3 != '\0') && (iVar5 = FUN_006ac760(), iVar5 != 0)) &&
       ((0 < in_ECX[0x104] && ((local_170 == 0 || (cVar3 = FUN_00505cc0(), cVar3 != '\0')))))) {
      FUN_0043ef30();
      local_bc = 2;
      local_f8 = 0x80;
      local_f4 = 0;
      local_144 = 0x3e99999a;
      if (in_ECX[0xc] != 0) {
        local_50 = 0x40000000;
        uStack_4c = 0x3f99999a;
        uStack_48 = 0x3f99999a;
        uStack_44 = 0x3f800000;
        local_30 = 0;
        local_2c = 0xbf000000;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_28 = 0xbe4ccccd;
        FUN_004071f0(&local_50);
      }
      local_160 = 8.0;
      local_15c = 8.0;
      FUN_006cb2e0(in_ECX + 0xcf,&local_160,9,local_150);
      in_ECX[0x104] = in_ECX[0x104] + -1;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_006d0c20(0);
      in_ECX[0x2d9] = 3;
      FUN_0040a380(&DAT_00b1bc54,0);
    }
  }
  iVar5 = in_ECX[0x2fb];
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 0x362)) {
    fVar15 = *(float *)(iVar5 + 0x33c);
    fVar17 = *(float *)(iVar5 + 0x340);
    if (in_ECX[0xf0] == 0) {
      if (in_ECX[0xef] != 0) {
        fVar15 = fVar15 + 10.0;
      }
    }
    else {
      fVar15 = fVar15 - 10.0;
    }
    in_ECX[0xd8] = (int)(fVar15 - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)(fVar17 - (float)in_ECX[0xd0]);
  }
LAB_00556228:
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    in_ECX[0xd8] = DAT_00c7b640;
    in_ECX[0xd9] = DAT_00c7b644;
  }
  ExceptionList = local_1c;
  return;
}

