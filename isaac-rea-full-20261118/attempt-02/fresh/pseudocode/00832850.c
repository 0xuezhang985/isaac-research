/* Static decompiler output; not original source. Address 0x00832850 */

void FUN_00832850(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar6;
  float fVar7;
  float fVar8;
  float local_168;
  float local_164;
  float local_160;
  undefined4 *local_15c;
  float local_158;
  int local_154;
  undefined4 *local_150;
  float local_14c;
  int local_148;
  float local_144;
  undefined4 local_140;
  undefined4 local_13c;
  int local_138;
  float local_134;
  undefined4 local_130;
  uint local_120;
  int local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  float local_10c;
  undefined4 local_108;
  undefined1 local_f0 [104];
  undefined1 auStack_88 [132];
  
  iVar4 = *in_ECX;
  if ((iVar4 != 2) && (iVar4 != 3)) {
    return;
  }
  if ((in_ECX[0x8e] != 0) && (iVar4 == 2)) {
    local_15c = (undefined4 *)((float)DAT_00c78dc4 * 0.5);
    local_11c = in_ECX[0x1b];
    local_158 = DAT_00c78edc * 0.5;
    if (local_11c == 0) {
      return;
    }
    local_120 = 0;
    if (*(int *)(local_11c + 0x1c) == 0) {
      return;
    }
    local_148 = 0;
    do {
      fVar8 = *(float *)(local_148 + *(int *)(local_11c + 0x18));
      local_154 = FUN_0040a220(fVar8);
      iVar4 = FUN_0040b220(fVar8);
      if (((*(char *)(iVar4 + 0x74) != '\0') && (local_154 != 0)) &&
         (*(char *)(local_154 + 0x2c) != '\0')) {
        local_168 = (float)(*(int *)(local_11c + 0x18) + local_148);
        if (((((int)fVar8 < 0) || (*(int *)(in_ECX[0x1a] + 0x80) <= (int)fVar8)) &&
            (FUN_00a112c0(0x10,"LayerId out of bounds\n"), (int)fVar8 < 0)) ||
           (*(int *)(in_ECX[0x1a] + 0x80) <= (int)fVar8)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(in_ECX[0x1c] + *(int *)(in_ECX[0x1b] + 0x38 + (int)fVar8 * 4) * 4)
          ;
        }
        FUN_00409120(&local_15c,uVar5,&DAT_00c7b640,&DAT_00c7b640,in_ECX + 0xe);
        local_168 = fVar8;
        _Find_lower_bound<>(&local_140,&local_168);
        if (((*(char *)(local_138 + 0xd) == '\0') &&
            ((uint)*(float *)(local_138 + 0x10) <= (uint)fVar8)) &&
           ((local_138 != in_ECX[0x89] &&
            (local_168 = fVar8, iVar4 = FUN_00833010(&local_168), *(char *)(iVar4 + 0x109) != '\0'))
           )) {
          local_150 = (undefined4 *)(-*(float *)(local_154 + 0x20) * *(float *)(local_154 + 0x18));
          local_164 = -*(float *)(local_154 + 0x24) * *(float *)(local_154 + 0x1c);
          fVar7 = *(float *)(local_154 + 0x5c) * 0.017453292;
          local_144 = fVar7;
          FUN_0041d540();
          local_168 = fVar7;
          FUN_0041d520();
          fVar7 = local_144 * (float)local_150;
          local_144 = local_168 * (float)local_150 - local_144 * local_164;
          local_168 = local_168 * local_164 + fVar7;
          local_164 = fVar8;
          local_150 = (undefined4 *)(local_154 + 0x30);
          iVar4 = FUN_00833010(&local_164);
          if ((undefined4 *)(iVar4 + 0xa8) != local_150) {
            uVar5 = local_150[1];
            uVar2 = local_150[2];
            uVar3 = local_150[3];
            *(undefined4 *)(iVar4 + 0xa8) = *local_150;
            *(undefined4 *)(iVar4 + 0xac) = uVar5;
            *(undefined4 *)(iVar4 + 0xb0) = uVar2;
            *(undefined4 *)(iVar4 + 0xb4) = uVar3;
            uVar5 = local_150[5];
            uVar2 = local_150[6];
            uVar3 = local_150[7];
            *(undefined4 *)(iVar4 + 0xb8) = local_150[4];
            *(undefined4 *)(iVar4 + 0xbc) = uVar5;
            *(undefined4 *)(iVar4 + 0xc0) = uVar2;
            *(undefined4 *)(iVar4 + 0xc4) = uVar3;
            *(undefined8 *)(iVar4 + 200) = *(undefined8 *)(local_150 + 8);
            *(undefined4 *)(iVar4 + 0xd0) = local_150[10];
          }
          local_164 = fVar8;
          iVar4 = FUN_00833010(&local_164);
          *(undefined4 *)(iVar4 + 0xa4) = *(undefined4 *)(local_154 + 0x5c);
          local_164 = fVar8;
          iVar4 = FUN_00833010(&local_164);
          *(undefined4 *)(iVar4 + 0x9c) = *(undefined4 *)(local_154 + 0x18);
          *(undefined4 *)(iVar4 + 0xa0) = *(undefined4 *)(local_154 + 0x1c);
          local_164 = fVar8;
          iVar4 = FUN_00833010(&local_164);
          fVar7 = (float)in_ECX[0x34];
          fVar1 = *(float *)(local_154 + 0x14);
          *(float *)(iVar4 + 0x94) = local_144 + (float)in_ECX[0x33] + *(float *)(local_154 + 0x10);
          *(float *)(iVar4 + 0x98) = local_168 + fVar7 + fVar1;
          local_164 = fVar8;
          iVar4 = FUN_00833010(&local_164);
          if (*(char *)(iVar4 + 0x109) != '\0') {
            local_150 = (undefined4 *)(iVar4 + 0x50);
            if (*(char *)(iVar4 + 0x70) == '\0') {
              FUN_0040a030(&local_15c,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_15c,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_15c,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
      }
      local_120 = local_120 + 1;
      local_148 = local_148 + 0x10;
    } while (local_120 < *(uint *)(local_11c + 0x1c));
    return;
  }
  iVar4 = in_ECX[7];
  if ((((((iVar4 != 1) && (iVar4 != 2)) && (in_ECX[4] != -1)) && ((iVar4 != 0xb && (iVar4 != 0x10)))
       ) && ((iVar4 != 0x11 && ((iVar4 != 0x12 && (iVar4 != 0x14)))))) && (iVar4 != 0x13)) {
    fVar8 = (float)in_ECX[3];
    fVar7 = 1.0;
    local_158 = 0.0;
    local_15c = (undefined4 *)0x0;
    local_160 = 0.0;
    local_164 = 0.0;
    fVar8 = (3.0 - (fVar8 + fVar8)) * fVar8 * fVar8;
    switch(in_ECX[4]) {
    case 0:
      local_164 = (fVar8 - 1.0) * ((float)in_ECX[0x8b] + (float)DAT_00c78dc4);
      local_15c = (undefined4 *)(((float)in_ECX[0x8b] + (float)DAT_00c78dc4) * fVar8);
      break;
    case 1:
      local_160 = (fVar8 - 1.0) * ((float)in_ECX[0x8c] + DAT_00c78edc);
      local_158 = ((float)in_ECX[0x8c] + DAT_00c78edc) * fVar8;
      break;
    case 2:
      local_164 = (1.0 - fVar8) * ((float)in_ECX[0x8b] + (float)DAT_00c78dc4);
      local_15c = (undefined4 *)(-fVar8 * ((float)in_ECX[0x8b] + (float)DAT_00c78dc4));
      break;
    case 3:
      local_160 = (1.0 - fVar8) * ((float)in_ECX[0x8c] + DAT_00c78edc);
      local_158 = -fVar8 * ((float)in_ECX[0x8c] + DAT_00c78edc);
    }
    FUN_00a13510(1);
    FUN_00a0f550(0xffffffff);
    local_150 = DAT_00c78dc4;
    local_14c = DAT_00c78edc;
    FUN_00a10e70(&local_15c,&local_150,extraout_ECX);
    FUN_00a0f550(0xffffffff);
    local_15c = DAT_00c78dc4;
    local_158 = DAT_00c78edc;
    FUN_00a10e70(&local_164,&local_15c,extraout_ECX_00);
    local_134 = fVar7 - fVar8;
    local_130 = 0;
    local_140 = 0x3f800000;
    local_13c = 0x3f800000;
    local_138 = 0x3f800000;
    local_108 = 0;
    local_118 = 0x3f800000;
    local_114 = 0x3f800000;
    local_110 = 0x3f800000;
    local_10c = fVar8;
    (**(code **)(*(int *)in_ECX[10] + 0x1c))(local_f0,&local_140);
    (**(code **)(*(int *)in_ECX[0xc] + 0x1c))(auStack_88,&local_120);
    return;
  }
  DAT_00c79900 = 0;
  DAT_00c79904 = 1;
  DAT_00c79908 = 0;
  DAT_00c7990c = 1;
  DAT_00c79910 = 0;
  FUN_00a0f550(0xffffffff);
  fVar8 = DAT_00c78edc;
  FUN_00a10d00(DAT_00c78edc,extraout_ECX_01);
  if (*in_ECX == 2) {
    piVar6 = (int *)in_ECX[10];
  }
  else {
    if (*in_ECX != 3) goto LAB_00832ee2;
    piVar6 = (int *)in_ECX[0xc];
  }
  (**(code **)(*piVar6 + 0x1c))(local_f0,&DAT_00c37944);
LAB_00832ee2:
  DAT_00c79904 = 1;
  DAT_00c79900 = 0;
  if (((byte)DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  if ((in_ECX[7] == 3) || (in_ECX[7] == 0x12)) {
    fVar8 = 1.0;
    local_140 = 0x3f800000;
    local_13c = 0x3f800000;
    local_138 = 0x3f800000;
    local_134 = 1.0;
  }
  local_130 = 0;
  FUN_008327e0();
  local_134 = 1.0 - fVar8;
  uVar5 = FUN_00a10d00(DAT_00c78edc,&local_140);
  FUN_00a1dfd0(uVar5);
  return;
}

